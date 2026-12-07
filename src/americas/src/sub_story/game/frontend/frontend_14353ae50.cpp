#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"
#include "americas/src/sub_story/game/system/system_14270d0c0.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/task/ai_1434e6d30.h"
#include "americas/src/sub_story/game/frontend/frontend_143539e50.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a120.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/peds/peds_143c93140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1455c4530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14641ba30::vf27(uint32_t a2, uint64_t a3)
{
    struct s_14353ae50_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 1)) {
            return 1;
        }
        v1 = (struct s_14353ae50_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_14353afb0(this, v1);
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                if ((uint32_t)a3 == 1) {
                    return sub_14353b360(this, v1);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                return sub_14353b250(v1->f0x9c_32);
            }
            sub_14353b740(v1->f0x9c_32);
            break;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_14353b770(this, v1, a3, ((uint64_t)(&g_1467586e0)));
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                return sub_14353b8c0(this->f0x1e0_8, v1);
            }
            sub_14353bb40(this, v1);
            break;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_14353bba0(this, v1);
        case 5:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_14353c060(this, v1);
        case 6:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                return sub_14353c140(v1);
            }
            sub_14353c2f0(this, v1);
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t sub_14353afb0(struct class_14641ba30 *a1, struct s_14353afb0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_14353afb0_33 *v2;
    struct s_14353afb0_34 *v4;
    uint64_t v6;
    void *v7, *v9, *v12;
    struct s_14353afb0_37 *v8;
    struct s_140da9700_0 *v10;
    struct s_14353afb0_36 *v11;
    uint8_t local_21;

    v1 = a2->f0x9c_32;
    v2 = ((struct s_14353afb0_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x210_32;
    if (v3 == 0x1ffff) {
        return 1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return 1;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0), 0)) {
        if (a1->f0x1e1_8 != 1) {
            if (a1->f0x1e0_8 != 1) {
                if (__builtin_expect(!!(((v2->f0x28e0_64 >> 50) & 1 && v2->f0x271_8 == 1 && v2->f0x278_8 == 1) || (v2->f0x26b_8 == 1 && v2->f0x273_8 == 1)), 0)) {
                    v6 = 1;
                } else if ((v2->f0x26c_8 != 0 || v2->f0x271_8 == 1) && v2->f0x278_8 == 1) {
                    v6 = 2;
                } else {
                    v7 = ((char *)((void *)v2)) + 384;
                    if (v2->f0x264_8 == 1) {
                        if (v2->f0x280_8 != 0) {
                            v6 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                            return 0;
                        }
                        if ((uint8_t)sub_14353a120(((struct s_1405b2fe0_0 *)(v7)), a2) != 0) {
                            v6 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                            return 0;
                        }
                        if ((uint8_t)sub_1450b03d0(a2->f0x9c_32) != 0) {
                            v6 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                            return 0;
                        }
                        if ((uint8_t)sub_14353d550(v2->f0x210_32, v2->f0x264_8, a2) != 0) {
                            v6 = 6;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                            return 0;
                        }
                        v8 = (struct s_14353afb0_37 *)sub_144dd79f0(a2->f0x9c_32);
                        if (v8 == NULL) {
                            return 1;
                        }
                        v9 = (void *)v8->f0x11e8_64;
                        if (v9 == NULL) {
                            return 1;
                        }
                        *(uint8_t *)(((char *)(v9)) + 643) = 1;
                        *(uint8_t *)(((char *)(v9)) + 622) = 1;
                        return 1;
                    }
                    if (v2->f0x265_8 != 1) {
                        return 1;
                    }
                    local_21 = 0;
                    if ((uint8_t)sub_143539e60(((struct s_1405b2fe0_0 *)(v7)), a2, &local_21) == 0) {
                        v6 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                        return 0;
                    }
                    if (local_21 != 1) {
                        v6 = 4;
                    } else {
                        v10 = (struct s_140da9700_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2->f0x9c_32, 4);
                        if (v10 != NULL) {
                            sub_141262170(v10, 1, 0);
                            sub_143c93140(v10, 6000);
                        }
                        v6 = 4;
                    }
                }
            } else {
                v6 = 3;
            }
        } else {
            v6 = 5;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    v11 = (struct s_14353afb0_36 *)sub_144dd79f0(v1);
    if (v11 != NULL) {
        v12 = (void *)v11->f0x11e8_64;
        if (v12 == NULL) {
            return 1;
        }
        *(uint8_t *)(((char *)(v12)) + 643) = 1;
        if (v2->f0x264_8 != 1) {
            return 1;
        }
        *(uint8_t *)(((char *)(v12)) + 622) = 1;
        return 1;
    }
    return 1;
}

int32_t sub_14353b250(uint32_t a1)
{
    struct s_14353b250_32 *v1;
    struct s_14353b250_33 *v2;
    uint32_t v3, v5, v6, v11;
    struct s_14353b250_34 *v4;
    void *v7;
    struct s_14353b250_35 *v8;
    uint128_t v9;
    uint64_t v10;
    struct s_140264ac0_0 *v12;
    uint8_t local_9;

    v1 = (struct s_14353b250_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_14353b250_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x210_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = (struct s_14353b250_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                    if (v8 != NULL) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v8->f0x40_64 + 234),   &v9);
                        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v9)), 0)) {
                            v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (!(0.005f > as_f32((uint32_t)v9))) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v10 = sub_144e6ea40(a1);
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
        local_9 = 1;
        sub_140264ac0(v12, 0x5555c64b, &local_9, 0x8000);
        v11 = 0;
    }
    return v11;
}

