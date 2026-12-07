#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/system/system_141ba8210.h"

void sub_141dce420(struct s_141dce420_0 *a1, struct s_14006e3d0_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v18, v20, v22, v23, v24, v25,
        v34, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v56, v58, v60, v62,
        v63, v64, v72, v76, v79, v80, v81, v82, v84, v85, v86, v87, v91;
    uint64_t v13, v15, v16, v26, v27, v29, v30, v31, v32, v36, v37, v51, v53, v54, v61, v65, v67, v68,
        v69, v74, v83, v89, v90;
    struct s_141dce420_34 *v19;
    void *v21, *v33, *v59, *v70, *v71;
    int8_t v28, v38, v66, v77;
    bool v35, v73, v88;
    struct s_141dce420_35 *v57;
    struct s_141dce420_32 *v75;
    struct s_141dce420_33 *v78;
    uint8_t local_b0[40];
    uint8_t local_88[12];
    uint8_t local_78[16];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = 31;
    } else {
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v2 = v4;
            v3 = 63;
        } else {
            v5 = a1->f0x8_32;
            if (v5 != 0) {
                v2 = v5;
                v3 = 95;
            } else {
                v6 = a1->f0xc_32;
                if (v6 != 0) {
                    v2 = v6;
                    v3 = 127;
                } else {
                    v7 = a1->f0x10_32;
                    if (v7 != 0) {
                        v2 = v7;
                        v3 = 159;
                    } else {
                        v8 = a1->f0x14_32;
                        if (v8 != 0) {
                            v2 = v8;
                            v3 = 191;
                        } else {
                            v9 = a1->f0x18_32;
                            if (v9 != 0) {
                                v2 = v9;
                                v3 = 223;
                            } else {
                                v10 = a1->f0x1c_32;
                                if (v10 == 0) goto L_b8;
                                v2 = v10;
                                v3 = 255;
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = v3 - clz32(-v2 & v2);
    v12 = *(uint32_u *)&g_1478a0b44;
    if (__builtin_expect(!!(v11 < v12), 0)) {
        v13 = v11;
        v14 = v12;
        for (;;) {
            v15 = v13 >> 5 << 2;
            if ((*(uint32_u *)((void *)a1 + v15) >> ((uint32_t)v13 & 0x1f)) & 1) {
                v16 = a1->f0x40_64;
                *(ptr_u *)&local_b0[32] = a1;
                *(ptr_u *)&local_b0[8] = a2;
                v17 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                *(uint64_u *)local_b0 = v16;
                sub_141dceaf0(a2, local_78, local_b0);
                v18 = *(uint32_u *)&local_78[12];
                if (__builtin_expect(!!((*(uint32_u *)((uint64_t)(v18 & 0xf) * 112 + ((uint64_t)(v18 >> 4) * 1808 + *(uint64_u *)local_78) + v15 + 56) & v17) != 0), 0)) {
                    *(uint64_u *)&local_b0[24] = v16;
                    v19 = *(ptr_u *)&local_b0[8];
                    *(uint32_u *)&local_b0[20] = v17;
                    sub_141dceaf0(v19, local_78, local_b0);
                    v20 = v19->f0x0_32;
                    v22 = v20 << 4;
                    v21 = (void *)v19->f0x8_64;
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v23 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf)))) break;
                            v24 = v23 + 1;
                            if (v22 == v24) {
                                v23 = v22;
                                break;
                            }
                            v23 = v24;
                        }
                    }
                    v25 = *(uint32_u *)&local_78[12];
                    v26 = (uint64_t)(v20 & 0xfffffff) * 1808;
                    v27 = (uint64_t)(v25 >> 4) * 1808 + *(uint64_u *)local_78;
                    v28 = *(uint8_t *)((uint64_t)(v25 & 0xf) * 112 + v27 + 124);
                    v29 = (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf) * 112;
                    if (v29 == v26) {
                        v30 = 0;
                    } else {
                        v31 = v26 + 16;
                        v32 = v29 + 16;
                        do {
                            v33 = v21 + v32;
                            v30 = *(uint64_u *)v33;
                            if (v30 != *(uint64_u *)&local_b0[24] && (*(uint32_u *)(v33 + v15 + 40) & *(uint32_u *)&local_b0[20]) != 0) goto L_b41;
                            if (v23 == v22) {
                                v34 = v22;
                                goto continue_b73;
                            }
                            v34 = v23 + 1;
                            for (;;) {
                                v35 = v34 == v22;
                                if (__builtin_expect(!!(v34 >= v22), 0)) {
                                    if (v35) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf)))) goto continue_b73;
                                v34 = v34 + 1;
                            }
                            v34 = v22;
                        continue_b73:
                            v32 = (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf) * 112 + 16;
                            v23 = v34;
                        } while (v32 != v31);
                        v30 = 0;
                    }
                } else {
                    v28 = 0;
                    v30 = 0;
                }
            L_b41:
                a1 = *(ptr_u *)&local_b0[32];
                v36 = v13 << 5;
                v37 = *(uint64_u *)(g_1478a0b48 + v36);
                v38 = *(uint8_t *)(g_1478a0b60 + v36);
                *(uint32_u *)&local_88[8] = *(uint32_u *)(g_1478a0b50 + v36);
                *(uint64_u *)local_88 = v37;
                sub_141dcec00(local_78, a1->f0x40_64, *(uint64_u *)(g_1478a0b58 + v36), local_88, v38, v30, v28);
                sub_141dceb60(local_78);
                v14 = *(uint32_u *)&g_1478a0b44;
                a2 = *(ptr_u *)&local_b0[8];
            }
            v13 = v13 + 1;
            if (v13 >= v14) break;
        }
    }
