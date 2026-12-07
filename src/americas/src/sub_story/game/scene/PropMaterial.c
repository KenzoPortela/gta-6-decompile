#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_140165300.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/audio/audio_14242cc30.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_14544b420(struct s_14544b960_0 *a1, struct s_14544b420_1 *a2, struct s_14544b420_2 *a3)
{
    uint16_t v1;
    int32_t v2, v9, v12, v16, v17, v18, v22, v31, v32;
    uint128_t v3, v4;
    uint64_t v5, v10, v11, v19, v20, v29, v30;
    uint8_t v6, v8, v13;
    struct s_14544b420_32 *v7;
    void *v14, *v24;
    struct s_14544b420_2 *v15;
    struct s_14544b420_33 *v21;
    struct s_145006910_0 *v23;
    struct s_144dd33e0_1 *v25;
    struct s_14544b420_34 *v26, *v27;
    struct s_144dd3390_0 *v28;
    uint64_t local_6a0;
    uint8_t local_698[16];
    uint32_t local_684;
    uint32_t local_680;
    uint32_t local_67c;
    uint128_t local_678;
    uint8_t local_668[72];
    uint8_t local_620[724];
    uint8_t local_2ee[29];
    uint8_t local_2c8[616];

    sub_1452b3070(local_668);
    *(uint8_t *)&local_2ee[28] = *(uint8_t *)&local_2ee[28] | 4;
    *(uint32_u *)&local_620[260] = a3->f0xb0_32;
    *(uint32_u *)&local_620[680] = a3->f0xb6_16;
    *(uint32_u *)&local_620[720] = a3->f0xb8_16;
    *(uint32_u *)&local_620[708] = a3->f0xba_16;
    v1 = a3->f0x56_16;
    if (((uint8_t)v1 & 0x10) != 0) {
        *(uint16_u *)&local_620[556] = 0;
        v2 = 0;
    } else if (((uint8_t)v1 & 8) != 0) {
        v3 = *(uint128_u *)((void *)a3 + 152);
        v4 = a3->f0x94_32;
        *(uint128_t *)local_668 = v_shuffle32x4(v_shuffle32x4(insert128(v4, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        v2 = 0;
    } else {
        v5 = sub_145021a50(v1);
        if ((uint8_t)v5 == 0) {
            sub_144dd3330(a2->f0x10_32, &local_67c);
            v6 = (uint8_t)sub_140326540(local_67c);
        } else {
            v6 = v5;
        }
        *(uint64_u *)local_2c8 = 0x3f800000;
        *(uint64_u *)&local_2c8[8] = 0;
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2c8[32] = 0;
        *(uint64_u *)&local_2c8[40] = 0x3f800000;
        *(uint128_t *)&local_2c8[48] = 0;
        *(uint128_u *)&local_2c8[72] = 0;
        sub_144dd3330(a2->f0x10_32, &local_680);
        ((uint64_t (*)(FD_ANYARGS))sub_144dd3140)(a1, local_680, v6, local_2c8,   &a1,   &a3,   &a2,   &v7);
        if (v7->f0x48_64 == 0) {
            *(uint8_t *)&local_2ee[28] = *(uint8_t *)&local_2ee[28] | 0x82;
            v2 = 0;
        } else {
            *(uint128_t *)local_698 = 0;
            v8 = (uint8_t)sub_140165300(local_2c8, local_698);
            if (v8 != 0) {
                *(uint128_t *)local_668 = *(uint128_t *)local_698;
            }
            v2 = v8;
        }
    }
    v9 = (uint8_t)sub_140a093e0(a2, a3, local_668) | v2;
    v10 = (uint32_t)(int8_t)a3->f0x54_8;
    v11 = sub_140a093f0(a3->f0x56_16, (void *)a1 + v10 * 40 + 112, (void *)a1 + v10 * 72 + 5240, local_668);
    v12 = a3->f0x4_32;
    v13 = ((v12 | v9) != 0) | (uint8_t)v11;
    if (v12 != 0) {
        v14 = (void *)a3 + ((uint64_t)v12 << 3);
        v15 = a3;
        for (;;) {
            v16 = v15->f0xc_32;
            v17 = v15->f0x8_32;
            if (v17 == 0x66c9a772) {
                *(uint32_u *)&local_2ee[18] = v16;
            } else {
                v18 = *(uint32_u *)&local_668[68];
                if (v18 == 0) {
                    sub_14544b920(local_668, v17, v16, 1);
                } else {
                    v19 = (uint64_t)local_620;
                    v20 = (uint64_t)v18 << 3;
                    while (*(uint32_u *)v19 != v17) {
                        if (v20 == 8) {
                            sub_14544b920(local_668, v17, v16, 1);
                            goto continue_b15;
                        }
                        v19 = v19 + 8;
                        v20 = v20 - 8;
                    }
                    *(uint32_u *)(v19 + 4) = v16;
                }
            }
        continue_b15:
            if ((void *)&v15->f0x8_32 != v14) {
                v15 = (void *)v15 + 8;
            } else {
                break;
            }
        }
    }
    if (v13 != 0) {
        v21 = *(ptr_u *)&g_147bc1410;
        v22 = (uint32_t)(((uint64_t)a3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_620[696] = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        *(uint8_t *)&local_2ee[28] = *(uint8_t *)&local_2ee[28] | 2;
    }
    local_6a0 = 0xffffffffffffffff;
    *(uint128_t *)local_698 = 0;
    v23 = (struct s_145006910_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_145414e50(v23, a2->f0x8_64, local_698) != 0) {
        v24 = *(ptr_u *)local_698;
        v25 = *(ptr_u *)&local_698[8];
        if (__builtin_expect(!!((uint32_t)sub_144dd3460(v24, v25) == 64), 0)) {
            if (a3->f0xa8_64 != 0) {
                memset(&local_2c8[80], 0, 532);
                *(uint32_u *)&local_2c8[612] = 0xffffffff;
                *(uint64_u *)&local_2c8[600] = (uint8_t)sub_144dd33e0(v24, v25, 64, 1) != 0 ? (uint64_t)v24 : 0;
                v26 = (struct s_14544b420_34 *)a3->f0xa8_64;
                sub_1452178c0(VCALL(v26, 44)(v26), &local_2c8[84]);
                sub_145217a30(&local_6a0, *(uint64_u *)&local_2c8[600], local_2c8, *(uint32_u *)&local_2c8[80], &local_2c8[84], *(uint32_u *)&local_2c8[596]);
            }
        } else {
            sub_145213fe0((uint8_t)a2->f0x8_32, a2->f0xc_32, &local_6a0);
        }
    }
    v27 = (struct s_14544b420_34 *)a3->f0xa8_64;
    if (__builtin_expect(!!(v27 != NULL && v27->f0x30_8 == 2), 0)) {
        if (VCALL(v27, 45)(v27, 0)   != 0) {
            *(uint128_t *)local_2c8 = 0;
            sub_144dd3330(a2->f0x10_32, &local_684);
            v28 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            if ((uint8_t)sub_144dd3360(v28, local_684, local_2c8) != 0) {
                v29 = sub_145021a50(a3->f0x56_16);
                local_678 = *(uint128_t *)local_2c8;
                v30 = sub_14242cc30(&local_678, (uint32_t)v29);
                if ((uint16_t)v30 != 0xffff) {
                    *(uint8_t *)&local_2ee[22] = v30;
                }
            }
        }
    }
    v31 = a3->f0xbc_32;
    if (v31 != 0) {
        sub_140ca3230(local_668, 0x4ed90d92, v31);
    }
    v32 = a3->f0xa0_32;
    if (v32 != 0) {
        sub_140ca3230(local_668, 0xa0165cff, v32);
    }
    sub_145213ee0(&local_6a0, local_2c8);
    if (*(uint32_u *)local_2c8 - 1 <= 0xfffffffc) {
        sub_14544b960(a1, local_6a0, local_668, (void *)a3 + 140);
    }
    sub_144de1380(local_2ee);
    return;
}

int8_t sub_14544b920(struct s_14544b920_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1;
    void *v2;

    if ((((int32_t)(as_u32(a3) & 0x7fffffff) > 2139095039) & a4) == 0) {
        v1 = a1->f0x44_32;
        if (__builtin_expect(!!(v1 != a1->f0x40_32), 1)) {
            a1->f0x44_32 = v1 + 1;
            v2 = (void *)a1 + ((uint64_t)v1 << 3);
            *(uint32_u *)(v2 + 72) = a2;
            *(float_u *)(v2 + 76) = a3;
            return 1;
        }
    }
    return 0;
}

void sub_14544b960(struct s_14544b960_0 *a1, uint64_t a2, struct s_14544bea0_1 *a3, struct s_1404a7310_2 *a4)
{
    struct s_14544b960_33 *v1, *v5;
    uint8_t v2, v24;
    uint64_t v3, v9, v10, v27, v28, v30, v31, v34, v36, v38, v39, v43, v44, v46, v47;
    struct s_14544b960_32 *v4, *v13;
    void *v6, *v21, *v22;
    struct s_14544b960_39 *v7;
    uint32_t v8, v17, v19, v20, v29, v37, v41, v42, v45;
    uint128_t v11;
    struct s_14544b960_35 *v12;
    struct s_14544b960_36 *v14;
    struct s_14544b960_37 *v15;
    struct s_14544b960_42 *v16;
    struct s_14544b960_43 *v18;
    struct s_14544b960_44 *v23;
    struct s_144dd3550_0 *v25;
    struct s_14544b960_45 *v26;
    struct s_14544b960_38 *v32;
    int32_t v33;
    struct s_140a09c10_0 *v35;
    struct s_14544b960_41 *v40;
    uint32_t local_3f0;
    uint8_t local_3e8[72];
    uint8_t local_3a0[680];
    uint8_t local_6e[30];

    sub_14544bea0(local_3e8, a3);
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 4;
    v1 = (struct s_14544b960_33 *)sub_144dd26c0(a1->f0x40_64);
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        v3 = sub_145124c20(v2, v1->f0x9c_32);
        v4 = (struct s_14544b960_32 *)a1->f0x40_64;
        if ((uint8_t)v3 == 0) {
            if (*(uint8_t *)(sub_144dd26c0(v4) + 48) != 4) goto L_b4;
            v5 = (struct s_14544b960_33 *)sub_144de6230(v1->f0x9c_32);
            if (v5 == NULL) goto L_b4;
            if (v5->f0x30_8 != 3) goto L_b4;
        } else {
            v5 = (struct s_14544b960_33 *)sub_144f3d090(v4->f0x290_64);
            if (v5 == NULL) goto L_b4;
        }
    } else {
        v5 = v1;
    }
    v6 = (void *)sub_144dd30b0(v5->f0x9c_32);
    if (v6 != NULL) {
        *(uint64_u *)&local_3a0[672] = VCALL(v6, 20)(v6, 0);
    }
    if (__builtin_expect(!!(v1->f0x30_8 == 4), 0)) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] | 4;
        }
        v7 = (struct s_14544b960_39 *)class_1462e68f0__vf44((struct class_1462e68f0 *)v5);
        if (v7 != NULL) {
            if ((v7->f0x120_8 & 1) != 0) {
                v8 = *(uint32_u *)&local_3e8[68];
                if (v8 != 0) {
                    v9 = (uint64_t)local_3a0;
                    v10 = (uint64_t)v8 << 3;
                    do {
                        if (*(uint32_u *)v9 == 0xdb583619) {
                            *(uint32_u *)(v9 + 4) = 0x3f800000;
                            goto L_b4;
                        }
                        v9 = v9 + 8;
                        v10 = v10 - 8;
                    } while (v10 != 0);
                }
                sub_14544b920(local_3e8, 0xdb583619, 1.0f, 1);
            }
        }
    }
L_b4:
    if (*(uint64_u *)&local_3a0[672] == 0) {
        *(uint8_t *)&local_6e[22] = 0;
    }
    sub_1452b3020(local_3e8, 0x4e488da2);
    if (__builtin_expect(!!(*(uint8_t *)(((void * (*)(FD_ANYARGS))sub_144dd26c0)(a1->f0x40_64, 162)   + 48) != 3), 1)) {
        v11 = 0;
    } else {
        v12 = (struct s_14544b960_35 *)sub_144dd26c0(a1->f0x40_64);
        v13 = (struct s_14544b960_32 *)a1->f0x40_64;
        v14 = (struct s_14544b960_36 *)sub_144dd9c70(VCALL(v13, 44)(v13), 0xcadd9676);
        if (v14 != NULL && (*(uint8_t *)(v14->f0x48_64 + 30) & 8) != 0) {
            v11 = v14->f0x6f0_32;
        } else {
            v11 = 0;
        }
        v15 = (struct s_14544b960_37 *)sub_144fbf8e0(v12->f0x9c_32);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            if (v15->f0x1c_32 != 0) {
                v16 = *(ptr_u *)v15->f0x20_64;
                if (v16 != NULL) {
                    v17 = v16->f0xc0_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14abbe2e8;
                        v19 = v17 & 0x1ffff;
                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                        if ((~v20 & v18->f0x30_32) == 0) {
                            if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                                v21 = (void *)v18->f0x0_64;
                                if (v21 != NULL) {
                                    v22 = v21 + v19 * v18->f0x8_32;
                                    if (*(uint64_u *)(v22 + 32) != 0) {
                                        v23 = (struct s_14544b960_44 *)sub_144e7de50(v22, 0xffffffff);
                                        if (v23 != NULL && v23->f0x198_32 != 0) {
                                            v24 = v23->f0x1a0_32;
                                            v25 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                            sub_145213fe0(v24, 0xffffffff, &local_3f0);
                                            v26 = (struct s_14544b960_45 *)sub_144dd3550(v25, local_3f0, 10);
                                            if (v26 != NULL) {
                                                v27 = sub_14077d830(v26->f0x8_8);
                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PropMaterial",   &v28);
                                                v29 = *(uint32_u *)&local_3e8[68];
                                                if (__builtin_expect(!!(v29 != 0), 0)) {
                                                    v30 = (uint64_t)local_3a0;
                                                    v31 = (uint64_t)v29 << 3;
                                                    do {
                                                        if (*(uint32_u *)v30 == (uint32_t)v28) {
                                                            *(uint32_u *)(v30 + 4) = v27;
                                                            goto L_b8;
                                                        }
                                                        v30 = v30 + 8;
                                                        v31 = v31 - 8;
                                                    } while (v31 != 0);
                                                }
                                                sub_14544b920(local_3e8, (uint32_t)v28, (uint32_t)v27, 1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b8:
        v32 = (struct s_14544b960_38 *)sub_144da10f0(v12->f0x9c_32);
        if (v32 != NULL && (v32->f0x3c4_8 & 4) != 0) {
            v33 = v32->f0x3b8_32;
            if (v33 >= 1) {
                v34 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v32 + (v34 << 2) + 850) << 16 == 0x1620000) break;
                    v34 = v34 + 1;
                    if ((uint64_t)v33 == v34) goto L_b10;
                }
                v35 = (struct s_140a09c10_0 *)sub_144f3ea60(v32->f0x658_64, 354, 1);
                if (v35 != NULL) {
                    v36 = sub_140a09c10(v35);
                    v37 = *(uint32_u *)&local_3e8[68];
                    if (v37 != 0) {
                        v38 = (uint64_t)local_3a0;
                        v39 = (uint64_t)v37 << 3;
                        do {
                            if (*(uint32_u *)v38 == 0x96362fa7) {
                                *(uint32_u *)(v38 + 4) = v36;
                                goto L_b39;
                            }
                            v38 = v38 + 8;
                            v39 = v39 - 8;
                        } while (v39 != 0);
                    }
                    sub_14544b920(local_3e8, 0x96362fa7, (uint32_t)v36, 1);
                L_b39:
                    v40 = (struct s_14544b960_41 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), (uint32_t)v36);
                    if (v40 != NULL) {
                        v41 = v40->f0xc_32;
                        v42 = *(uint32_u *)&local_3e8[68];
                        if (v42 != 0) {
                            v43 = (uint64_t)local_3a0;
                            v44 = (uint64_t)v42 << 3;
                            do {
                                if (*(uint32_u *)v43 == 0x5317f2ea) {
                                    *(uint32_u *)(v43 + 4) = v41;
                                    goto L_b10;
                                }
                                v43 = v43 + 8;
                                v44 = v44 - 8;
                            } while (v44 != 0);
                        }
                        sub_14544b920(local_3e8, 0x5317f2ea, v41, 1);
                    }
                }
            }
        }
    }
L_b10:
    v45 = *(uint32_u *)&local_3e8[68];
    if (v45 != 0) {
        v46 = (uint64_t)local_3a0;
        v47 = (uint64_t)v45 << 3;
        do {
            if (*(uint32_u *)v46 == 0x644dcf02) {
                *(uint32_u *)(v46 + 4) = v11;
                goto L_14544bacc;
            }
            v46 = v46 + 8;
            v47 = v47 - 8;
        } while (v47 != 0);
    }
    sub_14544b920(local_3e8, 0x644dcf02, v11, 1);
L_14544bacc:
    *(uint8_t *)&local_6e[29] = (*(uint8_t *)&local_6e[29] & 0x3f) | 0x40;
    sub_1404a7310(a1, a2, a4, local_3e8, 0);
    sub_144de1380(local_6e);
    return;
}