int32_t sub_14353b360(struct class_14641ba30 *a1, struct s_14353b360_1 *a2)
{
    struct s_14353b360_32 *v1;
    uint32_t v2, v7, v10, v11, v13, v16, v17, v20, v23, v25, v28, v29, v30, v33, v34, v36;
    struct s_14353b360_33 *v3;
    struct s_14353b360_34 *v4;
    float v5;
    uint64_t v6, v37;
    struct s_14353b360_36 *v8;
    struct s_14353b360_35 *v9;
    void *v12, *v18;
    struct s_14353b360_38 *v14;
    struct s_14353b360_37 *v15;
    struct s_14353b360_39 *v19;
    uint128_t v21, v24, v38;
    struct s_14353b360_40 *v22;
    struct s_140872830_3 *v26;
    struct s_14353b360_41 *v27;
    struct class_1462e68f0 *v31;
    struct s_14353b360_42 *v32;
    struct s_1450cb0e0_0 *v35;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[56];
    uint64_t local_188;
    uint8_t local_88[49];

    v1 = (struct s_14353b360_32 *)sub_14038fab0(a2);
    if (v1 != NULL && (v1->f0x4f9_8 & 2) == 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14353b360_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_14353b360_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 1;
    }
    if ((v4->f0x28e0_64 >> 50) & 1) {
        v5 = 0.0f;
    } else {
        v5 = *(float_u *)&g_14a94fdc0;
    }
    v6 = sub_144e6ea40(v2);
    if (v6 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x5555c64b) == 0), 1)) {
            v7 = v4->f0x210_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = NULL;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = NULL;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v8 = NULL;
                    } else {
                        v8 = (struct s_14353b360_36 *)sub_144fbbe70(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                    }
                }
            }
            v13 = v4->f0x214_32;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_14353b360_38 *)sub_144fbbe70(*(uint32_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 156));
                    }
                }
            }
            if (v8 != NULL) {
                v19 = (struct s_14353b360_39 *)v8->f0x40_64;
                v20 = v19->f0x34_32;
                if (((uint8_t)v20 & ((v20 & 0x280000) != 0x80000)) == 0) {
                    __unknown("unlifted vcvtph2ps",   v19->f0xea_16,   &v21);
                    if (0.0f > as_f32((uint32_t)v21)) {
                        v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    if (!(0.005f > as_f32((uint32_t)v21))) {
                        return 1;
                    }
                }
            }
            if (v14 != NULL) {
                v22 = (struct s_14353b360_40 *)v14->f0x40_64;
                v23 = v22->f0x34_32;
                if (((uint8_t)v23 & ((v23 & 0x280000) != 0x80000)) == 0) {
                    __unknown("unlifted vcvtph2ps",   v22->f0xea_16,   &v24);
                    if (0.0f > as_f32((uint32_t)v24)) {
                        v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    if (!(0.005f > as_f32((uint32_t)v24))) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a1->f0xd4_f32 >= v5) {
        sub_14353a380(a2, ((struct s_14353a380_1 *)(((char *)((void *)v4)) + 400)), 1, 0);
        if (v4->f0x277_8 == 1) {
            v25 = v4->f0x210_32;
            if (v25 == 0x1ffff) {
                v26 = NULL;
            } else {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v28 = v25 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v27->f0x30_32) != 0) {
                    v26 = NULL;
                } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                    v26 = NULL;
                } else {
                    v26 = (struct s_140872830_3 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
                }
            }
            ((struct class_14626a570 *)((struct class_14626a570 *)&local_188))->ctor_2(a2, v26);
            v30 = v4->f0x210_32;
            if (v30 == 0x1ffff) {
                v31 = NULL;
            } else {
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v33 = v30 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) != 0) {
                    v31 = NULL;
                } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                    v31 = NULL;
                } else {
                    v31 = (struct class_1462e68f0 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                }
            }
            *(uint8_t *)&local_88[48] = (uint8_t)sub_142de7b30(v31);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1c0)));
            local_188 = (uint64_t)&g_1467149b0;
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_88));
            if (v35 != NULL) {
                sub_1450cb0e0(v35, local_88);
            }
            *(uint64_u *)local_88 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
        }
    }
    if (a1->f0xd4_f32 >= v5 + *(float_u *)&g_14a94fdc4) {
        v36 = 1;
    } else {
        v37 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v37 == 0) {
            v36 = 0;
        } else {
            v38 = *(uint64_u *)&g_14aaf3f98;
            local_1e8 = *(uint64_u *)&g_14aaf3fa0;
            local_1d8 = v38;
            sub_145419180(((struct s_140030d60_0 *)(v37 + 5296)), &local_1d8, &local_1e8);
            v36 = 0;
        }
    }
    return v36;
}

void sub_14353b740(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x5555c64b); return;
}

int32_t sub_14353b770(struct class_14641ba30 *a1, struct s_14353b770_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v7;
    void *v2;
    struct s_14353b770_33 *v3;
    uint16_t v4;
    int32_t v5, v9;
    uint64_t v6, v10;
    float v8, v11, v12;

    v1 = a2->f0x9c_32;
    v2 = *(ptr_u *)(sub_144dd79f0(v1) + 4584);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_14353b770_33 *)sub_144da10f0(v1);
    v4 = v3->f0x3c0_64;
    if ((int16_t)v4 <= -1) {
        v5 = v3->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = (uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16;
                if (v7 == 0xcf0000) {
                    a4 = v7;
                    v8 = *(float_u *)&g_14a94fdbc;
                    goto L_b14;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            a4 = v7;
        }
    }
    if ((v4 >> 14) & 1) {
        v9 = v3->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v10 << 2) + 850) << 16 == 0x18e0000) {
                    v8 = *(float_u *)&g_14a94fdbc;
                    goto L_b14;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
        v8 = *(float_u *)(g_14a94fdb4 + ((uint64_t)((uint32_t)*(uint8_t *)(((char *)(v2)) + 620) ^ 1) << 2));
        a4 = __clobbered_r9;
    } else {
        a4 = __clobbered_r9;
        v8 = *(float_u *)&g_14a94fdbc;
    }