L_b8:
    v39 = a1->f0x20_32;
    if (v39 != 0) {
        v40 = v39;
        v41 = 31;
    } else {
        v42 = a1->f0x24_32;
        if (v42 != 0) {
            v40 = v42;
            v41 = 63;
        } else {
            v43 = a1->f0x28_32;
            if (v43 != 0) {
                v40 = v43;
                v41 = 95;
            } else {
                v44 = a1->f0x2c_32;
                if (v44 != 0) {
                    v40 = v44;
                    v41 = 127;
                } else {
                    v45 = a1->f0x30_32;
                    if (v45 != 0) {
                        v40 = v45;
                        v41 = 159;
                    } else {
                        v46 = a1->f0x34_32;
                        if (v46 != 0) {
                            v40 = v46;
                            v41 = 191;
                        } else {
                            v47 = a1->f0x38_32;
                            if (v47 != 0) {
                                v40 = v47;
                                v41 = 223;
                            } else {
                                v48 = a1->f0x3c_32;
                                if (v48 == 0) goto L_b16;
                                v40 = v48;
                                v41 = 255;
                            }
                        }
                    }
                }
            }
        }
    }
    v49 = v41 - clz32(-v40 & v40);
    v50 = *(uint32_u *)&g_1478a2b4c;
    if (__builtin_expect(!!(v49 < v50), 0)) {
        v51 = v49;
        v52 = v50;
        for (;;) {
            v53 = v51 >> 5 << 2;
            if (__builtin_expect(!!((*(uint32_u *)((void *)a1 + v53 + 32) >> ((uint32_t)v51 & 0x1f)) & 1), 0)) {
                v54 = a1->f0x40_64;
                v55 = (uint32_t)1 << ((uint8_t)v51 & 0x1f);
                *(uint64_u *)local_b0 = v54;
                sub_141dceaf0(a2, local_78, local_b0);
                v56 = *(uint32_u *)&local_78[12];
                if ((*(uint32_u *)((uint64_t)(v56 & 0xf) * 112 + ((uint64_t)(v56 >> 4) * 1808 + *(uint64_u *)local_78) + v53 + 88) & v55) != 0) {
                    *(ptr_u *)&local_b0[8] = a2;
                    sub_141dceaf0(a2, local_78, local_b0);
                    v57 = *(ptr_u *)&local_b0[8];
                    v59 = (void *)v57->f0x8_64;
                    v58 = v57->f0x0_32;
                    v60 = v58 << 4;
                    if (v60 == 0) {
                        v61 = __clobbered_r10;
                        v62 = 0;
                    } else {
                        v62 = 0;
                        for (;;) {
                            v61 = (uint64_t)(v62 >> 4) * 1808 + (uint64_t)v59;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v62 & 0xf) + v61))) break;
                            v63 = v62 + 1;
                            if (v60 == v63) {
                                v62 = v60;
                                break;
                            }
                            v62 = v63;
                        }
                    }
                    v64 = *(uint32_u *)&local_78[12];
                    v65 = (uint64_t)(v58 & 0xfffffff) * 1808;
                    v66 = *(uint8_t *)((uint64_t)(v64 & 0xf) * 112 + ((uint64_t)(v64 >> 4) * 1808 + *(uint64_u *)local_78) + 124);
                    v67 = (uint64_t)(v62 >> 4) * 1808 + (v62 & 0xf) * 112;
                    if (v67 == v65) {
                        v68 = 0;
                    } else {
                        v69 = v65 + 16;
                        v70 = (void *)(v67 + 16);
                        do {
                            v71 = v59 + (uint64_t)v70;
                            v68 = *(uint64_u *)v71;
                            if (v68 != v54 && (*(uint32_u *)(v71 + v53 + 72) & v55) != 0) goto L_b56;
                            if (__builtin_expect(!!(v62 == v60), 1)) {
                                v72 = v60;
                                goto continue_b92;
                            }
                            v72 = v62 + 1;
                            for (;;) {
                                v73 = v72 == v60;
                                if (v72 >= v60) {
                                    if (v73) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v72 >> 4) * 1808 + (v72 & 0xf)))) goto continue_b92;
                                v72 = v72 + 1;
                            }
                            v72 = v60;
                        continue_b92:
                            v70 = (void *)((uint64_t)(v72 >> 4) * 1808 + (v72 & 0xf) * 112 + 16);
                            v62 = v72;
                        } while ((uint64_t)v70 != v69);
                        v68 = 0;
                    }
                } else {
                    v66 = 0;
                    v68 = 0;
                }
            L_b56:
                v74 = v51 << 3;
                sub_141dced90(local_78, a1->f0x40_64, *(uint32_u *)(g_1478a2b50 + v74), *(uint8_t *)(g_1478a2b54 + v74), v68, v66);
                sub_141dced00(local_78);
                v52 = *(uint32_u *)&g_1478a2b4c;
            }
            v51 = v51 + 1;
            if (v51 >= v52) break;
        }
    }
