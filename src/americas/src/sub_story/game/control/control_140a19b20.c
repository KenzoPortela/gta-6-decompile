#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_140234570.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/control/control_140a1a2b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed9e90.h"
#include "americas/src/sub_story/game/peds/peds_144ed9f20.h"
#include "americas/src/sub_story/game/physics/physics_1455cd990.h"

int8_t sub_140a19b20(struct s_140a19b20_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = a1->f0x88_64;
    sub_140a19b80(a1);
    v2 = a1->f0x90_64 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 != 0) {
            sub_140a19ce0(a1, sub_140a1a210(a1));
        }
        sub_140a1a2b0(a1->f0xa8_64);
    }
    return v2;
}

void sub_140a19b80(struct s_140a19b80_0 *a1)
{
    struct s_140a19b80_32 *v1;
    struct s_140a19b80_33 *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_140a19b80_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140a19b80_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            if ((void *)v2 != a1) {
                for (;;) {
                    v3 = (struct s_140a19b80_33 *)v2->f0x98_64;
                    if (v3 == NULL) break;
                    if ((void *)v3 == a1) {
                        v2->f0x98_64 = v3->f0x98_64;
                        break;
                    }
                    v2 = v3;
                }
            } else {
                v1->f0x90_64 = v2->f0x98_64;
            }
        }
        a1->f0xa8_64 = 0;
    }
    v4 = a1->f0x80_64 + 26;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
    v5 = a1->f0x80_64 + 28;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
    v6 = a1->f0x80_64 + 28;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xef;
    v7 = a1->f0x80_64 + 26;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
    v8 = a1->f0x80_64 + 26;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0x7f;
    v9 = a1->f0x80_64 + 27;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
    v10 = a1->f0x80_64 + 27;
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfd;
    v11 = a1->f0x80_64 + 27;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfb;
    v12 = a1->f0x80_64 + 27;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
    v13 = a1->f0x80_64 + 27;
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
    v14 = a1->f0x80_64 + 27;
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xdf;
    v15 = a1->f0x80_64 + 27;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xbf;
    a1->f0xce_8 = a1->f0xce_8 & 0x7f;
    a1->f0x88_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xb0_64 = 0xffffffff00000000;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_140a19ca0)(a1, 0xffffffff00000000); return;
    }
    return;
}

void sub_140a19ca0(struct s_140a19ca0_0 *a1)
{
    struct s_140a19ca0_32 *v1;

    a1->f0xa8_64 = 0;
    v1 = (struct s_140a19ca0_32 *)a1->f0x90_64;
    while (v1 != NULL) {
        sub_140a19ca0(v1);
        v1 = (struct s_140a19ca0_32 *)v1->f0x98_64;
    }
    return;
}

void sub_140a19ce0(struct s_140a19ce0_0 *a1, void *a2)
{
    struct s_140a19d40_1 *v1;
    struct s_140a19ce0_33 *v2;

    v1 = (struct s_140a19d40_1 *)a1->f0x80_64;
    a1->f0xa8_64 = (uint64_t)a2;
    sub_140a19d40(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8), v1);
    v2 = (struct s_140a19ce0_33 *)a1->f0x90_64;
    while (v2 != NULL) {
        sub_140a19ce0(v2, a2);
        v2 = (struct s_140a19ce0_33 *)v2->f0x98_64;
    }
    return;
}

