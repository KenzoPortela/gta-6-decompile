#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a58430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_142d32280.h"
#include "americas/src/sub_story/game/peds/peds_142d322a0.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_142d5a990.h"
#include "americas/src/sub_story/game/renderer/renderer_143600380.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/peds/peds_1457ede60.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

int32_t class_146524520::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                return sub_143a58590(this);
            }
            sub_143a58bf0(this);
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a58e50(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_143a58cc0(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143a59010(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a58e80(this);
            break;
        case 3:
            if (!(a3 == 2)) {
                if (a3 == 1) {
                    return sub_143a594a0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143a590b0(this);
            } else {
                sub_143a595d0(*(uint32_u *)(this->f0x10_64 + 156));
            }
            break;
        case 4:
            if (!(a3 == 2)) {
                if (a3 == 1) {
                    return sub_143a597e0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143a59630(this);
            } else {
                sub_143a59960(this);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_146524520::vf31()
{
    struct s_140dfcea0_0 *v1;

    v1 = (struct s_140dfcea0_0 *)sub_144fdf400(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140dfce50(v1, 6); return;
}

int32_t sub_143a58590(struct class_146524520 *a1)
{
    struct s_143a58590_33 *v1;
    uint32_t v2, v16, v19, v20, v29, v32, v33, v36, v37, v39, v44, v45, v46, v49, v52;
    struct s_1404ae870_0 *v3;
    void *v4, *v14, *v15, *v21, *v38;
    struct s_143a58590_34 *v5, *v7, *v40;
    uint128_t v6, v10, v12, v22, v24, v25, v26, v27, v28, v50, v51;
    struct s_143a5a440_1 *v8;
    struct s_143a5a310_1 *v9;
    struct s_143a5a310_1 *v11;
    struct s_140373390_0 *v13;
    uint64_t v17, v30, v34, v41, v43;
    struct s_143a58590_35 *v18;
    struct s_143a5a310_1 *v23;
    struct s_143a58590_38 *v31;
    struct s_143a58590_39 *v35;
    struct s_143a58590_40 *v42;
    uint8_t v47;
    struct s_143a58590_37 *v48;
    uint64_t local_370;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[56];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[392];

    v1 = (struct s_143a58590_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1404ae870_0 *)sub_144fdf400(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1404ae870(v3, 0x3300fc69, 6);
        }
        local_298 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_298, local_288);
        v4 = ((char *)((void *)a1)) + 272;
        *(uint128_t *)v4 = *(uint128_t *)local_288;
        sub_143a5a120(a1);
        v5 = (struct s_143a58590_34 *)a1->f0x100_64;
        if (v5 != NULL) {
            v6 = *(uint128_t *)v4;
            local_2b8 = u128(0x451c4000451c4000, 0x451c4000451c4000);
            local_2a8 = v6;
            if ((uint8_t)sub_143a5a310(&local_2a8, v5, &local_2b8) == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v7 = (struct s_143a58590_34 *)a1->f0x100_64;
                if (v7 != NULL) {
                    sub_1452dfd90(v7, ((char *)((void *)a1)) + 256);
                }
                a1->f0x100_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                v5 = (struct s_143a58590_34 *)a1->f0x100_64;
            }
        }
        v8 = (struct s_143a5a440_1 *)sub_143a5a3f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (((v8 == NULL) | (v5 != NULL)) == 0) {
            v9 = (struct s_143a5a310_1 *)sub_1409df720(v8);
            v10 = *(uint128_t *)v4;
            local_2d8 = u128(0x451c4000451c4000, 0x451c4000451c4000);
            local_2c8 = v10;
            if ((uint8_t)sub_143a5a310(&local_2c8, v9, &local_2d8) != 0) {
                sub_14546b690(((char *)((void *)a1)) + 256, v9);
            }
            v5 = (struct s_143a58590_34 *)a1->f0x100_64;
        }
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v11 = (struct s_143a5a310_1 *)sub_143a5a440(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8);
            v12 = *(uint128_t *)v4;
            local_2f8 = u128(0x451c4000451c4000, 0x451c4000451c4000);
            local_2e8 = v12;
            if ((uint8_t)sub_143a5a310(&local_2e8, v11, &local_2f8) != 0) {
                sub_14546b690(((char *)((void *)a1)) + 256, v11);
                if (a1->f0x100_64 != 0) goto L_b29;
            }
            v13 = (struct s_140373390_0 *)sub_144f20050(v1->f0x9c_32);
            if (v13 == NULL) {
                local_370 = 0;
            } else {
                sub_140373390(v13, ((struct s_140064f50_2 *)(local_288)));
                v14 = *(ptr_u *)&local_288[8];
                v15 = *(ptr_u *)&local_288[16];
                if (v14 == v15) {
                    local_370 = 0;
                } else {
                    local_370 = 0;
                    do {
                        v16 = *(uint32_u *)v14;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 == 0x1ffff) goto continue_b25;
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                        if (v18 == NULL) goto continue_b25;
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b25;
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) != v20) goto continue_b25;
                        v21 = (void *)v18->f0x0_64;
                        if (v21 == NULL) goto continue_b25;
                        *(ptr_u *)local_288 = v14;
                        local_370 = 0;
                        v22 = *(uint128_t *)v4;
                        v23 = ((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32));
                        v24 = u128(0x45c8000045c80000, 0x45c8000045c80000);
                        for (;;) {
                            local_368 = v24;
                            local_358 = v22;
                            if (__builtin_expect(!!((uint8_t)sub_143a5a310(&local_358, v23, &local_368) != 0), 1)) {
                                local_348 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                                sub_144dc3790(&local_348, local_338);
                                v25 = *(uint128_t *)local_338;
                                local_370 = (uint64_t)v23;
                                v26 = v_fsub32x4(v25, v22);
                                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                v24 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            }
                            v14 = ((char *)(v14)) + 4;
                            for (;;) {
                                if (v14 == v15) goto L_b28;
                                v29 = *(uint32_u *)v14;
                                v30 = (uint64_t)v29 & 0x1ffff;
                                if (v30 != 0x1ffff) {
                                    v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                    if (v31 != NULL) {
                                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                            v33 = v31->f0x30_32;
                                            if ((v32 & v33) != v33) {
                                                v34 = 0;
                                                goto continue_b58;
                                            }
                                            v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                                            goto continue_b58;
                                        }
                                    }
                                }
                                v34 = 0;
                            continue_b58:
                                if (v34 != 0) {
                                    if ((uint32_t)v30 == 0x1ffff) goto L_b28;
                                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                    if (v35 == NULL) goto L_b28;
                                    v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
                                    if (((v36 >> 17) & 0x3ff) != v29 >> 22) goto L_b28;
                                    v37 = v35->f0x30_32;
                                    if ((v36 & v37) != v37) goto L_b28;
                                    break;
                                }
                                v14 = ((char *)(v14)) + 4;
                            }
                            v38 = (void *)v35->f0x0_64;
                            if (v38 == NULL) goto L_b28;
                            v23 = ((struct s_1400016d0_33 *)(((char *)(v38)) + v35->f0x8_32 * (uint32_t)v30));
                        }
                    continue_b25:
                        v14 = ((char *)(v14)) + 4;
                    } while (v14 != v15);
                }
            }
        L_b28:
            sub_14546b690(((char *)((void *)a1)) + 256, ((struct s_1400016d0_33 *)(local_370)));
            if (a1->f0x100_64 == 0) {
                return 0;
            }
        }
    L_b29:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_288))->ctor();
        v39 = *(uint32_u *)&local_288[64];
        v40 = (struct s_143a58590_34 *)a1->f0x100_64;
        v41 = (uint64_t)v39 & 0x1ffff;
        if (__builtin_expect(!!(v41 != 0x1ffff), 0)) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                v43 = 0;
            } else {
                v44 = v42->f0x30_32;
                v45 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                v43 = (((v39 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0;
            }
        } else {
            v43 = 0;
        }
        if (v43 != (uint64_t)v40) {
            if (v40 == NULL) {
                v46 = 0x1ffff;
            } else {
                v47 = v40->f0x30_8;
                v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
                v49 = (uint32_t)(((uint64_t)v40 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                v46 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_288[64] = v46;
        }
        if (*(uint32_u *)&local_288[112] != 6) {
            *(uint32_u *)&local_288[112] = 6;
        }
        if (*(uint32_u *)&local_288[136] != 0) {
            *(uint32_u *)&local_288[136] = 0;
        }
        *(uint64_u *)&local_338[48] = 0;
        v50 = *(uint64_u *)&local_288[200];
        *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((v50 | (*(uint128_t *)&local_338[32] ^ *(uint128_u *)&local_288[184])) != 0), 0)) {
            v51 = *(uint128_u *)&local_338[32];
            *(uint64_u *)&local_288[200] = *(uint64_u *)&local_338[48];
            *(uint128_u *)&local_288[184] = v51;
        }
        *(uint32_u *)&local_288[388] = 0;
        *(uint32_u *)&local_288[308] = 0x40000000;
        v52 = *(uint32_u *)&local_288[184];
        if (!((v52 >> 18) & 1)) {
            *(uint32_u *)&local_288[184] = v52 | 0x40000;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_288))))), 0);
        v2 = 0;
    }
    return v2;
}