L_b16:
    if (a1->f0x48_8 == 0) {
        return;
    }
    v75 = (struct s_141dce420_32 *)a1->f0x40_64;
    if (v75 == NULL) {
        v76 = 0x1ffff;
    } else {
        v77 = v75->f0x30_8;
        v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3));
        v79 = (uint32_t)(((uint64_t)v75 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
        v76 = (((uint32_t)v77 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
    }
    v80 = *(uint32_u *)&g_14789ab18;
    if (*(uint32_u *)&g_14789ab20 - *(uint32_u *)&g_14789ab1c >= v80) {
        return;
    }
    v81 = v80;
    do {
        v82 = v81 - 1;
        v83 = *(uint32_u *)&g_14789ab20;
        for (;;) {
            v84 = *(uint32_u *)(*(uint64_u *)&g_14789ab28 + ((uint64_t)((uint32_t)v83 & v82) << 2));
            if (v84 != (uint32_t)v83) {
                v85 = *(uint32_u *)&g_14789ab20;
                if (v84 < (uint32_t)v83) break;
                v83 = v85;
            } else {
                v86 = v83 + 1;
                v87 = atomic_cas32((uint64_t)&g_14789ab20, (uint32_t)v83, v86);
                v88 = (uint32_t)v83 == v87;
                v89 = v88 ? v83 : (uint64_t)v87;
                if ((uint32_t)v83 == v87) {
                    v90 = (uint64_t)((uint32_t)v89 & v82) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab30 + v90) = v76;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab28 + v90) = v86;
                    return;
                }
                v83 = v89;
            }
        }
        v91 = *(uint32_u *)&g_14789ab18;
        v81 = v91;
    } while (v85 - *(uint32_u *)&g_14789ab1c < v81);
    return;
}

