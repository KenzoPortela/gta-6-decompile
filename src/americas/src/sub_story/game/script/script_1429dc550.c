#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/peds/peds_1403e1fd0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_1429dd7a0.h"
#include "americas/src/sub_story/game/script/script_1429dd970.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429dc550(struct s_1429dc550_0 *a1, uint64_t a2)
{
    uint32_t v1, v9, v12, v19, v24, v27, v28, v37, v43;
    void *v2, *v4, *v7, *v8, *v20, *v31, *v34, *v38;
    uint64_t v3, v5, v11, v13, v14, v15, v16, v17, v18, v21, v29, v30, v32, v35, v36, v39, v40, v41, v42;
    uint8_t v6, v23, v33;
    struct s_1429dc550_33 *v10;
    struct s_1429dc550_38 *v22;
    struct s_1429dc550_36 *v25;
    struct s_1429dc550_37 *v26;
    uint8_t local_109;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[24];
    uint8_t local_a8[97];

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 40;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_109 = a2;
    *(uint64_u *)&local_c0[16] = v5 + 5232;
    v6 = a2;
    for (;;) {
        v7 = v2 + (uint64_t)(uint32_t)v3 * 40;
        if ((*(uint8_t *)(v7 + 8) & v6) != 0) {
            v8 = v7 + 16;
            sub_1429dcef0(a1, *(uint64_u *)v8);
            sub_1454bfed0(&local_108, *(uint32_u *)(v7 + 12));
            v9 = local_108;
            if (v9 == 0) {
                return;
            }
            v10 = (struct s_1429dc550_33 *)sub_144f61f30(v9);
            if (v10 == NULL) {
                return;
            }
            if (v10->f0x344_8 == 7) {
                return;
            }
            v11 = sub_144f61f30(local_108) + 836;
            if (*(uint8_t *)v11 != 3 && *(uint8_t *)v11 != 2) {
                if (*(uint8_t *)v11 != 1) {
                    return;
                }
            }
            v12 = *(uint32_u *)(v7 + 32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v12 > -1) {
                v13 = 0;
            } else {
                v14 = *(uint64_u *)*(uint64_u *)&local_c0[16] + ((v12 & 0xf) << 6);
                v13 = *(uint64_u *)(*(uint64_u *)(v14 + 5520) + ((v12 >> 4) & 0xffff) * *(uint32_u *)(v14 + 5532)) & 0xffffffffffffff;
            }
            v15 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_c0 = v13;
            if (__builtin_expect(!!(((v15 + 0x1fffff >= v13) & (v15 <= v13)) == 1), 0)) {
                v16 = *(uint64_u *)&g_14abce1e8;
                v17 = (uint64_t)local_c0 - v16;
                if (((v17 > 0xffffff) | ((uint64_t)local_c0 < v16)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                    v13 = *(uint64_u *)local_c0;
                }
            }
            if (v13 == 0) {
                return;
            }
            v18 = sub_145171ec0(v13);
            v19 = local_108;
            *(uint32_u *)&local_100[28] = v18;
            v20 = (void *)sub_144f61f30(v19);
            *(uint16_u *)&local_a8[32] = 0;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_a8[96] = 1;
            sub_140066080(v20, 0, local_a8, 1, 0);
            v21 = *(uint64_u *)v8;
            if (v21 == 0xffffffff) {
                v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                v23 = 0;
            } else {
                sub_144f61f00(&local_104);
                v24 = local_104;
                if (v24 == 0) {
                    v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                    v23 = 0;
                } else {
                    v25 = (struct s_1429dc550_36 *)sub_144f61f30(v24);
                    if (v25 == NULL) {
                        v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                        v23 = 0;
                    } else if (v25->f0x344_8 == 7) {
                        v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                        v23 = 0;
                    } else {
                        v26 = (struct s_1429dc550_37 *)sub_144f61f30(local_104);
                        *(uint64_u *)local_100 = v21;
                        if (v21 == 0) {
                            v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                            v23 = 0;
                        } else {
                            v27 = v26->f0x248_32;
                            if (v27 != 0) {
                                v28 = v27 - 1;
                                v29 = v26->f0x250_64;
                                *(ptr_u *)&local_c0[8] = v26;
                                v30 = v28 & (uint32_t)v21;
                                v31 = (void *)(v29 + (v30 << 4));
                                v32 = *(uint64_u *)v31;
                                v33 = v32 != 0;
                                if (__builtin_expect(!!(v32 != 0 && v32 != v21), 0)) {
                                    v34 = (void *)(v29 + 16);
                                    do {
                                        v30 = (uint32_t)(((v30 << 4) + (uint64_t)v34 - v29) >> 4) & v28;
                                        v35 = v30 << 4;
                                        v31 = (void *)(v29 + v35);
                                        v36 = *(uint64_u *)v31;
                                        v33 = v36 != 0;
                                    } while (v36 != 0 && v36 != v21);
                                }
                                v26 = *(ptr_u *)&local_c0[8];
                                if (v33 != 0) {
                                    v37 = ((uint64_t)v31 - v29) >> 4;
                                    for (;;) {
                                        if (v27 == v37) break;
                                        v38 = (void *)(v29 + ((uint64_t)v37 << 4));
                                        if (*(uint64_u *)v38 == 0) goto continue_1429dc836;
                                        if (v37 == v27) break;
                                        v22 = *(ptr_u *)(v38 + 8);
                                        if (v22 != NULL) goto L_b40;
                                        v23 = 0;
                                        goto L_b48;
                                    continue_1429dc836:
                                        v37 = v37 + 1;
                                    }
                                }
                            }
                            v22 = (struct s_1429dc550_38 *)sub_140c275f0(v26->f0x270_64, v21);
                            if (v22 == NULL) {
                                v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                                v23 = 0;
                                goto L_b48;
                            }
                            sub_140c27880((void *)v26 + 584, local_e0, local_100);
                            if (*(uint8_t *)&local_e0[16] == 1) {
                                *(ptr_u *)(*(uint64_u *)local_e0 + ((uint64_t)*(uint32_u *)&local_e0[12] << 4) + 8) = v22;
                            }
                        L_b40:
                            v39 = v22->f0x70_16;
                            if (*(uint8_t *)(v7 + 24) != 1) {
                                *(ptr_u *)local_100 = v22;
                                *(uint64_u *)&local_100[8] = v13;
                                *(uint32_u *)&local_100[16] = 0xffffffff;
                                *(uint32_u *)&local_100[16] = (uint32_t)sub_145171ec0(v13);
                                *(ptr_u *)local_e0 = local_100;
                                v40 = (uint64_t)sub_1429dd7a0;
                                v41 = (uint64_t)sub_1429dd6b0;
                                v42 = (uint64_t)sub_1429dd6f0;
                            } else {
                                *(ptr_u *)local_100 = v22;
                                *(uint64_u *)&local_100[8] = v13;
                                *(uint32_u *)&local_100[16] = 0xffffffff;
                                *(uint32_u *)&local_100[16] = (uint32_t)sub_145171ec0(v13);
                                *(ptr_u *)local_e0 = local_100;
                                v40 = (uint64_t)sub_1429dd450;
                                v41 = (uint64_t)sub_1429dd6b0;
                                v42 = (uint64_t)sub_1429dd6f0;
                            }
                            *(uint64_u *)&local_e0[8] = v40;
                            *(uint64_u *)&local_e0[16] = v41;
                            *(uint64_u *)&local_e0[24] = v42;
                            sub_1429dd700(a1->f0x8_32, a1->f0x10_64, v21, v39, local_e0);
                            if (*(uint64_u *)&local_100[8] != 0) {
                                sub_145171ef0(*(uint32_u *)&local_100[16]);
                            }
                            v22 = (struct s_1429dc550_38 *)__clobbered_rdx;
                            v23 = 1;
                        }
                    }
                }
            }
        L_b48:
            v6 = local_109;
            if (*(uint8_t *)&local_a8[96] == 1) {
                sub_140065fd0(local_a8, v22);
            }
            sub_145171ef0(*(uint32_u *)&local_100[28]);
            if (v23 == 0) {
                return;
            }
        }
        for (;;) {
            v43 = (uint32_t)v3 + 1;
            if (v43 >= v1) {
                if (v1 == v43) {
                    return;
                }
                v3 = v43;
            } else {
                if (*(uint64_u *)(v2 + (uint64_t)v43 * 40) != 0) break;
                v3 = v43;
            }
        }
        v3 = v43;
    }
}

int32_t sub_1429dca10(struct s_1429dca10_0 *a1, uint64_t a2)
{
    uint64_t r12;
    int32_t v1, v9, v12, v19, v30;
    void *v2, *v4, *v8, *v20;
    uint64_t v3, v5, v6, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v25, v27, v28;
    uint8_t v7;
    struct s_1429dca10_33 *v10;
    struct s_1429dca10_36 *v24;
    struct s_1429dca10_37 *v26;
    uint16_t v29;
    uint8_t local_105;
    uint32_t local_104;
    uint8_t local_100[24];
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[97];

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                v5 = (r12 & 0xffffffffffffff00) | 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v4 = v4 + 40;
        }
    }
    v5 = (r12 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v3 == v1) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_105 = a2;
    *(uint64_u *)&local_c0[8] = v6 + 5232;
    v7 = a2;
    for (;;) {
        v8 = v2 + (uint64_t)(uint32_t)v3 * 40;
        if (__builtin_expect(!!((*(uint8_t *)(v8 + 8) & v7) != 0), 1)) {
            sub_1454bfed0(&local_104, *(uint32_u *)(v8 + 12));
            v9 = local_104;
            if (v9 == 0) break;
            v10 = (struct s_1429dca10_33 *)sub_144f61f30(v9);
            if (v10 == NULL) break;
            if (v10->f0x344_8 == 7) break;
            v11 = sub_144f61f30(local_104) + 836;
            if (*(uint8_t *)v11 != 3 && *(uint8_t *)v11 != 2 && *(uint8_t *)v11 != 1) break;
            v12 = *(uint32_u *)(v8 + 28);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!((int32_t)v12 > -1), 0)) {
                v13 = 0;
            } else {
                v14 = *(uint64_u *)*(uint64_u *)&local_c0[8] + ((v12 & 0xf) << 6);
                v13 = *(uint64_u *)(*(uint64_u *)(v14 + 5520) + ((v12 >> 4) & 0xffff) * *(uint32_u *)(v14 + 5532)) & 0xffffffffffffff;
            }
            v15 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_c0 = v13;
            if (__builtin_expect(!!(((v15 + 0x1fffff >= v13) & (v15 <= v13)) == 1), 0)) {
                v16 = *(uint64_u *)&g_14abce1e8;
                v17 = (uint64_t)local_c0 - v16;
                if (((v17 > 0xffffff) | ((uint64_t)local_c0 < v16)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                    v13 = *(uint64_u *)local_c0;
                }
            }
            if (v13 == 0) break;
            v18 = sub_145171ec0(v13);
            v19 = local_104;
            *(uint32_u *)&local_100[20] = v18;
            v20 = (void *)sub_144f61f30(v19);
            *(uint16_u *)&local_a8[32] = 0;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_a8[96] = 1;
            sub_140066080(v20, 0, local_a8, 1, 0);
            v21 = *(uint64_u *)&g_14abce178;
            local_c8 = v13;
            if (((v21 + 0x1fffff >= v13) & (v21 <= v13)) == 1) {
                v22 = *(uint64_u *)&g_14abce1e8;
                v23 = (uint64_t)&local_c8 - v22;
                if (((v23 > 0xffffff) | ((uint64_t)&local_c8 < v22)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                    v13 = local_c8;
                }
            }
            *(uint64_u *)local_100 = v13;
            *(ptr_u *)local_e8 = local_100;
            *(uint64_u *)&local_e8[16] = 0x100000001;
            *(ptr_u *)&local_e8[8] = &local_b0;
            sub_140b7b6b0(local_e8);
            v24 = (struct s_1429dca10_36 *)local_b0;
            if (v24 == NULL) {
                v5 = 0;
            } else {
                v25 = sub_145171ec0(v24);
                v26 = (struct s_1429dca10_37 *)v24->f0x0_64;
                if (__builtin_expect(!!(v26->f0x1c_32 != 0x80000014), 0)) {
                    v27 = v26->f0x70_16;
                    *(ptr_u *)local_100 = (void *)v24 + 8;
                    *(ptr_u *)local_e8 = local_100;
                    *(ptr_u *)&local_e8[8] = (void *)sub_1403e1fe0;
                    *(uint16_u *)&local_100[8] = 1;
                    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
                    v28 = (uint64_t)sub_140004380;
                } else {
                    v29 = v24->f0x8_16;
                    if (v29 == 0) goto L_b30;
                    v27 = v24->f0x10_32;
                    *(ptr_u *)local_e8 = local_100;
                    *(ptr_u *)local_100 = (void *)v24 + 40;
                    *(uint16_u *)&local_100[8] = v29;
                    *(ptr_u *)&local_e8[8] = (void *)sub_1403e1fe0;
                    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
                    v28 = (uint64_t)sub_140004380;
                }
                *(uint64_u *)&local_e8[24] = v28;
                sub_1429dce20(a1, *(uint64_u *)(v8 + 16), v27, local_e8);
            L_b30:
                sub_145171ef0((uint32_t)v25);
                v5 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | 1;
            }
            if (*(uint8_t *)&local_a8[96] == 1) {
                sub_140065fd0(local_a8, __noarg);
            }
            sub_145171ef0(*(uint32_u *)&local_100[20]);
            if ((uint8_t)v5 == 0) break;
            v7 = local_105;
        }
        for (;;) {
            v30 = (uint32_t)v3 + 1;
            if (__builtin_expect(!!(v30 >= v1), 0)) {
                if (v1 == v30) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v3 = v30;
            } else {
                if (*(uint64_u *)(v2 + (uint64_t)v30 * 40) != 0) break;
                v3 = v30;
            }
        }
        v3 = v30;
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_1429dce20(struct s_1429dce20_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v9, v10;
    uint8_t v6;
    void *v8, *v11;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   == 0) {
        return;
    }
    VCALL(a1, 5)(a1, a2);
    v1 = a1->f0x8_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x10_64;
    v4 = v2 & (uint32_t)a2;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a2) & v6) != 1), 0)) {
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | v6;
    } else {
        v8 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
            v9 = v4 << 4;
            v10 = *(uint64_u *)(v3 + v9);
            v7 = (v9 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        } while (v10 != 0 && v10 != a2);
    }
    if ((uint8_t)v7 != 0) {
        v11 = *(ptr_u *)(v3 + (v4 << 4) + 8);
        if (v11 != NULL) {
            VCALL(v11, 2)(v11, a3, a4, v7);
            a1->f0x39_8 = 2;
        }
    }
    return;
}