void sub_143a58bf0(struct class_146524520 *a1)
{
    struct s_143a5a0e0_1 *v1, *v5;
    struct s_143a58bf0_32 *v2;
    struct s_143a58bf0_33 *v3;
    uint64_t v4;

    v1 = (struct s_143a5a0e0_1 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_143a58bf0_32 *)a1->f0x10_64;
        if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v3 = (struct s_143a58bf0_33 *)sub_144dd7540(v2->f0x9c_32);
            if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
                v4 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
        if ((uint8_t)sub_143a5a0e0(v2, v1) == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v5 = (struct s_143a5a0e0_1 *)a1->f0x100_64;
            if (v5 != NULL) {
                sub_1452dfd90(v5, ((char *)((void *)a1)) + 256);
            }
            a1->f0x100_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    v4 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_143a58cc0(struct class_146524520 *a1)
{
    struct s_143a58cc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12, *v15;
    uint16_t v11;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_4c8;
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[36];

    local_4c8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_4c8);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v10))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = *(uint16_u *)&local_100[18];
            local_4b8 = (uint64_t)&g_1466e1680;
            if (v11 != 0) {
                v12 = *(ptr_u *)&local_100[8];
                v13 = (uint32_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = ((char *)(v12)) + v14;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        sub_1450cb0e0(v16, v15);
                    }
                    v14 = v14 + 8;
                    *(uint64_u *)v15 = 0;
                } while (v13 != v14);
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v18 = (struct s_1450cb0e0_0 *)local_108;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, &local_108);
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143a58e50(struct class_146524520 *a1)
{
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_143a58e80(struct class_146524520 *a1)
{
    struct s_143a58e80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12, *v15;
    uint16_t v11;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_4c8;
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[36];

    local_4c8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_4c8);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v10))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            local_4b8 = (uint64_t)&g_1466e1680;
            a1->f0x156_8 = 0;
            v11 = *(uint16_u *)&local_100[18];
            if (v11 != 0) {
                v12 = *(ptr_u *)&local_100[8];
                v13 = (uint32_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = ((char *)(v12)) + v14;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        sub_1450cb0e0(v16, v15);
                    }
                    v14 = v14 + 8;
                    *(uint64_u *)v15 = 0;
                } while (v13 != v14);
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v18 = (struct s_1450cb0e0_0 *)local_108;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, &local_108);
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_143a59010(struct class_146524520 *a1)
{
    struct s_143a59010_32 *v1;
    struct s_143a59010_33 *v2;
    uint16_t v3;
    uint32_t v4;
    uint64_t v5;
    struct s_143a59010_34 *v6;

    if (__builtin_expect(!!(a1->f0x156_8 == 0), 1)) {
        v1 = (struct s_143a59010_32 *)a1->f0x10_64;
        v2 = (struct s_143a59010_33 *)sub_144efb270(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x13c_32 != 0) {
            sub_143a5a030(v1);
            a1->f0x156_8 = 1;
        }
    }
    v3 = a1->f0xca_16;
    v4 = a1->f0x68_32;
    v5 = a1->f0x20_64;
    if ((uint8_t)sub_143a5a050(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if (((uint32_t)v3 & 1) == 0 && v4 != 0) {
            if (v5 != 0) {
                return 0;
            }
        }
    }
    v6 = (struct s_143a59010_34 *)sub_140de5ee0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 == NULL) {
        return 1;
    }
    v6->f0x1660_8 = v6->f0x1660_8 | 2;
    return 1;
}