L_b14:
    v11 = a1->f0xd4_f32;
    if (!(v11 > v8)) {
        v12 = v11;
    } else {
        sub_14353a380(a2, ((struct s_14353a380_1 *)(((char *)(v2)) + 400)), 0, (a4 & 0xffffffffffffff00) | 1);
        v12 = a1->f0xd4_f32;
    }
    if (v12 > v8 + *(float_u *)&g_14a94fdc4) {
        if (*(uint8_t *)(((char *)(v2)) + 612) == 0 && *(uint8_t *)(((char *)(v2)) + 613) != 1) {
            return 1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return 0;
}

int32_t sub_14353b8c0(uint8_t a1, struct s_14353b8c0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v11, v12, v13, v14, v16, v17, v20, v21, v23, v34;
    struct s_14353b8c0_33 *v2;
    bool v4;
    uint64_t v5, v35;
    struct s_14353b8c0_34 *v6;
    struct s_14353b8c0_35 *v10;
    void *v15, *v22;
    uint8_t v18;
    struct s_14353b8c0_36 *v19;
    float v24, v26, v28;
    uint128_t v25, v27, v29;
    struct s_14353b8c0_37 *v30;
    struct s_14353b8c0_38 *v31, *v36;
    int32_t v32;
    struct s_145224ba0_1 *v33;

    if (a2 == NULL) {
        return 1;
    }
    v1 = a2->f0x9c_32;
    v2 = ((struct s_14353b8c0_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x210_32;
    v4 = v3 == 0x1ffff;
    if (v4) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v3 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    v9 = v2->f0x180_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            v13 = v9 & 0xfffe0000;
            v14 = v12 & 0x7fe0000;
            if (v14 == v13) {
                if (v5 != v10->f0x8_32 * v11 + v10->f0x0_64 && v14 == v13) {
                    v15 = (void *)v10->f0x0_64;
                    if (__builtin_expect(!!(((v15 != NULL) & a1) != 0), 1)) {
                        v16 = *(uint32_u *)(((char *)(v15)) + v11 * v10->f0x8_32 + 156);
                        if (sub_144fbbe70(v16) == 0) {
                            return 1;
                        }
                        v17 = v16;
                        v18 = 0;
                        goto L_b22;
                    }
                }
            }
        }
    }
    if (v4) {
        return 1;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v20 = v3 & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    if ((~v21 & v19->f0x30_32) != 0) {
        return 1;
    }
    if ((v21 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 1;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        return 1;
    }
    v23 = *(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156);
    if (sub_144fbbe70(v23) == 0) {
        return 1;
    }
    v24 = v2->f0x250_f32;
    v25 = (uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = f32_max_x86(as_f32((uint32_t)v25), v24);
    v27 = insert128(v25, as_u32(v26), 0, 32);
    if (v2->f0x26a_8 != 1) {
        v17 = v23;
        v18 = v26 > 0.05f;
    } else {
        v28 = v2->f0x260_f32;
        v29 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v23;
        v18 = (uint32_t)(v_fcmp_olt32x4(0x3d4ccccd, v27) | v_fcmp_olt32x4(0x3d4ccccd, insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), v28)), 0, 32)));
    }
L_b22:
    v30 = (struct s_14353b8c0_37 *)sub_144da10f0(v1);
    if (v30 == NULL) {
        return 1;
    }
    v31 = (struct s_14353b8c0_38 *)v30->f0x658_64;
    v32 = v31->f0x10_32;
    if (v32 < 0 || *(uint64_u *)(((char *)((void *)v31)) + ((int64_t)v32 << 3) + 32) == 0) {
        v33 = (struct s_145224ba0_1 *)sub_14353d280(a2, v17);
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = sub_14353d410(a2, v33, v18 & 1);
            if (v35 == 0) {
                v34 = 0;
            } else {
                v36 = (struct s_14353b8c0_38 *)v30->f0x658_64;
                VCALL(v36, 8)(v36, v35, 1);
                VCALL(&v30->f0x640_64, 5)(((char *)((void *)v30)) + 1600);
                v34 = 0;
            }
        }
    } else {
        v34 = 0;
    }
    return v34;
}