void sub_1429dcef0(struct s_1429dcef0_0 *a1, void *a2)
{
    uint32_t v1, v2, v12, v19, v20, v32, v33, v42, v46, v53;
    uint64_t v3, v4, v5, v10, v13, v14, v15, v16, v17, v21, v22, v27, v34, v35, v40, v47, v48, v49, v50,
        v51, v54;
    struct s_1429dcef0_33 *v6;
    void *v7, *v11, *v23, *v26, *v28, *v29, *v30, *v36, *v37, *v39, *v41, *v43;
    uint8_t v8, v9, v18, v24, v25, v38;
    struct s_1429dcef0_36 *v31;
    struct s_1429dcef0_37 *v44;
    uint16_t v45;
    bool v52;
    uint8_t local_f0[20];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_a8[97];

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) != 0), 0)) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x30_64;
    v4 = v2 & (uint32_t)(uint64_t)a2;
    v5 = v4 << 5;
    v6 = (struct s_1429dcef0_33 *)(v3 + v5);
    v7 = *(ptr_u *)v6;
    v8 = v7 != NULL;
    v9 = v8;
    if (__builtin_expect(!!(((v7 != a2) & v8) == 1), 1)) {
        v5 = v3 + 32;
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + v5 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v6 = (struct s_1429dcef0_33 *)(v3 + v10);
            v11 = *(ptr_u *)v6;
            v9 = v11 != NULL;
            if (v11 == NULL) break;
            if (v11 == a2) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = v6->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = __clobbered_r10;
    }
    if ((int32_t)v12 > -1) {
        v13 = 0;
    } else {
        v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v12 & 0xf) << 6);
        v5 = ((v12 >> 4) & 0xffff) * *(uint32_u *)(v14 + 5532);
        v13 = *(uint64_u *)(*(uint64_u *)(v14 + 5520) + v5) & 0xffffffffffffff;
    }
    v15 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_a8 = v13;
    if (__builtin_expect(!!(((v15 + 0x1fffff >= v13) & (v15 <= v13)) == 1), 1)) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)local_a8 - v16;
        v18 = (v17 > 0xffffff) | ((uint64_t)local_a8 < v16);
        v5 = (v5 & 0xffffffffffffff00) | v18;
        if (__builtin_expect(!!(v18 == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            v13 = *(uint64_u *)local_a8;
        }
    }
    if (v13 == 0) {
        return;
    }
    v19 = a1->f0x8_32;
    if (v19 == 0) {
        return;
    }
    v20 = v19 - 1;
    v21 = a1->f0x10_64;
    v22 = v20 & (uint32_t)(uint64_t)a2;
    v23 = *(ptr_u *)(v21 + (v22 << 4));
    v24 = v23 != NULL;
    if (__builtin_expect(!!(((v23 != a2) & v24) != 1), 0)) {
        v25 = v24;
    } else {
        v26 = (void *)(v21 + 16);
        do {
            v22 = (uint32_t)(((v22 << 4) + (uint64_t)v26 - v21) >> 4) & v20;
            v27 = v22 << 4;
            v28 = *(ptr_u *)(v21 + v27);
            v25 = v28 != NULL;
        } while (v28 != NULL && v28 != a2);
    }
    if (v25 == 0) {
        return;
    }
    v29 = *(ptr_u *)(v21 + (v22 << 4) + 8);
    if (v29 == NULL) {
        return;
    }
    sub_1454bfed0(&local_cc, v6->f0x8_32);
    v30 = (void *)sub_144f61f30(local_cc);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[32] = 0;
    *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[96] = 1;
    sub_140066080(v30, 0, local_a8, 1, 0);
    sub_144f61f00(&local_d0);
    v31 = (struct s_1429dcef0_36 *)sub_144f61f30(local_d0);
    *(ptr_u *)local_f0 = a2;
    v32 = v31->f0x248_32;
    if (__builtin_expect(!!(v32 != 0), 1)) {
        v33 = v32 - 1;
        v34 = v31->f0x250_64;
        v35 = v33 & (uint32_t)(uint64_t)a2;
        v36 = (void *)(v34 + (v35 << 4));
        v37 = *(ptr_u *)v36;
        v38 = v37 != NULL;
        if (((v37 == a2) | (v37 == NULL)) == 0) {
            v39 = (void *)(v34 + 16);
            for (;;) {
                v35 = (uint32_t)(((v35 << 4) + (uint64_t)v39 - v34) >> 4) & v33;
                v40 = v35 << 4;
                v36 = (void *)(v34 + v40);
                v41 = *(ptr_u *)v36;
                v38 = v41 != NULL;
                if (v41 == NULL) break;
                if (v41 == a2) break;
            }
        }
        if (v38 != 0) {
            v42 = ((uint64_t)v36 - v34) >> 4;
            for (;;) {
                if (v32 == v42) break;
                v43 = (void *)(v34 + ((uint64_t)v42 << 4));
                if (*(uint64_u *)v43 == 0) goto continue_1429dd1d9;
                if (v42 == v32) break;
                v44 = *(ptr_u *)(v43 + 8);
                goto L_b37;
            continue_1429dd1d9:
                v42 = v42 + 1;
            }
        }
    }
    v44 = (struct s_1429dcef0_37 *)sub_140c275f0(v31->f0x270_64, a2);
    if (v44 != NULL) {
        sub_140c27880((void *)v31 + 584, local_c8, local_f0);
        if (*(uint8_t *)&local_c8[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_c8 + ((uint64_t)*(uint32_u *)&local_c8[12] << 4) + 8) = v44;
        }
    }
L_b37:
    v45 = v44->f0x70_16;
    v46 = v6->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((int32_t)v46 > -1), 0)) {
        v47 = 0;
    } else {
        v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v46 & 0xf) << 6);
        v47 = *(uint64_u *)(*(uint64_u *)(v48 + 5520) + ((v46 >> 4) & 0xffff) * *(uint32_u *)(v48 + 5532)) & 0xffffffffffffff;
    }
    v49 = *(uint64_u *)&g_14abce178;
    local_d8 = v47;
    if (__builtin_expect(!!(((v49 + 0x1fffff >= v47) & (v49 <= v47)) == 1), 0)) {
        v50 = *(uint64_u *)&g_14abce1e8;
        v51 = (uint64_t)&local_d8 - v50;
        if (((v51 > 0xffffff) | ((uint64_t)&local_d8 < v50)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v51 >> 9)) = 1;
            v47 = local_d8;
        }
    }
    v52 = v47 == 0;
    if (v52) {
        *(ptr_u *)local_f0 = v44;
        *(uint64_u *)&local_f0[8] = 0;
        *(uint32_u *)&local_f0[16] = 0xffffffff;
        v53 = 0xffffffff;
    } else {
        v54 = sub_145171ec0(v47);
        *(ptr_u *)local_f0 = v44;
        *(uint64_u *)&local_f0[8] = v47;
        *(uint32_u *)&local_f0[16] = 0xffffffff;
        *(uint32_u *)&local_f0[16] = (uint32_t)sub_145171ec0(v47);
        v53 = v54;
    }
    *(ptr_u *)local_c8 = local_f0;
    *(ptr_u *)&local_c8[8] = (void *)sub_1429dd970;
    *(ptr_u *)&local_c8[16] = (void *)sub_1429dd6b0;
    *(ptr_u *)&local_c8[24] = (void *)sub_1429dd6f0;
    VCALL(v29, 0)(v29, v45, local_c8, sub_1429dd6b0);
    if (*(uint64_u *)&local_f0[8] != 0) {
        sub_145171ef0(*(uint32_u *)&local_f0[16]);
    }
    if (!v52) {
        sub_145171ef0(v53);
    }
    if (*(uint8_t *)&local_a8[96] == 1) {
        sub_140065fd0(local_a8, __noarg);
    }
    return;
}