void sub_140a19d40(struct s_140a19d40_0 *a1, struct s_140a19d40_1 *a2)
{
    uint64_t v1, v3, v4, v7, v9, v18, v33, v47, v58, v61, v64, v79, v82, v85;
    void *v2, *v5, *v6;
    uint8_t v8, v12, v13, v14, v49;
    struct s_140a19d40_33 *v10;
    uint16_t v11;
    uint32_t v15, v16, v19, v21, v23, v30, v31, v34, v36, v38, v50, v51, v52, v53, v55, v56, v62, v69,
        v70, v72, v73, v74, v76, v77, v83;
    bool v17, v20, v25, v29, v32, v35, v40, v44, v54, v60, v63, v65, v68, v71, v75, v81, v84, v86, v89;
    int64_t v22, v24, v26, v27, v28, v37, v39, v41, v42, v43, v57, v59, v66, v67, v78, v80, v87, v88;
    struct s_144ed9f20_1 *v45;
    struct s_144ed9e90_0 *v46;
    struct s_144ed9e90_16 *v48;
    uint8_t local_79;
    uint8_t local_78[56];

    v1 = a2->f0x10_16;
    v2 = (void *)a1->f0x68_64;
    v3 = (uint32_t)(v1 * 5) << 4;
    v4 = sub_140234570(a1, a2);
    v5 = v2 + v3;
    v6 = v5 + 8;
    v7 = *(uint64_u *)v6;
    if (__builtin_expect(!!(v4 == v7), 0)) {
        return;
    }
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_1455cd990(a1, v7);
    }
    *(uint64_u *)&local_78[48] = v1;
    *(uint64_u *)&local_78[40] = v4;
    v9 = sub_1455cd990(a1, v4);
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = v10->f0x13a4_16 | v10->f0x13a2_16;
    v12 = (uint8_t)v9 | v8;
    v13 = (v11 != 0) & v12;
    v14 = v12 & (v11 == 0);
    local_79 = v13;
    if (!(v13 != 1)) {
        v30 = a1->f0x48_32;
        for (;;) {
            if ((v30 & 0x10000ff) == 0) {
                v31 = atomic_cas32((uint64_t)&a1->f0x48_32, v30, v30 | 0x1000000);
                v32 = v30 == v31;
                if (v30 == v31) break;
                v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
            } else {
                v33 = v30;
                v34 = atomic_cas32((uint64_t)&a1->f0x48_32, v30, v30 + 0x10000);
                v35 = v30 == v34;
                if (v30 != v34) {
                    v30 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                if (v36 != 0) {
                    v37 = a1->f0x58_64;
                    v38 = v36;
                    for (;;) {
                        if (__builtin_expect(!!(v37 < 4294967296), 0)) {
                            pause();
                            v37 = a1->f0x58_64;
                        } else {
                            v39 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                            v40 = v37 == v39;
                            v41 = v40 ? v37 : v39;
                            if (v37 == v41) goto L_b22;
                            v37 = v41;
                        }
                        if (v38 == 1) break;
                        v38 = v38 - 1;
                    }
                }
                v42 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_78 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_78) != 0) goto L_b22;
                    }
                    v43 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v44 = v42 == v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_78 != (uint64_t)v42);
            L_b22:
                v30 = v33;
            }
        }
    } else {
        if (v14 != 0) {
            v15 = a1->f0x48_32;
            for (;;) {
                if ((v15 & 0x1ff0000) == 0) {
                    v16 = atomic_cas32((uint64_t)&a1->f0x48_32, v15, v15 + 1);
                    v17 = v15 == v16;
                    if (v15 == v16) break;
                    v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                } else {
                    v18 = v15;
                    v19 = atomic_cas32((uint64_t)&a1->f0x48_32, v15, v15 + 256);
                    v20 = v15 == v19;
                    if (v15 != v19) {
                        v15 = v20 ? v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                    if (v21 != 0) {
                        v22 = a1->f0x50_64;
                        v23 = v21;
                        for (;;) {
                            if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                                pause();
                                v22 = a1->f0x50_64;
                            } else {
                                v24 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                v25 = v22 == v24;
                                v26 = v25 ? v22 : v24;
                                if (v22 == v26) goto L_b41;
                                v22 = v26;
                            }
                            if (v23 == 1) break;
                            v23 = v23 - 1;
                        }
                    }
                    v27 = a1->f0x50_64;
                    do {
                        *(uint64_u *)local_78 = v27;
                        for (; v27 <= 4294967295; v27 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_78) != 0) goto L_b41;
                        }
                        v28 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v29 = v27 == v28;
                        v27 = v29 ? v27 : v28;
                    } while (*(uint64_u *)local_78 != (uint64_t)v27);
                L_b41:
                    v15 = v18;
                }
            }
        }
    }
    v45 = *(ptr_u *)v5;
    if (v45 != NULL) {
        sub_144ed9f20(*(uint64_u *)v6, v45);
    }
    v46 = *(ptr_u *)&local_78[40];
    v47 = *(uint64_u *)&local_78[48];
    *(v256_u *)local_78 = *(v256_u *)(v5 + 16);
    v48 = (struct s_144ed9e90_16 *)sub_144ed9e90(v46, local_78, v47);
    v49 = local_79;
    *(ptr_u *)v5 = v48;
    *(ptr_u *)v6 = v46;
    if (v49 == 0) {
        if (v14 == 0) {
            return;
        }
        v50 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
        v51 = v50 - 1;
        if ((uint8_t)v51 != 0) {
            return;
        }
        if ((v51 & 0xff0000) == 0) {
            if ((v51 & 0xff00) == 0) {
                return;
            }
            v52 = a1->f0x48_32;
            for (;;) {
                v53 = atomic_cas32((uint64_t)&a1->f0x48_32, v52, v52 & 0xffff00ff);
                v54 = v52 == v53;
                v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                if (v52 != v53) {
                    v52 = v55;
                } else {
                    break;
                }
            }
            v56 = (v55 >> 8) & 0xff;
            if (v56 == 0) {
                return;
            }
            v57 = a1->f0x50_64;
            v58 = (uint64_t)v56 << 32;
            *(uint64_u *)local_78 = v57;
            for (;;) {
                if (v57 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v56, local_78) != 0) break;
                    v57 = *(uint64_u *)local_78;
                } else {
                    v59 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v57, v57 + v58);
                    v60 = v57 == v59;
                    v57 = v60 ? v57 : v59;
                    if (*(uint64_u *)local_78 == (uint64_t)v57) break;
                    *(uint64_u *)local_78 = v57;
                }
            }
        } else {
            v61 = v51;
            do {
                if (((uint32_t)v61 & 0xff0000) == 0) {
                    return;
                }
                v62 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v61, (uint32_t)(v61 - 0x10000));
                v63 = (uint32_t)v61 == v62;
                v64 = v63 ? (uint64_t)(uint32_t)v61 : (uint64_t)v62;
                v65 = (uint32_t)v61 != v62;
                if (v65) {
                    v61 = v64;
                } else {
                    v66 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_78 = v66;
                        for (;;) {
                            if (v66 > -1) {
                                v67 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v66, (uint64_t)(v66 + 4294967296));
                                v68 = v66 == v67;
                                v66 = v68 ? v66 : v67;
                                if (*(uint64_u *)local_78 == (uint64_t)v66) goto break_b75;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_78) != 0) goto break_b75;
                            v66 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b75:;
            } while (v65);
        }
    } else {
        v69 = a1->f0x48_32;
        for (;;) {
            v70 = atomic_cas32((uint64_t)&a1->f0x48_32, v69, v69 & 0xfeffffff);
            v71 = v69 == v70;
            v72 = v71 ? (uint64_t)v69 : (uint64_t)v70;
            if (v69 != v70) {
                v69 = v72;
            } else {
                break;
            }
        }
        if ((v72 & 0xff0000) == 0) {
            if ((v72 & 0xff00) == 0) {
                return;
            }
            v73 = a1->f0x48_32;
            for (;;) {
                v74 = atomic_cas32((uint64_t)&a1->f0x48_32, v73, v73 & 0xffff00ff);
                v75 = v73 == v74;
                v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                if (v73 != v74) {
                    v73 = v76;
                } else {
                    break;
                }
            }
            v77 = (v76 >> 8) & 0xff;
            if (v77 == 0) {
                return;
            }
            v78 = a1->f0x50_64;
            v79 = (uint64_t)v77 << 32;
            *(uint64_u *)local_78 = v78;
            for (;;) {
                if (v78 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v77, local_78) != 0) break;
                    v78 = *(uint64_u *)local_78;
                } else {
                    v80 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v78, v78 + v79);
                    v81 = v78 == v80;
                    v78 = v81 ? v78 : v80;
                    if (*(uint64_u *)local_78 == (uint64_t)v78) break;
                    *(uint64_u *)local_78 = v78;
                }
            }
        } else {
            v82 = v72 & 0xfeffffff;
            do {
                if (((uint32_t)v82 & 0xff0000) == 0) {
                    return;
                }
                v83 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v82, (uint32_t)(v82 - 0x10000));
                v84 = (uint32_t)v82 == v83;
                v85 = v84 ? (uint64_t)(uint32_t)v82 : (uint64_t)v83;
                v86 = (uint32_t)v82 != v83;
                if (v86) {
                    v82 = v85;
                } else {
                    v87 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_78 = v87;
                        for (;;) {
                            if (v87 > -1) {
                                v88 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v87, (uint64_t)(v87 + 4294967296));
                                v89 = v87 == v88;
                                v87 = v89 ? v87 : v88;
                                if (*(uint64_u *)local_78 == (uint64_t)v87) goto break_b59;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_78) != 0) goto break_b59;
                            v87 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b59:;
            } while (v86);
        }
    }
    return;
}

struct s_140a1a210_16 *sub_140a1a210(void *a1)
{
    struct s_140a1a210_16 *v1;

    v1 = (struct s_140a1a210_16 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 432);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0x1f47f;
        v1->f0x18_64 = 0x1f47f;
        v1->f0x20_64 = 0xffffffffffffffff;
        v1->f0x28_8 = 0;
        sub_140a1a290((void *)v1 + 48);
        v1->f0x50_16 = 0;
        v1->f0x52_8 = 0;
        v1->f0x53_8 = v1->f0x53_8 & 0xf0;
    }
    v1->f0x0_64 = (uint64_t)a1;
    return v1;
}

struct s_140a1a290_0 *sub_140a1a290(struct s_140a1a290_0 *a1)
{
    a1->f0x18_64 = (uint64_t)&g_146622ca0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