void sub_14353bb40(struct class_14641ba30 *a1, struct s_144f661b0_0 *a2)
{
    struct s_1417790b0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1417790b0_0 *)sub_144f661b0(a2, 1);
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1417790b0(v1, 1) != 0), 0)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
            }
            return;
        }
    }
    if (!(a1->f0xd4_f32 > 0.2f)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int32_t sub_14353bba0(struct class_14641ba30 *a1, struct s_14353bba0_1 *a2)
{
    struct s_14353bba0_34 *v1;
    uint32_t v2, v6, v7, v8, v10, v12, v13, v14, v16, v17, v19, v25, v26, v29;
    bool v3;
    uint64_t v4, v34, v36;
    struct s_14353bba0_35 *v5;
    struct s_14353bba0_36 *v9;
    void *v11, *v15, *v27, *v30;
    uint128_t v18, v32, v37;
    struct s_14353bba0_40 *v20;
    struct s_1412191d0_1 *v21;
    struct s_14353bba0_45 *v22;
    struct s_14353bba0_46 *v23;
    struct s_14353bba0_37 *v24;
    struct s_14353bba0_38 *v28;
    float v31, v35;
    struct s_14353bba0_39 *v33;
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((struct s_14353bba0_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x210_32;
    v3 = v2 == 0x1ffff;
    if (v3) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    v8 = v1->f0x180_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = (void *)v9->f0x28_64;
        v12 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2));
        if ((~v12 & v9->f0x30_32) == 0) {
            v13 = v8 & 0xfffe0000;
            v14 = v12 & 0x7fe0000;
            if (v14 == v13) {
                if (v4 != v9->f0x8_32 * v10 + v9->f0x0_64 && v14 == v13) {
                    v15 = (void *)v9->f0x0_64;
                    if (v15 != NULL) {
                        if (a1->f0x1e0_8 != 0) {
                            v16 = v9->f0x8_32;
                            v17 = v10 * v16;
                            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_98, &local_c8);
                            if (*(uint8_t *)&g_148766dc0 == 1) {
                                v19 = (v17 / v16) & 0x1ffff;
                                v18 = local_c8;
                                *(uint32_u *)local_58 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                                *(ptr_u *)local_78 = local_58;
                                *(uint128_t *)&local_58[16] = v18;
                                *(ptr_u *)&local_78[8] = (void *)sub_14353c970;
                                *(ptr_u *)&local_78[16] = (void *)sub_142d2f420;
                                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_78)));
                                return 1;
                            }
                            v20 = (struct s_14353bba0_40 *)sub_144fbbe70(*(uint32_u *)(((char *)(v15)) + v17 + 156));
                            if (v20 == NULL) {
                                return 1;
                            }
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v21 = (struct s_1412191d0_1 *)v20->f0x40_64;
                                    *(uint32_u *)local_d4 = 0x1000001;
                                    *(uint32_u *)&local_d4[4] = 0;
                                } else {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v21 = (struct s_1412191d0_1 *)v20->f0x40_64;
                                        *(uint32_u *)local_d4 = 0x1000001;
                                        *(uint32_u *)&local_d4[4] = 0;
                                    } else {
                                        sub_1455db994();
                                        v21 = (struct s_1412191d0_1 *)v20->f0x40_64;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint32_u *)local_d4 = 0x1000001;
                                            if (v22->f0x8_8 != 0) {
                                                *(uint32_u *)&local_d4[4] = 0;
                                                goto L_b36;
                                            }
                                            sub_1455db994();
                                            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint32_u *)&local_d4[4] = 0;
                                            if (v23->f0x8_8 == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            *(uint64_u *)local_d4 = 0x1000001;
                                        }
                                    }
                                }
                            } else {
                                v21 = (struct s_1412191d0_1 *)v20->f0x40_64;
                                *(uint32_u *)local_d4 = 0x1000001;
                                *(uint32_u *)&local_d4[4] = 0;
                            }
                        L_b36:
                            *(uint32_u *)&local_d4[8] = 0;
                            sub_141360120(v21, 9, ((struct s_1401ba120_1 *)(local_d4)), 0);
                            local_88 = local_c8;
                            sub_140688910(v20, 1.0f, 0, &local_88, 0);
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if (v3) {
        return 1;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v25 = v2 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0) {
        return 1;
    }
    if ((v26 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 1;
    }
    v27 = (void *)v24->f0x0_64;
    if (v27 == NULL) {
        return 1;
    }
    v28 = (struct s_14353bba0_38 *)sub_144fbbe70(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
    if (v28 == NULL) {
        v29 = 1;
    } else {
        v30 = ((char *)((void *)v1)) + 400;
        if (v1->f0x264_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_14353a120(((struct s_1405b2fe0_0 *)(((char *)((void *)v1)) + 384)), a2) == 0), 0)) {
                v31 = a1->f0xd4_f32;
                if (!(v31 > 10.0f)) {
                    v32 = (uint128_t)as_u32(v31);
                    v33 = (struct s_14353bba0_39 *)v28->f0x40_64;
                    v34 = (__clobbered_rdx & 0xffffffffffffff00) | v28->f0x80_8;
                    goto L_b28;
                }
            }
            v1->f0x283_8 = 1;
            v1->f0x2a0_32 = *(uint32_u *)&g_14abbef40;
            return 1;
        }
        if (v1->f0x265_8 != 1) {
            return 1;
        }
        if ((uint8_t)sub_143539e60(((struct s_1405b2fe0_0 *)(((char *)((void *)v1)) + 384)), a2, local_78) != 0) {
            return 1;
        }
        v35 = a1->f0xd4_f32;
        if (v35 > 15.0f) {
            return 1;
        }
        v32 = (uint128_t)as_u32(v35);
        v33 = (struct s_14353bba0_39 *)v28->f0x40_64;
        v34 = (__clobbered_rdx & 0xffffffffffffff00) | v28->f0x80_8;
    L_b28:
        if ((uint8_t)sub_1455c4530(insert128(v32, v33->f0xf0_16, 0, 16), v34) == 0) {
            sub_14353cb50(a1, ((struct s_14353cb50_1 *)(v30)));
        }
        v36 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (__builtin_expect(!!(v36 == 0), 1)) {
            v29 = 0;
        } else {
            v37 = *(uint64_u *)&g_14aaf3f98;
            local_b8 = *(uint64_u *)&g_14aaf3fa0;
            local_a8 = v37;
            sub_145419180(((struct s_140030d60_0 *)(v36 + 5296)), &local_a8, &local_b8);
            v29 = 0;
        }
    }
    return v29;
}

