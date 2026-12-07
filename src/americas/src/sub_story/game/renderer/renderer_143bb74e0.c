#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac620.h"
#include "americas/src/sub_story/game/stats/stats_1413d3700.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"

void sub_143bb74e0(struct s_143bb74e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_16 = (uint16_t)v1 != 0xffff ? v1 : 1;
    return;
}

void sub_143bb7500(struct s_143bb7500_0 *a1, struct s_143bb7500_1 *a2)
{
    struct s_143bb7500_1 *v1;

    v1 = (struct s_143bb7500_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x8_64;
        a1->f0x8_64 = (uint64_t)a2;
        if (a1->f0x0_64 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
            return;
        }
    } else {
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_143bb7530(struct s_143bb7530_0 *a1, struct s_143bb7530_1 *a2)
{
    struct s_143bb7530_32 *v1, *v5;
    struct s_143bb7530_33 *v2, *v4;
    struct s_143bb7530_34 *v3;

    v1 = (struct s_143bb7530_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_143bb7530_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v2 != a2), 0)) {
            v3 = (struct s_143bb7530_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v3;
            v3->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = v2->f0x18_64;
            a2->f0x18_64 = 0;
            v4 = (struct s_143bb7530_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->f0x10_64 = 0;
            }
        }
    } else {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v5 = (struct s_143bb7530_32 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}

void sub_143bb75c0(struct s_1413d3700_0 *a1)
{
    sub_1413d3700(a1); return;
}

void sub_143bb75d0(struct s_143bb75d0_0 *a1, uint32_t a2)
{
    a1->f0x6e2_16 = 0;
    a1->f0x6d8_32 = a2;
    a1->f0x6c0_64 = v_fadd32x4(v_sitof32x4(v_shl32x4(insert128((uint128_t)(a2 & 0x1ff), a2 >> 9, 32, 32), 7)), u128(0xc7000000c7000000, 0xc7000000c7000000));
    a1->f0x6c8_32 = 0;
    return;
}

int32_t sub_143bb7620(struct s_143bb7620_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v17, v25, v27, v29;
    bool v3, v9, v15, v18, v20, v23, v26, v31, v35;
    int64_t v12, v14, v21, v22, v28, v30, v32, v33, v34;
    uint64_t v13, v16, v19, v24;
    uint64_t local_40;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x6d0_64 != 0 || a1->f0x6dc_32 != 0) {
                v4 = 0;
            } else {
                v4 = a1->f0x4_32 == 0;
            }
            v5 = atomic_add32((uint64_t)&a1->f0x6e8_32, 0xffffffff);
            v6 = v5 - 1;
            if ((uint8_t)v6 != 0) {
                return v4;
            }
            if ((v6 & 0xff0000) == 0) {
                if ((v6 & 0xff00) == 0) {
                    return v4;
                }
                v7 = a1->f0x6e8_32;
                for (;;) {
                    v8 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v7, v7 & 0xffff00ff);
                    v9 = v7 == v8;
                    v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    if (v7 != v8) {
                        v7 = v10;
                    } else {
                        break;
                    }
                }
                v11 = (v10 >> 8) & 0xff;
                if (v11 == 0) {
                    return v4;
                }
                v12 = a1->f0x6f0_64;
                v13 = (uint64_t)v11 << 32;
                local_40 = v12;
                for (;;) {
                    if (v12 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 1776, v11, &local_40) != 0) break;
                        v12 = local_40;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v12, v12 + v13);
                        v15 = v12 == v14;
                        v12 = v15 ? v12 : v14;
                        if (local_40 == (uint64_t)v12) break;
                        local_40 = v12;
                    }
                }
            } else {
                v16 = v6;
                do {
                    if (((uint32_t)v16 & 0xff0000) == 0) {
                        return v4;
                    }
                    v17 = atomic_cas32((uint64_t)&a1->f0x6e8_32, (uint32_t)v16, (uint32_t)(v16 - 0x10000));
                    v18 = (uint32_t)v16 == v17;
                    v19 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
                    v20 = (uint32_t)v16 != v17;
                    if (v20) {
                        v16 = v19;
                    } else {
                        v21 = a1->f0x6f8_64;
                        for (;;) {
                            local_40 = v21;
                            for (;;) {
                                if (v21 > -1) {
                                    v22 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v21, (uint64_t)(v21 + 4294967296));
                                    v23 = v21 == v22;
                                    v21 = v23 ? v21 : v22;
                                    if (local_40 == (uint64_t)v21) goto break_b33;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 1784, 1, &local_40) != 0) goto break_b33;
                                v21 = local_40;
                            }
                        }
                    }
                break_b33:;
                } while (v20);
            }
            return v4;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x6f0_64 >> 7) & 0xffffff;
        v28 = a1->f0x6f0_64;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = a1->f0x6f0_64;
            } else {
                v30 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x6f0_64;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 1776, 1, &local_40) != 0) goto L_b16;
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}