void sub_143a590b0(struct class_146524520 *a1)
{
    struct s_143a590b0_32 *v1;
    struct s_143a590b0_33 *v2;
    uint64_t v3, v6, v12, v16, v17, v18, v19, v22, v30, v31, v32, v33, v36;
    struct s_143a590b0_34 *v4;
    uint32_t v5, v7, v8, v9, v10, v14, v21, v25, v28, v35;
    void *v11, *v13, *v23, *v24, *v26, *v37, *v38;
    struct s_143a590b0_35 *v15;
    bool v20, v34;
    struct s_143a590b0_36 *v27;
    struct s_143a590b0_37 *v29;
    uint8_t local_1a0[8];
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143a590b0_32 *)a1->f0x10_64;
    v2 = (struct s_143a590b0_33 *)sub_144dd7510(v1->f0x9c_32);
    v3 = sub_143a59c80(v1, v2);
    if (v3 != 0) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6) & 0xfffe0000;
        v8 = v7 + v5;
        a1->f0x15c_32 = v8;
        if (v8 == 0x1ffff) {
            return;
        }
        v9 = *(uint32_u *)(v4->f0x28_64 + v6);
        if ((v9 & 0x7fe0000) != v7) {
            return;
        }
        v10 = v4->f0x30_32;
        if ((v9 & v10) != v10) {
            return;
        }
        v11 = (void *)v4->f0x0_64;
        if (v11 == NULL) {
            return;
        }
        v12 = v5 * v4->f0x8_32;
        *(uint32_u *)&local_198[40] = 0;
        *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_198 = (void *)&g_146714218;
        *(uint128_t *)&local_198[48] = 0;
        *(uint32_u *)&local_198[64] = 0x104083;
        *(uint128_u *)&local_198[72] = 0;
        *(uint32_u *)&local_198[88] = 0;
        v13 = ((char *)(v11)) + v12;
        *(uint64_u *)&local_198[92] = 0xbf800000;
        *(uint8_t *)&local_198[100] = 0;
        *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_198[168] = 0;
        *(uint8_t *)&local_198[184] = 0;
        *(uint128_t *)&local_198[192] = 0;
        *(uint32_u *)&local_198[208] = 0;
        *(uint64_u *)&local_198[212] = 0x42700000;
        *(uint8_t *)&local_198[220] = 0;
        *(uint128_t *)&local_198[224] = 0;
        *(uint32_u *)&local_198[244] = 0;
        *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[92] = 0x40800000;
        *(uint32_u *)&local_198[212] = 0x42700000;
        *(uint32_u *)&local_198[240] = 0x1ffff;
        local_58 = 0;
        local_48 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
            *(uint32_u *)&local_198[244] = 0;
        }
        *(uint128_t *)&local_198[272] = 0;
        *(uint128_t *)&local_198[128] = 0;
        sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(v13)));
        *(uint32_u *)&local_198[92] = 0x40a00000;
        *(uint32_u *)&local_198[212] = 0x42200000;
        sub_145760340(local_1a0, 1);
        v14 = *(uint32_u *)local_1a0;
        *(uint32_u *)&local_198[64] = v14;
        if (__builtin_expect(!!((~v14 & 0x10200) != 0), 0)) {
            *(uint32_u *)&local_198[64] = v14 | 0x10200;
        }
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (v23 == NULL) break;
                v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v24);
                }
                ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v24))->ctor(((struct s_140fdecc0_1 *)(local_198)), 8);
                v25 = *(uint32_u *)&g_14a03165c;
                *(ptr_u *)local_1a0 = v24;
                v26 = ((char *)(v24)) + 656;
                *(uint32_u *)v26 = *(uint32_u *)v26 | v25;
                sub_14176da20(((struct class_1463ca1c0 *)(v24)), 1);
                sub_141465d40(v2, local_1a0);
                v27 = (struct s_143a590b0_36 *)sub_144e24670(v2->f0x9c_32);
                if (v27 != NULL) {
                    v28 = v27->f0x10_32;
                    if (!((v28 >> 17) & 1)) {
                        v27->f0x10_32 = v28 | 0x20000;
                        if ((v27->f0x30_64 | v27->f0x20_64) != 0) {
                            ((fn_t)v27->f0x38_64)(((char *)((void *)v27)) + 32, 17);
                        }
                    }
                }
                v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v30 = v29->f0x20_64;
                for (;;) {
                    if ((uint32_t)v30 == 0x1fffe) break;
                    v31 = (uint64_t)(uint32_t)v30 << 2;
                    v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                    v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                    v34 = v30 == v33;
                    if (v30 == v33) {
                        v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                        v36 = v29->f0x28_64 + v31;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                        v37 = (void *)v29->f0x0_64;
                        if (v37 == NULL) break;
                        v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                        if (v29->f0x18_64 != 0) {
                            sub_14004c030(v29, v38);
                        }
                        ((struct class_14666b350 *)((struct class_14666b350 *)v38))->ctor(v2, 16, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v38)), 0);
                        a1->f0x130_32 = 0xbf800000;
                        return;
                    }
                    v30 = v34 ? v30 : v33;
                }
                __trap("bp");
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
    a1->f0x15c_32 = 0x1ffff;
    return;
}