int32_t sub_14353c060(struct class_14641ba30 *a1, struct s_14353c060_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    uint128_t v4;
    void *v6;
    float v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = *(uint64_u *)&g_14aaf3f98;
        local_48 = *(uint64_u *)&g_14aaf3fa0;
        local_38 = v4;
        sub_145419180(((struct s_140030d60_0 *)(v2 + 5296)), &local_38, &local_48);
        v3 = a2->f0x9c_32;
    }
    if (__builtin_expect(!!(*(uint64_u *)(sub_144dd79f0(v3) + 4584) == 0), 0)) {
        v5 = 1;
    } else {
        v6 = ((char *)((void *)a1)) + 464;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
            local_28 = *(uint128_t *)v6;
            if ((uint8_t)sub_14353c630(a2, &local_28) != 0) {
                return 0;
            }
            v7 = as_f32(a1->f0xd4_32);
        } else {
            v7 = as_f32(a1->f0xd4_32);
        }
        if (!(v7 > 1.0f)) {
            v5 = 0;
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            v5 = 0;
        }
    }
    return v5;
}

int32_t sub_14353c140(struct s_14353c140_0 *a1)
{
    uint32_t v1, v4, v6, v7, v16;
    struct s_14353c140_32 *v2;
    struct s_14353c140_33 *v3;
    struct s_14353c140_34 *v5;
    void *v8, *v9;
    struct s_14353c140_35 *v10;
    struct s_14353c140_36 *v11;
    struct s_14353c140_37 *v12;
    struct s_14353c140_38 *v13, *v17;
    int32_t v14;
    uint64_t v15;

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14353c140_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_14353c140_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 1;
    }
    v4 = v3->f0x210_32;
    if (v4 == 0x1ffff) {
        return 1;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 1;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 1;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 1;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = (struct s_14353c140_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_14353c140_36 *)sub_144da10f0(v1);
    if (v11 == NULL) {
        return 1;
    }
    v12 = (struct s_14353c140_37 *)v10->f0x50_64;
    if (__builtin_expect(!!((uint8_t)sub_140e7c070(((struct class_146303640 *)(v10->f0x40_64)), (uint8_t)v12->f0x6_16) != 0), 0)) {
        return 0;
    }
    v13 = (struct s_14353c140_38 *)v11->f0x658_64;
    v14 = v13->f0x10_32;
    if (v14 >= 0 && *(uint64_u *)(((char *)((void *)v13)) + ((int64_t)v14 << 3) + 32) != 0) {
        return 0;
    }
    if (v3->f0x264_8 != 1 || v12->f0xd_8 != 2) {
        if (v3->f0x265_8 != 1 || (uint8_t)(v12->f0xd_8 - 17) > 1) {
            return 0;
        }
        if (!(2.0f > as_f32((uint32_t)sub_140372510(v10)))) {
            return 0;
        }
        v15 = sub_14353c4e0(a1, ((struct s_1400016d0_33 *)(v9)));
    } else {
        v15 = sub_14353c390(a1, ((struct s_1400016d0_33 *)(v9)));
    }
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = (struct s_14353c140_38 *)v11->f0x658_64;
        VCALL(v17, 8)(v17, v15, 1);
        VCALL(&v11->f0x640_64, 5)(((char *)((void *)v11)) + 1600);
        v16 = 0;
    }
    return v16;
}