void sub_143bb7850(struct s_143bb7850_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3)
{
    uint64_t local_20;

    if (a3->f0xd8_64 == (uint64_t)a1) {
        ((void * (*)(FD_ANYARGS))sub_1404b3200)(&local_20, (void *)a1 + ((a2 % 53) << 5) + 32, __noarg);
        sub_143bb7530(local_20, a3);
        a1->f0x6dc_32 = a1->f0x6dc_32 - 1;
        sub_143bb74e0(local_20);
        a3->f0xd8_64 = 0;
        a3->f0xe0_32 = 0xffffffff;
        sub_1452bc2a0(local_20);
    }
    return;
}

void sub_143bb78e0(void *a1)
{
    *(uint64_u *)a1 = 0x4120000041200000;
    *(uint64_u *)(a1 + 8) = 0x4120000041700000;
    return;
}

void *sub_143bb78f0(struct s_143bb78f0_0 *a1, struct s_143bb78f0_1 *a2)
{
    void *v1;
    uint32_t v2, v6, v7, v10, v11, v12, v16, v17, v18;
    uint64_t v3, v4, v8, v9, v13, v14, v15;
    struct s_143bb78f0_1 *v5;

    v1 = (void *)a1 + 8;
    v2 = a1->f0x0_32;
    v3 = (v2 - 1) & ((uint32_t)(((uint64_t)a2 - (uint64_t)v1 + 24) >> 3) * 0xaaaaaaab);
    v4 = (v3 << 3) + (v3 << 4);
    v5 = (void *)a1 + v4 + 8;
    v6 = v5->f0x0_32;
    v7 = v6;
    v8 = v2;
    while (v7 != -1) {
        v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v9 = (uint32_t)v8;
        v12 = v8 - 1;
        v13 = ((v11 >> 16) ^ v11) & v12;
        v14 = (v13 << 3) + (v13 << 4);
        v15 = (uint64_t)v1 + v14;
        if ((uint32_t)(((uint64_t)a2 + ((uint64_t)a2 < v15 ? v9 : 0) * 24 - v15) >> 3) * 0xaaaaaaab >= (uint32_t)((v3 < v13 ? (uint64_t)v5 + v9 * 24 - v15 : v4 - v14) >> 3) * 0xaaaaaaab) {
            v16 = v12;
        } else {
            a2->f0x10_64 = v5->f0x10_64;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            v17 = a1->f0x0_32;
            v16 = v17 - 1;
            v8 = v17;
            a2 = v5;
        }
        v3 = ((uint32_t)(((uint64_t)v5 - (uint64_t)v1 + 24) >> 3) * 0xaaaaaaab) & v16;
        v4 = (v3 << 3) + (v3 << 4);
        v5 = v1 + v4;
        v18 = v5->f0x0_32;
        v7 = v18;
    }
    a2->f0x0_32 = 0xffffffff;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v1;
}