int32_t sub_143a594a0(struct class_146524520 *a1)
{
    uint64_t v1, v2;
    struct s_143a594a0_33 *v3;
    struct s_143a59f20_0 *v4;
    struct s_143a594a0_34 *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
        v1 = 4;
    } else if (a1->f0x68_32 == 0) {
        v1 = 4;
    } else {
        if (a1->f0x20_64 != 0) {
            v2 = a1->f0x10_64 + 156;
            v3 = (struct s_143a594a0_33 *)sub_144dd7540(*(uint32_u *)v2);
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v1 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                return 0;
            }
            v4 = (struct s_143a59f20_0 *)v3->f0x898_64;
            if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 1) {
                v1 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                return 0;
            }
            if ((uint8_t)sub_143a59d50(a1, v4) == 0) {
                if ((uint8_t)sub_143a599a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) != 0) {
                    v5 = (struct s_143a594a0_34 *)sub_140de5ee0(*(uint32_u *)v2);
                    if (v5 == NULL) {
                        return 1;
                    }
                    v5->f0x1660_8 = v5->f0x1660_8 | 2;
                    return 1;
                }
                if ((uint8_t)sub_143a59f20(v4) == 0) {
                    v6 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                    local_48 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_48, &local_38);
                    v7 = v_fsub32x4(local_38, v6);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return 0;
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            return 0;
        }
        v1 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