void sub_14353c2f0(struct class_14641ba30 *a1, struct s_14353c2f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    struct s_1417790b0_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14aaf3f98;
        local_38 = *(uint64_u *)&g_14aaf3fa0;
        local_28 = v2;
        sub_145419180(((struct s_140030d60_0 *)(v1 + 5296)), &local_28, &local_38);
    }
    v3 = (struct s_1417790b0_0 *)sub_144f661b0(a2, 1);
    if (v3 == NULL) {
        if (a1->f0xd4_f32 > 0.2f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    } else if ((uint8_t)sub_1417790b0(v3, 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    return;
}

uint64_t sub_14353c390(struct s_14546b690_1 *a1, struct s_14353c390_1 *a2)
{
    struct s_14353c390_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_14353c390_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint8_t local_68[72];

    if (sub_144fbbe70(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0x211c3488)));
    if (v2 == 0) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    ((void (*)(FD_ANYARGS))sub_140fc9250)(local_68, a2, 136);
    v3 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, a1, ((struct s_1401013c0_1 *)(local_68)), 3);
    if (v3 == NULL) {
        return 0;
    }
    sub_14194ab90(v3, v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(280, v3);
            v14 = ((char *)(v13)) + 2808;
            if (*(uint32_u *)v14 == 4) {
                return (uint64_t)v13;
            }
            *(uint32_u *)v14 = 4;
            return (uint64_t)v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

uint64_t sub_14353c4e0(struct s_14546b690_1 *a1, struct s_14353c4e0_1 *a2)
{
    struct s_14353c4e0_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_14353c4e0_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint8_t local_68[72];

    if (sub_144fbbe70(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0x793f9e0f)));
    if (v2 == 0) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    ((void (*)(FD_ANYARGS))sub_140fc9250)(local_68, a2, 15);
    v3 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, a1, ((struct s_1401013c0_1 *)(local_68)), 3);
    if (v3 == NULL) {
        return 0;
    }
    sub_14194ab90(v3, v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(280, v3);
            v14 = ((char *)(v13)) + 2808;
            if (*(uint32_u *)v14 == 4) {
                return (uint64_t)v13;
            }
            *(uint32_u *)v14 = 4;
            return (uint64_t)v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int8_t sub_14353c630(struct s_14353c630_0 *a1, void *a2)
{
    struct s_145454950_0 *v1;
    void *v2, *v4, *v5, *v13, *v16, *v35;
    uint128_t v3, v6, v7, v14, v17, v18, v19, v20, v21, v22;
    uint32_t v8, v11, v12, v25, v26, v29, v30, v33, v34;
    uint64_t v9, v27, v31;
    struct s_14353c630_32 *v10;
    struct s_14353c630_33 *v15;
    struct s_14353c630_34 *v23;
    struct s_14353c630_35 *v24;
    struct s_14353c630_36 *v28;
    struct s_14353c630_37 *v32;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 112;
    local_a8 = *(uint128_t *)v2;
    sub_144dc3790(&local_a8, &local_98);
    v3 = v_fsub32x4(*(uint128_t *)a2, local_98);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_c0)));
    v4 = *(ptr_u *)&local_c0[8];
    v5 = *(ptr_u *)&local_c0[16];
    if (v4 == v5) {
        return 0;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    do {
        v8 = *(uint32_u *)v4;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_14353c742;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_14353c742;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_14353c742;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_14353c742;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_14353c742;
        *(ptr_u *)local_c0 = v4;
        v14 = *(uint128_t *)v2;
        v15 = ((struct s_140001440_32 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
        do {
            local_108 = v14;
            sub_144dc3790(&local_108, &local_d8);
            v16 = ((char *)((void *)v15)) + 112;
            local_118 = *(uint128_t *)v16;
            sub_144dc3790(&local_118, &local_e8);
            v17 = v_fsub32x4(local_d8, local_e8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 225.0f)) {
                local_128 = *(uint128_t *)v16;
                sub_144dc3790(&local_128, &local_f8);
                v20 = v_fsub32x4(*(uint128_t *)a2, local_f8);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                    v23 = (struct s_14353c630_34 *)sub_144da10f0(v15->f0x9c_32);
                    if (v23 != NULL) {
                        v24 = (struct s_14353c630_35 *)sub_144f3ea40(((struct class_146628a10 *)(v23->f0x660_64)), 238);
                        if (v24 != NULL) {
                            v25 = (int32_t)(v24->f0xd0_32 << 7) >> 25;
                            if (__builtin_expect(!!(v25 == 14 || v25 == 12), 1)) {
                                return 1;
                            }
                        }
                    }
                }
            }
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v4 == v5), 1)) {
                    return 0;
                }
                v26 = *(uint32_u *)v4;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b26;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b26;
                        }
                    }
                }
                v31 = 0;
            continue_b26:
                if (v31 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) {
                return 0;
            }
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v32 == NULL) {
                return 0;
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22) {
                return 0;
            }
            v34 = v32->f0x30_32;
            if ((v33 & v34) != v34) {
                return 0;
            }
            v35 = (void *)v32->f0x0_64;
            v15 = ((struct s_140001440_32 *)(((char *)(v35)) + v32->f0x8_32 * (uint32_t)v27));
        } while (v35 != NULL);
        break;
    continue_14353c742:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return 0;
}

void sub_14353c970(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14353c970_33 *v2;
    void *v5;
    struct s_14353c970_34 *v6;
    struct s_1412191d0_1 *v7;
    struct s_14353c970_39 *v8;
    struct s_14353c970_40 *v9;
    uint8_t local_34[12];
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14353c970_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_34 = 0x1000001;
            *(uint32_u *)&local_34[4] = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                *(uint32_u *)local_34 = 0x1000001;
                *(uint32_u *)&local_34[4] = 0;
            } else {
                sub_1455db994();
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)local_34 = 0x1000001;
                    if (v8->f0x8_8 != 0) {
                        *(uint32_u *)&local_34[4] = 0;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_34[4] = 0;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_34 = 0x1000001;
                }
            }
        }
    } else {
        v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
        *(uint32_u *)local_34 = 0x1000001;
        *(uint32_u *)&local_34[4] = 0;
    }
L_b8:
    *(uint32_u *)&local_34[8] = 0;
    sub_141360120(v7, 9, ((struct s_1401ba120_1 *)(local_34)), 0);
    local_28 = *(uint128_t *)(((char *)(a1)) + 16);
    sub_140688910(v6, 1.0f, 0, &local_28, 0);
    return;
}