void sub_141dceaf0(struct s_14006e3d0_0 *a1, struct s_141dceaf0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_14006e3d0(a1, a2, a3);
    if (__builtin_expect(!!(a2->f0x10_8 == 1), 0)) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 112 + ((uint64_t)(v1 >> 4) * 1808 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 88) = v256(0, 0, 0, 0);
        *(uint32_u *)(v2 + 120) = 0xffffffff;
        *(uint16_u *)(v2 + 124) = 0;
    }
    return;
}

void sub_141dceb60(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v14;
    uint64_t v4, v10, v12, v13;
    bool v9;
    v256_t v11;

    v1 = *(uint32_u *)&g_147895ad8;
    if (*(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_147895ae0;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_147895ae0;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_147895ae0, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = *(v256_u *)a1;
                    v12 = (uint32_t)v10 & v3;
                    v13 = *(uint64_u *)&g_147895af0 + v12 * 56;
                    *(v256_u *)(v13 + 24) = *(v256_u *)(a1 + 24);
                    *(v256_u *)v13 = v11;
                    *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v12 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v14 = *(uint32_u *)&g_147895ad8;
        v2 = v14;
    } while (v6 - *(uint32_u *)&g_147895adc < v2);
    return;
}

struct s_141dcec00_0 *sub_141dcec00(struct s_141dcec00_0 *a1, struct s_141dcec00_1 *a2, uint64_t a3, struct s_141dcec00_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v2, v5, v9;
    struct s_141dcec00_35 *v3;
    uint32_t v4, v7, v8, v11;
    struct s_141dcec00_32 *v6;
    struct s_141dcec00_33 *v10;
    struct s_141dcec00_34 *v12;
    uint64_t v13;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_141dcec00_35 *)a6;
    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v4;
    a1->f0x4_32 = 0x1ffff;
    if (v3 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v3->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v8;
    a1->f0x8_64 = a4->f0x0_64;
    a1->f0x10_32 = a4->f0x8_32;
    a1->f0x18_64 = a3;
    v12 = (struct s_141dcec00_34 *)a2->f0x20_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v13 = v12->f0x60_64;
    }
    a1->f0x20_64 = v13;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_8 = v1;
    a1->f0x31_8 = v2;
    return a1;
}

void sub_141dced00(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = *(uint32_u *)&g_1478996f8;
    if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_147899700;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_147899700;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint128_u *)(*(uint64_u *)&g_147899710 + (v11 << 4)) = *(uint128_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_147899708 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_1478996f8;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_1478996fc < v2);
    return;
}

struct s_141dced90_0 *sub_141dced90(struct s_141dced90_0 *a1, struct s_141dced90_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v4, v8;
    struct s_141dced90_34 *v2;
    uint32_t v3, v6, v7, v10;
    struct s_141dced90_32 *v5;
    struct s_141dced90_33 *v9;

    v1 = a6;
    v2 = (struct s_141dced90_34 *)a5;
    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 0x1ffff;
    if (v2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v7;
    a1->f0x8_32 = a3;
    a1->f0xc_8 = a4;
    a1->f0xd_8 = v1;
    return a1;
}