void sub_143a595d0(uint32_t a1)
{
    struct s_143a595d0_32 *v1;
    struct s_143a595d0_33 *v2;
    uint32_t v3;

    v1 = (struct s_143a595d0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143a595d0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((v3 >> 17) & 1) {
            v2->f0x10_32 = v3 & 0xfffdffff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 17); return;
            }
        }
    }
    return;
}

void sub_143a59630(struct class_146524520 *a1)
{
    struct s_143a59630_32 *v1;
    struct s_1457617d0_0 *v2;
    uint64_t v3, v6;
    struct s_143a59630_33 *v4;
    uint32_t v5, v7, v8, v9, v10;
    void *v11, *v12;
    uint8_t local_438[16];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_143a59630_32 *)a1->f0x10_64;
    v2 = (struct s_1457617d0_0 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint64_u *)local_438 = 0xffffffff00000001;
        *(uint64_u *)&local_438[8] = 0;
        sub_1457617d0(v2, ((struct s_1457617d0_1 *)(local_438)));
        v1 = (struct s_143a59630_32 *)a1->f0x10_64;
    }
    v3 = sub_143a59c80(v1, v2);
    if (v3 == 0) {
        a1->f0x15c_32 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6) & 0xfffe0000;
        v8 = v7 + v5;
        a1->f0x15c_32 = v8;
        if (v8 != 0x1ffff) {
            v9 = *(uint32_u *)(v4->f0x28_64 + v6);
            if ((v9 & 0x7fe0000) == v7) {
                v10 = v4->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v4->f0x0_64;
                    if (v11 != NULL) {
                        if ((int32_t)a1->f0x150_32 <= -1) {
                            v12 = ((char *)(v11)) + v5 * v4->f0x8_32;
                            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                            *(uint32_u *)&local_428[144] = 0xcc4bf005;
                            sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(v12)), 0);
                            sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 88, ((struct s_14048acc0_3 *)(local_428)), 1);
                            sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 336, ((struct s_1401013c0_1 *)(local_288)), 1);
                            sub_1452a2430(local_100);
                            sub_1452a2430(local_2a0);
                        }
                    }
                }
            }
        }
    }
    a1->f0x154_16 = 0;
    a1->f0x158_32 = 0;
    return;
}