void sub_14353cb50(struct class_14641ba30 *a1, struct s_14353cb50_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v15, v16, v18, v20, v22, v23, v30;
    struct s_14353cb50_33 *v2;
    void *v4, *v6, *v19, *v21;
    struct s_14353cb50_34 *v9;
    uint8_t v10, v25;
    struct s_1412191d0_1 *v11;
    struct s_14353cb50_45 *v12;
    struct s_14353cb50_47 *v13;
    uint128_t v14, v29;
    struct s_14353cb50_36 *v17;
    struct s_14353cb50_37 *v24;
    struct s_1412191d0_1 *v26;
    struct s_14353cb50_46 *v27;
    struct s_14353cb50_48 *v28;
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a2->f0x80_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v2->f0x8_32;
                    v8 = v3 * v7;
                    v9 = (struct s_14353cb50_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v6)) + v8 + 156));
                    if (v9 != NULL) {
                        v10 = a2->f0xd5_8 | a2->f0xd4_8;
                        local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
                        sub_144dc3790(&local_a8, &local_c8);
                        if (*(uint8_t *)&g_148766dc0 != 1) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v11 = (struct s_1412191d0_1 *)v9->f0x40_64;
                                    *(uint32_u *)local_d4 = 1;
                                    *(uint32_u *)&local_d4[4] = 0;
                                } else {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v11 = (struct s_1412191d0_1 *)v9->f0x40_64;
                                        *(uint32_u *)local_d4 = 1;
                                        *(uint32_u *)&local_d4[4] = 0;
                                    } else {
                                        sub_1455db994();
                                        v11 = (struct s_1412191d0_1 *)v9->f0x40_64;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint32_u *)local_d4 = 1;
                                            if (v12->f0x8_8 != 0) {
                                                *(uint32_u *)&local_d4[4] = 0;
                                                goto L_b10;
                                            }
                                            sub_1455db994();
                                            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint32_u *)&local_d4[4] = 0;
                                            if (v13->f0x8_8 == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            *(uint64_u *)local_d4 = 1;
                                        }
                                    }
                                }
                            } else {
                                v11 = (struct s_1412191d0_1 *)v9->f0x40_64;
                                *(uint32_u *)local_d4 = 1;
                                *(uint32_u *)&local_d4[4] = 0;
                            }
                        L_b10:
                            *(uint32_u *)&local_d4[8] = 0;
                            sub_141360120(v11, 9, ((struct s_1401ba120_1 *)(local_d4)), 0);
                            local_88 = local_c8;
                            sub_140688910(v9, 1.0f, 0, &local_88, (uint8_t)((~v10 & 1) << 1));
                        } else {
                            v15 = (v8 / v7) & 0x1ffff;
                            v14 = local_c8;
                            *(uint32_u *)local_78 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                            *(uint8_t *)&local_78[4] = v10 & 1;
                            *(ptr_u *)local_58 = local_78;
                            *(uint128_t *)&local_78[16] = v14;
                            *(ptr_u *)&local_58[8] = (void *)sub_14353d0a0;
                            *(ptr_u *)&local_58[16] = (void *)sub_142523d00;
                            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_58)));
                        }
                    }
                }
            }
        }
    }
    v16 = a2->f0x84_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = v16 & 0x1ffff;
    v19 = (void *)v17->f0x28_64;
    v20 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2));
    if ((~v20 & v17->f0x30_32) != 0) {
        return;
    }
    if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v21 = (void *)v17->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = v17->f0x8_32;
    v23 = v18 * v22;
    v24 = (struct s_14353cb50_37 *)sub_144fbbe70(*(uint32_u *)(((char *)(v21)) + v23 + 156));
    if (v24 == NULL) {
        return;
    }
    v25 = a2->f0xd5_8 | a2->f0xd4_8;
    local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if (*(uint8_t *)&g_148766dc0 != 1) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v26 = (struct s_1412191d0_1 *)v24->f0x40_64;
                *(uint32_u *)local_e0 = 1;
                *(uint32_u *)&local_e0[4] = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v26 = (struct s_1412191d0_1 *)v24->f0x40_64;
                    *(uint32_u *)local_e0 = 1;
                    *(uint32_u *)&local_e0[4] = 0;
                } else {
                    sub_1455db994();
                    v26 = (struct s_1412191d0_1 *)v24->f0x40_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_e0 = 1;
                        if (v27->f0x8_8 != 0) {
                            *(uint32_u *)&local_e0[4] = 0;
                            goto L_b22;
                        }
                        sub_1455db994();
                        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_e0[4] = 0;
                        if (v28->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)local_e0 = 1;
                    }
                }
            }
        } else {
            v26 = (struct s_1412191d0_1 *)v24->f0x40_64;
            *(uint32_u *)local_e0 = 1;
            *(uint32_u *)&local_e0[4] = 0;
        }
    L_b22:
        *(uint32_u *)&local_e0[8] = 0;
        sub_141360120(v26, 9, ((struct s_1401ba120_1 *)(local_e0)), 0);
        local_98 = local_c8;
        sub_140688910(v24, 1.0f, 0, &local_98, (uint8_t)((~v25 & 1) << 1));
    } else {
        v30 = (v23 / v22) & 0x1ffff;
        v29 = local_c8;
        *(uint32_u *)local_78 = (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        *(uint8_t *)&local_78[4] = v25 & 1;
        *(ptr_u *)local_58 = local_78;
        *(uint128_t *)&local_78[16] = v29;
        *(ptr_u *)&local_58[8] = (void *)sub_14353d0a0;
        *(ptr_u *)&local_58[16] = (void *)sub_142523d00;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_14353d0a0(struct s_14353d0a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14353d0a0_33 *v2;
    void *v5;
    struct s_14353d0a0_34 *v6;
    struct s_1412191d0_1 *v7;
    struct s_14353d0a0_39 *v8;
    struct s_14353d0a0_40 *v9;
    uint8_t v10;
    uint8_t local_34[12];
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14353d0a0_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_34 = 1;
            *(uint32_u *)&local_34[4] = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                *(uint32_u *)local_34 = 1;
                *(uint32_u *)&local_34[4] = 0;
            } else {
                sub_1455db994();
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)local_34 = 1;
                    if (v8->f0x8_8 != 0) {
                        *(uint32_u *)&local_34[4] = 0;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_34[4] = 0;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_34 = 1;
                }
            }
        }
    } else {
        v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
        *(uint32_u *)local_34 = 1;
        *(uint32_u *)&local_34[4] = 0;
    }