void sub_143bb7a20(struct s_143bb7a20_0 *a1, uint16_t a2, struct s_143bb7a20_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v15, v16, v17, v18, v19, v20, v23, v25, v27, v32, v33,
        v36, v37, v38, v42, v43, v44, v45, v46, v48, v49, v50, v52, v53, v59, v67, v69, v71;
    bool v3, v13, v24, v28, v47, v51, v57, v60, v62, v65, v68, v73, v77;
    uint64_t v6, v11, v21, v29, v30, v34, v35, v39, v40, v41, v55, v58, v61, v66;
    void *v14, *v22, *v26, *v31;
    int64_t v54, v56, v63, v64, v70, v72, v74, v75, v76;
    uint64_t local_48;

    if ((uint8_t)sub_143bb7620(a3) == 0) {
        return;
    }
    v1 = a1->f0x78240_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78240_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a3->f0x6d8_32;
            if (v4 != -1) {
                v5 = a1->f0x77238_32;
                v6 = (uint64_t)a1 + 0x77240;
                if (v5 == 0) {
                    v7 = 0;
                } else {
                    v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                    v10 = v5 - 1;
                    v11 = ((v9 >> 16) ^ v9) & v10;
                    v12 = *(uint32_u *)(v6 + (v11 << 3));
                    v13 = v12 == -1;
                    if (__builtin_expect(!!(((v12 == v4) | v13) != 0), 0)) {
                        if (v13) goto L_b48;
                    } else {
                        v14 = (void *)a1 + 0x77248;
                        do {
                            v11 = (uint32_t)(((uint64_t)v14 + (v11 << 3) - v6) >> 3) & v10;
                            v15 = *(uint32_u *)(v6 + (v11 << 3));
                        } while (v15 != -1 && v15 != v4);
                        if (v15 == -1) goto L_b48;
                    }
                    v7 = v11;
                    for (;;) {
                        if (v5 == v7) goto L_b48;
                        if (*(uint32_u *)(v6 + ((uint64_t)v7 << 3)) != -1) break;
                        v7 = v7 + 1;
                    }
                }
                if (v7 != v5) {
                    sub_1413ac6d0(a3);
                    v16 = a1->f0x77014_32;
                    a1->f0x77014_32 = v16 + 1;
                    *(uint16_u *)((void *)a1 + ((uint64_t)v16 << 1) + 0x77018) = a2;
                    v17 = a1->f0x77238_32;
                    if (v17 != 0) {
                        v18 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                        v20 = v17 - 1;
                        v21 = ((v19 >> 16) ^ v19) & v20;
                        v22 = (void *)(v6 + (v21 << 3));
                        v23 = *(uint32_u *)v22;
                        v24 = v23 == -1;
                        if (!(((v23 == v4) | v24) != 0)) {
                            v26 = (void *)a1 + 0x77248;
                            do {
                                v21 = (uint32_t)(((uint64_t)v26 + (v21 << 3) - v6) >> 3) & v20;
                                v22 = (void *)(v6 + (v21 << 3));
                                v27 = *(uint32_u *)v22;
                                v28 = v27 == -1;
                            } while (!v28 && v27 != v4);
                            if (v28) goto L_b48;
                            v25 = v20;
                        } else {
                            if (v24) goto L_b48;
                            v25 = v20;
                        }
                        v29 = v25 & (uint32_t)(((uint64_t)v22 - v6 + 8) >> 3);
                        v30 = v29 << 3;
                        v31 = (void *)(v6 + v30);
                        v32 = *(uint32_u *)v31;
                        v33 = v32;
                        v34 = v17;
                        while (v33 != -1) {
                            v35 = (uint32_t)v34;
                            v36 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                            v38 = v34 - 1;
                            v39 = ((v37 >> 16) ^ v37) & v38;
                            v40 = v39 << 3;
                            v41 = v6 + v40;
                            if (__builtin_expect(!!((uint32_t)(((uint64_t)v22 + (((uint64_t)v22 < v41 ? v35 : 0) << 3) - v41) >> 3) >= (uint32_t)((v29 < v39 ? (uint64_t)v31 + (v35 << 3) - v41 : v30 - v40) >> 3)), 1)) {
                                v42 = v38;
                            } else {
                                v43 = a1->f0x77238_32;
                                *(uint64_u *)v22 = *(uint64_u *)v31;
                                v42 = v43 - 1;
                                v34 = v43;
                                v22 = v31;
                            }
                            v29 = (uint32_t)(((uint64_t)v31 - v6 + 8) >> 3) & v42;
                            v30 = v29 << 3;
                            v31 = (void *)(v6 + v30);
                            v44 = *(uint32_u *)v31;
                            v33 = v44;
                        }
                        *(uint32_u *)v22 = 0xffffffff;
                        a1->f0x7723c_32 = a1->f0x7723c_32 - 1;
                    }
                }
            }
        L_b48:
            v45 = a1->f0x78240_32;
            for (;;) {
                v46 = atomic_cas32((uint64_t)&a1->f0x78240_32, v45, v45 & 0xfeffffff);
                v47 = v45 == v46;
                v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                if (v45 != v46) {
                    v45 = v48;
                } else {
                    break;
                }
            }
            if ((v48 & 0xff0000) == 0) {
                if ((v48 & 0xff00) == 0) break;
                v49 = a1->f0x78240_32;
                for (;;) {
                    v50 = atomic_cas32((uint64_t)&a1->f0x78240_32, v49, v49 & 0xffff00ff);
                    v51 = v49 == v50;
                    v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                    if (v49 != v50) {
                        v49 = v52;
                    } else {
                        break;
                    }
                }
                v53 = (v52 >> 8) & 0xff;
                if (v53 == 0) break;
                v54 = a1->f0x78248_64;
                v55 = (uint64_t)v53 << 32;
                local_48 = v54;
                for (;;) {
                    if (v54 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 0x78248, v53, &local_48) != 0) {
                            return;
                        }
                        v54 = local_48;
                    } else {
                        v56 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v54, v54 + v55);
                        v57 = v54 == v56;
                        v54 = v57 ? v54 : v56;
                        if (local_48 == (uint64_t)v54) {
                            return;
                        }
                        local_48 = v54;
                    }
                }
            }
            v58 = v48 & 0xfeffffff;
            do {
                if (((uint32_t)v58 & 0xff0000) == 0) {
                    return;
                }
                v59 = atomic_cas32((uint64_t)&a1->f0x78240_32, (uint32_t)v58, (uint32_t)(v58 - 0x10000));
                v60 = (uint32_t)v58 == v59;
                v61 = v60 ? (uint64_t)(uint32_t)v58 : (uint64_t)v59;
                v62 = (uint32_t)v58 != v59;
                if (v62) {
                    v58 = v61;
                } else {
                    v63 = a1->f0x78250_64;
                    for (;;) {
                        local_48 = v63;
                        for (;;) {
                            if (v63 > -1) {
                                v64 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v63, (uint64_t)(v63 + 4294967296));
                                v65 = v63 == v64;
                                v63 = v65 ? v63 : v64;
                                if (local_48 == (uint64_t)v63) goto break_b62;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x78250, 1, &local_48) != 0) goto break_b62;
                            v63 = local_48;
                        }
                    }
                }
            break_b62:;
            } while (v62);
            break;
        }
        v66 = v1;
        v67 = atomic_cas32((uint64_t)&a1->f0x78240_32, v1, v1 + 0x10000);
        v68 = v1 == v67;
        if (v1 != v67) {
            v1 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)a1->f0x78250_64 >> 7) & 0xffffff;
        if (v69 != 0) {
            v70 = a1->f0x78250_64;
            v71 = v69;
            for (;;) {
                if (__builtin_expect(!!(!(v70 < 4294967296)), 1)) {
                    v72 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v73 = v70 == v72;
                    v74 = v73 ? v70 : v72;
                    if (v70 == v74) goto L_b18;
                    v70 = v74;
                } else {
                    pause();
                    v70 = a1->f0x78250_64;
                }
                if (v71 == 1) break;
                v71 = v71 - 1;
            }
        }
        v75 = a1->f0x78250_64;
        do {
            local_48 = v75;
            for (; v75 <= 4294967295; v75 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x78250, 1, &local_48) != 0) goto L_b18;
            }
            v76 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (local_48 != (uint64_t)v75);
    L_b18:
        v1 = v66;
    }
    return;
}