int32_t sub_143a597e0(struct class_146524520 *a1)
{
    struct s_143a597e0_33 *v1;
    struct s_143a597e0_34 *v2;
    struct s_143a59ae0_0 *v3;
    struct s_143a597e0_35 *v4;
    uint16_t v5;
    uint64_t v6;
    uint8_t local_28[8];

    v1 = (struct s_143a597e0_33 *)a1->f0x10_64;
    v2 = (struct s_143a597e0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return 0;
    }
    v3 = (struct s_143a59ae0_0 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_143a599a0(v1, v3) != 0), 0)) {
        v4 = (struct s_143a597e0_35 *)sub_140de5ee0(v1->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        v4->f0x1660_8 = v4->f0x1660_8 | 2;
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_28 = 0;
    }
    sub_143600380(v1->f0x9c_32, local_28);
    if ((uint8_t)sub_143a599c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x15c_32) == 0) {
        if (*(int8_t *)local_28 > -1) {
            return 0;
        }
        sub_143a59c30(a1, v3);
        return 0;
    }
    a1->f0x158_32 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint32_u *)local_28;
    if ((v5 >> 8) & 1) {
        if ((uint8_t)sub_143a59a70(a1->f0x15c_32, v1) == 0) {
            return 0;
        }
    }
    if (a1->f0x154_8 != 0) {
        return 0;
    }
    a1->f0x154_8 = 1;
    if ((v5 >> 10) & 1) {
        v6 = sub_143a59ae0(v3);
        if (!((v5 >> 11) & 1) || (uint8_t)v6 == 0) {
            return 0;
        }
    } else if (!((v5 >> 11) & 1)) {
        return 0;
    }
    sub_143a59b20(a1->f0x15c_32, v3);
    return 0;
}

void sub_143a59960(struct class_146524520 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 336, 0);
    a1->f0x15c_32 = 0x1ffff;
    return;
}

int8_t sub_143a599a0(struct s_143a59c80_0 *a1, void *a2)
{
    bool v1;

    v1 = sub_143a59c80(a1, a2) == 0;
    return v1;
}

int8_t sub_143a599c0(struct s_143a599c0_0 *a1, uint32_t a2)
{
    struct s_143a599c0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_143a599c0_33 *v6;
    struct s_1452b35c0_0 *v7;
    struct s_143a599c0_34 *v8;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = (struct s_143a599c0_33 *)sub_144efb270(*(uint32_u *)(((char *)(v5)) + 156));
    if (v6 != NULL && v6->f0x13c_32 != 0) {
        return 0;
    }
    v7 = (struct s_1452b35c0_0 *)sub_144f20050(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_143a599c0_34 *)sub_1452b35c0(v7, v5);
        if (__builtin_expect(!!(v8 != NULL && (v8->f0x215_8 & 2) != 0), 1)) {
            if (__builtin_expect(!!((int32_t)v8->f0x208_32 < 1), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143a59a70(uint32_t a1, struct s_142d5a990_0 *a2)
{
    struct s_143a59a70_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_142d5a990(a2, ((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)));
            return 1;
        }
    }
    return 0;
}

int8_t sub_143a59ae0(struct s_143a59ae0_0 *a1)
{
    bool v1;

    v1 = sub_14506c3d0(a1->f0x9c_32) != 0;
    if (__builtin_expect(!!(v1), 0)) {
        sub_1457ede60(a1, 0xc91d8b07);
    }
    return v1;
}

void sub_143a59b20(uint32_t a1, struct s_143a59b20_1 *a2)
{
    struct s_141549fc0_0 *v1;
    struct s_143a59b20_32 *v2;
    uint32_t v3, v4;
    void *v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141549fc0_0 *)sub_144f1bf10(a2->f0x9c_32);
    if (a1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (((v5 == NULL) | (v1 == NULL)) == 0) {
            local_58 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_38, local_48), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            sub_141549fc0(v1, (uint32_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) + 83, -1.0f, 1); return;
        }
    }
    return;
}

void sub_143a59c30(struct class_146524520 *a1, struct s_1456c7140_0 *a2)
{
    uint64_t v1;

    v1 = sub_144dc06d0(a1->f0x158_32, *(uint32_u *)&g_14abbef40);
    if (__builtin_expect(!!((uint32_t)v1 > *(uint32_u *)&g_1491ad75c), 0)) {
        sub_1456c7140(a2, 1.0f, 0);
        a1->f0x158_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_143a59c80(struct s_143a59c80_0 *a1, void *a2)
{
    struct s_14399c030_0 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_48 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_38 = &local_48;
            *(ptr_u *)&local_38[8] = &local_40;
            *(ptr_u *)local_28 = local_38;
            local_40 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_143a59d00;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_14399c030(v1, ((struct s_140007b80_0 *)(local_28)));
            return local_40;
        }
    }
    return 0;
}