L_b8:
    *(uint32_u *)&local_34[8] = 0;
    sub_141360120(v7, 9, ((struct s_1401ba120_1 *)(local_34)), 0);
    v10 = (a1->f0x4_8 ^ 1) << 1;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_140688910(v6, 1.0f, 0, &local_28, v10);
    return;
}

void *sub_14353d280(void *a1, uint32_t a2)
{
    struct s_145310bd0_0 *v1;
    struct s_14353d280_32 *v2;
    struct s_14353d280_33 *v3;
    uint16_t v4, v9;
    uint128_t v5, v11, v12, v13, v14;
    uint64_t v6, v8;
    float v7, v15;
    void *v10, *v16;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_145310bd0_0 *)sub_144fbbe70(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14353d280_32 *)sub_1401b01d0(a2);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14353d280_33 *)v2->f0x10_64;
    if (v3 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 5)   == 0) {
        return NULL;
    }
    local_88 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v4 = v3->f0x100_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = local_b8;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0;
    v9 = v4;
    do {
        v10 = *(ptr_u *)(v3->f0xf8_64 + (v6 << 3));
        if (v10 == NULL) goto continue_b10;
        VCALL(v10, 15)(v10, &local_c8);
        v11 = local_b8;
        local_a8 = v11;
        local_98 = local_c8;
        if ((uint8_t)sub_141baa840(v1, ((struct s_140014c20_0 *)(&local_a8)), ((struct s_140014c20_0 *)(&local_98))) == 0) {
            v12 = v_fsub32x4(local_c8, v5);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v8 = v7 > v15 ? (uint64_t)v10 : v8;
            v7 = f32_min_x86(v15, v7);
        }
        v9 = v3->f0x100_16;
    continue_b10:
        v6 = v6 + 1;
    } while (v6 < v9);
    if (v8 != 0) {
        v16 = (void *)VCALL(v8, 71)(v8);
        return v16;
    }
    return NULL;
}

uint64_t sub_14353d410(struct s_14546b690_1 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_14353d410_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_14353d410_33 *v4;
    bool v9;
    uint32_t v10, v14;
    void *v12, *v13, *v15;
    uint8_t local_68[64];

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0x9ff8bac8)));
    if (v2 != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        ((void (*)(FD_ANYARGS))sub_140fc9250)(local_68, a2, 200);
        v3 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, a1, ((struct s_1401013c0_1 *)(local_68)), 3);
        if (v3 == NULL) {
            return 0;
        }
        sub_14194ab90(v3, v2);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(280, v3);
                v14 = (uint32_t)a3 | 4;
                v15 = ((char *)(v13)) + 2808;
                if (*(uint32_u *)v15 == v14) {
                    return (uint64_t)v13;
                }
                *(uint32_u *)v15 = v14;
                return (uint64_t)v13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    return 0;
}

int8_t sub_14353d550(uint32_t a1, uint8_t a2, struct s_14353d550_2 *a3)
{
    uint32_t v1, v8, v9, v10;
    struct s_14353d550_32 *v2;
    uint8_t v3, v5;
    uint64_t v4, v12, v19, v21;
    struct s_14353d550_33 *v6;
    struct s_14353d550_34 *v7;
    void *v11, *v14, *v20;
    struct s_14353d550_35 *v13;
    uint128_t v15, v16, v17;
    struct s_145310bd0_0 *v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x9c_32;
    v2 = (struct s_14353d550_32 *)sub_144fa1860(v1);
    v3 = 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((v2->f0xe48_8 & 0x40) == 0) {
        return v3;
    }
    v4 = sub_1450b03d0(v1);
    v5 = ~(uint8_t)v4;
    if ((a2 & (a1 != 0x1ffff) & v5) != 1) {
        v6 = (struct s_14353d550_33 *)((v4 & 0xffffffffffffff00) | v5);
        return 1;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = a1 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = ~v9 & v7->f0x30_32;
    v3 = 1;
    if (v10 != 0) {
        return v3;
    }
    if ((v9 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return v3;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        return v3;
    }
    v12 = (uint64_t)v11 + v8 * v7->f0x8_32 + 156;
    v6 = (struct s_14353d550_33 *)sub_1401b01d0(*(uint32_u *)v12);
    if (v6 == NULL) {
        return 1;
    }
    v13 = (struct s_14353d550_35 *)v6->f0x10_64;
    if (v13 == NULL) {
        return 1;
    }
    v6 = (struct s_14353d550_33 *)VCALL(v13, 0)(v13, 5);
    if ((uint8_t)(uint64_t)v6 == 0) {
        return 1;
    }
    if (v13->f0x100_16 == 0) {
        return 1;
    }
    v14 = *(ptr_u *)&g_14ab56e38;
    if (v14 != NULL) {
        local_98 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_98, &local_58);
        local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_a8, &local_68);
        v15 = v_fsub32x4(local_58, local_68);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 400.0f) {
            return 1;
        }
    }
    v18 = (struct s_145310bd0_0 *)sub_144fbbe70(*(uint32_u *)v12);
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v13->f0xf8_64 + (v19 << 3));
        VCALL(v20, 15)(v20, local_78);
        local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_b8, local_88);
        v21 = sub_141baa840(v18, ((struct s_140014c20_0 *)(local_88)), ((struct s_140014c20_0 *)(local_78)));
        if ((uint8_t)v21 == 0) break;
        v19 = v19 + 1;
    } while (v19 < v13->f0x100_16);
    return (uint8_t)v21 ^ 1;
}