void sub_1429dd450(struct s_1429dd450_0 *a1, struct s_1429dd450_1 *a2)
{
    uint16_t v1;
    void *v2;
    struct s_140aeb590_16 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v1, 0, a1->f0x0_64);
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(v3);
    }
    sub_141c03350(v3, v2);
    v5 = *(uint64_u *)&g_14abce178;
    local_60 = (uint64_t)v3;
    if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_60 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_60 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_140aeb590_16 *)local_60;
        }
    }
    local_68 = (uint64_t)v3;
    if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_68 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_68 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
        }
    }
    v10 = a1->f0x8_64;
    local_70 = v10;
    if (((v5 + 0x1fffff >= v10) & (v5 <= v10)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_70 - v11;
        if (__builtin_expect(!!(((v12 > 0xffffff) | ((uint64_t)&local_70 < v11)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = local_70;
            v5 = *(uint64_u *)&g_14abce178;
        }
    }
    *(uint64_u *)local_38 = v10;
    v13 = local_68;
    local_58 = v13;
    if (((v5 + 0x1fffff >= v13) & (v5 <= v13)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&local_58 - v14;
        if (__builtin_expect(!!(((v15 > 0xffffff) | ((uint64_t)&local_58 < v14)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v13 = local_58;
        }
    }
    *(uint64_u *)local_50 = v13;
    if (((v5 + 0x1fffff >= v13) & (v5 <= v13)) == 1) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)local_50 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)local_50 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            v13 = *(uint64_u *)local_50;
        }
    }
    *(uint64_u *)&local_38[8] = v13;
    *(ptr_u *)local_50 = local_38;
    *(uint64_u *)&local_50[16] = 0x100000002;
    *(ptr_u *)&local_50[8] = local_28;
    sub_140b7b6b0(local_50);
    sub_145171ef0(v4);
    return;
}

void sub_1429dd6b0(struct s_1429dd6b0_0 *a1, struct s_1429dd6b0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        v1 = a2->f0x8_64;
        a1->f0x10_32 = 0xffffffff;
        if (v1 != 0) {
            a1->f0x10_32 = (uint32_t)sub_145171ec0(v1);
        }
    }
    return;
}

void sub_1429dd6f0(struct s_1429dd6f0_0 *a1)
{
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_145171ef0(a1->f0x10_32); return;
}

void sub_1429dd700(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v8, v9;
    uint32_t v2;
    uint8_t v5, v6;
    void *v7, *v10;

    v1 = a5;
    if (((a3 == 0) | (a1 == 0)) != 0) {
        return;
    }
    v2 = a1 - 1;
    v3 = v2 & (uint32_t)a3;
    v4 = *(uint64_u *)(a2 + (v3 << 4));
    v5 = v4 != 0;
    if (((v4 != a3) & v5) != 1) {
        v6 = v5;
    } else {
        v7 = a2 + 16;
        do {
            v3 = (uint32_t)(((v3 << 4) + (uint64_t)v7 - (uint64_t)a2) >> 4) & v2;
            v8 = v3 << 4;
            v9 = *(uint64_u *)(a2 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a3);
    }
    if (v6 != 0) {
        v10 = *(ptr_u *)(a2 + (v3 << 4) + 8);
        if (v10 != NULL) {
            VCALL(v10, 1)(v10, (uint32_t)a4, v1, a4); return;
        }
    }
    return;
}