uint64_t sub_143a59d00(struct s_143a59d00_0 *a1, struct s_143a59d00_1 *a2)
{
    struct s_143a59d00_32 *v1;
    void *v2;

    v1 = (struct s_143a59d00_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)a1->f0x8_64;
        *(ptr_u *)v2 = a2;
        return (uint64_t)v2;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x898_64;
    }
    if ((uint64_t)v2 == *(uint64_u *)a1->f0x0_64) {
        return (uint64_t)v2;
    }
    v2 = (void *)a1->f0x8_64;
    *(ptr_u *)v2 = a2;
    return (uint64_t)v2;
}

int8_t sub_143a59d50(struct class_146524520 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_143a59d50_32 *v2;
    void *v5, *v9, *v15;
    struct s_143a59d50_33 *v6;
    uint64_t v7;
    struct s_143a59d50_34 *v8;
    struct s_143a59d50_35 *v10;
    float v11;
    uint128_t v12, v13, v14, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_143a59d50_33 *)a1->f0x10_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_143a59d50_34 *)sub_144efb210(v6->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v8->f0xf0_64)), v8->f0xf8_16, v6, 5) == 0) {
        return 0;
    }
    v9 = ((char *)(v5)) + v7;
    v10 = (struct s_143a59d50_35 *)sub_144efb270(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 != NULL && v10->f0x13c_32 == 0) {
        v11 = a1->f0x130_f32;
        if (!(0.0f > v11)) {
            local_78 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_78, &local_68);
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 320), local_68);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v11;
        }
        local_88 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_88, &local_48);
        v15 = ((char *)((void *)a1)) + 320;
        *(uint128_t *)v15 = local_48;
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, &local_58);
        v16 = v_fsub32x4(*(uint128_t *)v15, local_58);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        a1->f0x130_32 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    }
    return 0;
}

int8_t sub_143a59f20(struct s_143a59f20_0 *a1)
{
    struct s_143a59f20_32 *v1;
    struct s_14399c030_0 *v2;
    uint8_t local_79;
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_58[20];
    uint8_t local_38[32];

    v1 = (struct s_143a59f20_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v2 != NULL) {
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_78, local_58);
            *(ptr_u *)local_38 = &local_68;
            *(ptr_u *)&local_38[8] = (void *)sub_143a59fd0;
            local_68 = (uint64_t)&local_79;
            *(ptr_u *)&local_38[16] = (void *)sub_1405591b0;
            local_79 = 1;
            *(uint32_u *)&local_58[16] = 0x42440000;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_14399c030(v2, ((struct s_140007b80_0 *)(local_38)));
            return local_79;
        }
    }
    return 0;
}

uint128_t sub_143a59fd0(struct s_143a59fd0_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 == 1) {
        local_38 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        xmm0 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)xmm0) > a1->f0x20_f32) {
            *(uint8_t *)v1 = 0;
        }
    }
    return xmm0;
}

void sub_143a5a030(struct s_142d56920_0 *a1)
{
    struct s_142d56920_1 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (((a1 == NULL) | (v1 == NULL)) == 0) {
        sub_142d56920(a1, v1); return;
    }
    return;
}

int8_t sub_143a5a050(uint32_t a1)
{
    struct s_14399c030_0 *v1;
    uint8_t v2;
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_14399c030_0 *)sub_145226dc0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143a5a0b0;
        local_30 = (uint64_t)&local_31;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_31 = 1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(v1, ((struct s_140007b80_0 *)(local_28)));
        v2 = local_31;
    }
    return v2;
}

void sub_143a5a0b0(void *a1, struct s_143a5a0b0_1 *a2)
{
    void *v1;
    struct s_143a5a0b0_32 *v2;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)v1 == 1) {
        v2 = (struct s_143a5a0b0_32 *)sub_144efb270(a2->f0x9c_32);
        if (v2 == NULL || v2->f0x13c_32 == 0) {
            *(uint8_t *)v1 = 0;
        }
    }
    return;
}

int8_t sub_143a5a0e0(void *a1, struct s_143a5a0e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_14525ef70(v1) != 0) {
            v2 = sub_144eb3750(v1);
            return (v2 == (uint64_t)a1) | (v2 == 0);
        }
    }
    return 0;
}

void sub_143a5a120(struct class_146524520 *a1)
{
    struct s_143a5a120_32 *v1;
    void *v2, *v3, *v10, *v26;
    struct s_143a5a120_33 *v4;
    struct s_143a5a120_34 *v5;
    struct s_143a5a120_35 *v6;
    uint16_t v7, v22;
    uint128_t v8, v9, v14, v15, v16, v17;
    uint64_t v11, v12, v20;
    float v13, v18;
    uint32_t v19, v23;
    struct s_143a5a120_36 *v21;
    bool v24, v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[116];

    v1 = (struct s_143a5a120_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_c8 = *(uint128_t *)v2;
    sub_144dc3790(&local_c8, &local_e8);
    v3 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)v3 = local_e8;
    v4 = (struct s_143a5a120_33 *)sub_144efb210(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    local_d8 = *(uint128_t *)v2;
    sub_144dc3790(&local_d8, local_a8);
    if ((uint8_t)sub_140fb21f0(v4, local_a8) == 0) {
        return;
    }
    v5 = (struct s_143a5a120_34 *)sub_144f1f810(v4->f0x184_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143a5a120_35 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 183);
    if (v6 != NULL) {
        v7 = v6->f0x48_16;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v8 = 0;
        } else {
            v9 = local_e8;
            v10 = (void *)v6->f0x40_64;
            v11 = (uint32_t)v7 << 5;
            v12 = 0;
            v13 = 3.4028235e38f;
            v8 = 0;
            do {
                v14 = *(uint128_t *)(((char *)(v10)) + v12);
                v15 = v_fsub32x4(v14, v9);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                if (v13 > v18) {
                    v8 = v14;
                }
                v12 = v12 + 32;
                v13 = f32_min_x86(v18, v13);
            } while (v11 != v12);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            *(uint128_t *)v3 = v8;
            return;
        }
    }
    local_b8 = local_e8;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), &local_b8, 200.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) == 0) {
        return;
    }
    v19 = *(uint32_u *)&local_a8[112];
    v20 = (uint64_t)v19 & 0xffff;
    if (v20 == 0xffff || (uint32_t)v20 > 4799) {
        return;
    }
    v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v20 << 3) + 3120)));
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x8_16;
    v23 = v19 >> 16;
    v24 = v22 != 0;
    v25 = v21->f0x48_16 != 0;
    if (v23 < v22 && (v24 | v25) != 0) {
        v26 = (void *)v21->f0x0_64;
        if (v26 != NULL) {
            *(uint128_t *)v3 = *(uint128_u *)(((char *)(v26)) + (uint64_t)v23 * 52);
        }
    }
    return;
}

int8_t sub_143a5a310(void *a1, struct s_143a5a310_1 *a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8;
    struct s_143a5a310_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_143a5a310_32 *)a2->f0x20_64;
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v3)), v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451bb750(v4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((v3 != NULL) & (uint8_t)sub_14525ef70(v4)) == 1 && *(uint8_t *)(v3->f0xf8_64 + 2117) >= 2), 0)) {
        v5 = sub_144dc1de0(v4);
        if ((uint8_t)v5 == 0) {
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v6 = v_fsub32x4(local_48, v2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v1, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

void *sub_143a5a3f0(struct s_143a5a3f0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    void *v2;
    struct s_143a5a3f0_32 *v3;
    uint64_t v4;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_143a5a3f0_32 *)sub_144f02e30(v1, 0);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = ((uint64_t)(sub_144f3a220(v3->f0xe80_32)));
            v2 = (void *)(v4 != (uint64_t)a1 ? v4 : 0);
        }
    }
    return v2;
}

void *sub_143a5a440(struct s_143a5a440_0 *a1, struct s_143a5a440_1 *a2)
{
    struct s_143a5a440_32 *v1;
    void *v2;
    struct s_143a5a440_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_143a5a440_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8a8_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    if (a2 != NULL) {
        v3 = (struct s_143a5a440_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v3 != NULL) {
            return (void *)v3->f0x8a8_64;
        }
    }
    return NULL;
}
