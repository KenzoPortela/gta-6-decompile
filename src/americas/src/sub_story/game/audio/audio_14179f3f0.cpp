#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecf10.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/script/script_140e5f830.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_14365c260.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_1446cdc70.h"
#include "americas/src/sub_story/game/peds/peds_1446ceef0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0e80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"
#include "americas/src/sub_story/game/audio/audio_1457c2170.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/audio/audio_1457c21f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2220.h"
#include "americas/src/sub_story/game/audio/audio_1457c22f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2340.h"
#include "americas/src/sub_story/game/audio/audio_1457c23c0.h"
#include "americas/src/sub_story/game/physics/physics_145e6c840.h"

int32_t class_14666a240::vf27(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 4) {
            if (a3 == 1) {
                sub_14179f550(this, a2, a3);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1457c23c0(this, __noarg, a3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1417a0d10(this);
            return 0;
        }
        if ((uint32_t)a2 > 6) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1417a0260(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446cde60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446cde40(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446ce0a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1446cdeb0(this);
        case 3:
            if (a3 == 2) {
                sub_1446ce2b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446ce250(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446ce140(this);
            return 0;
        case 4:
            return 1;
        case 5:
            if (a3 == 2) {
                sub_1446ce670(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 == 1) {
                sub_1446ce610(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446ce330(this);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14179f550(struct class_14666a240 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14179f550_32 *v1;
    uint32_t v2;
    struct s_14179f550_33 *v3;
    struct s_14179f550_34 *v4;
    struct s_14179f550_35 *v5;
    struct s_14179f550_36 *v6;
    void *v7;
    struct s_14179f550_37 *v8;
    uint64_t v9, v10, v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14179f550_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14179f690(v2) != 0), 0)) {
        a1->f0x1d5_8 = 0;
    } else {
        v3 = (struct s_14179f550_33 *)sub_1450e1520(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_14179f550_34 *)v3->f0x90_64;
            if (v4 != NULL) {
                v5 = (struct s_14179f550_35 *)v4->f0x20_64;
                if (v5 != NULL) {
                    v6 = (struct s_14179f550_36 *)v5->f0x28_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_140fe1230(v1, ((struct s_1401d85a0_36 *)(v6->f0x10_64)), (a3 & 0xffffffffffffff00) | 1) != 0) {
                            if ((uint8_t)sub_1410976a0(v1) == 0) {
                                if ((uint8_t)sub_140d15e70(v1->f0x9c_32) == 0) {
                                    ((struct class_14666a240 *)(a1))->vf132(0);
                                    sub_144ecf9b0(); return;
                                }
                            }
                            if (a1->f0x68_32 == 0) {
                                v7 = NULL;
                            } else {
                                v7 = (void *)a1->f0x20_64;
                            }
                            if ((((v7 == NULL) | a1->f0xca_8) & 1) != 0) {
                                sub_144ecf9b0(); return;
                            }
                            VCALL(v7, 11)(v7);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
        if ((a1->f0xca_8 & 1) != 0) {
            ((struct class_14666a240 *)(a1))->vf132(0);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_14179f700(a1) != 0) {
            sub_14179fbf0(a1);
            v8 = (struct s_14179f550_37 *)sub_144dd7510(v1->f0x9c_32);
            if (v8 == NULL) {
                sub_144ecf9b0(); return;
            }
            v9 = ((uint64_t)(((char *)(sub_144db7a10(v8->f0x9c_32))) + 552));
            *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
            sub_14179f990(v1, v8);
            sub_144ecf9b0(); return;
        }
        v10 = sub_1410976a0(v1);
        if ((uint8_t)v10 != 0) {
            v11 = (v10 & 0xffffffffffffff00) | 1;
        } else {
            v11 = sub_1446ce720(v1->f0x9c_32, 0);
        }
        a1->f0x1d6_8 = v11;
    }
    ((struct class_14666a240 *)(a1))->vf132(0);
    sub_144ecf9b0(); return;
}

int8_t sub_14179f690(uint32_t a1)
{
    struct s_14179f690_32 *v1;
    struct s_14179f690_33 *v2;
    struct s_14179f690_34 *v3;
    struct s_14179f690_35 *v4;
    void *v5;
    uint8_t v6;

    v1 = (struct s_14179f690_32 *)sub_1450e1520(a1);
    if (v1 != NULL) {
        v2 = (struct s_14179f690_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            v3 = (struct s_14179f690_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = (struct s_14179f690_35 *)v3->f0x28_64;
                if (v4 != NULL) {
                    v5 = (void *)v4->f0x10_64;
                    if (*(int8_t *)(((char *)(v5)) + 842) < 0 && (*(uint8_t *)(((char *)(v5)) + 866) & 0x20) == 0) {
                        v1 = NULL;
                        v6 = 1;
                        return (uint8_t)(uint64_t)v1 & v6;
                    }
                }
            }
        }
        if (__builtin_expect(!!((v1->f0xac_8 & 1) == 0 || v1->f0x88_64 == (uint64_t)v2), 1)) {
            v6 = 0;
            return (uint8_t)(uint64_t)v1 & v6;
        }
        v1 = (struct s_14179f690_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        v6 = 1;
        return (uint8_t)(uint64_t)v1 & v6;
    }
    return 0;
}

int8_t sub_14179f700(struct class_14666a240 *a1)
{
    struct s_14179f700_32 *v1;
    uint32_t v2;
    struct s_14179f700_33 *v3;
    struct s_14179f700_34 *v4;
    struct s_14179f7e0_1 *v5;
    uint64_t v6;
    uint8_t v7;
    uint128_t local_28;

    v1 = (struct s_14179f700_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14179f700_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_14179f700_34 *)sub_144e71260(v3->f0x1ea8_32, v3->f0x1eb0_64);
        if (__builtin_expect(!!(v4 != NULL && v4->f0xf0_32 == 0x651df323), 0)) {
            return 1;
        }
    }
    if ((a1->f0xc0_8 & 8) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 1)) {
        v5 = (struct s_14179f7e0_1 *)sub_144edcc30(v1, 0);
        if (v5 != NULL) {
            if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 400)), v5) != 0) {
                return 0;
            }
        }
    }
    local_28 = 0;
    v6 = sub_14179f820(a1, v1, &local_28);
    if ((uint8_t)v6 != 0) {
        v7 = 1;
        if (a1->f0x1d5_8 != 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_14179f7e0(struct s_1401ea7d0_0 *a1, struct s_14179f7e0_1 *a2)
{
    struct s_14179f7e0_32 *v1;
    struct s_14179f7e0_33 *v2;

    if (a2 != NULL && a2->f0x118_16 != 0) {
        v1 = ((struct s_14179f7e0_32 *)(*(ptr_u *)a2->f0x110_64));
        if (v1 != NULL) {
            v2 = (struct s_14179f7e0_33 *)v1->f0x28_64;
            if (v2 != NULL) {
                return sub_140531750(a1, v2->f0x20_32);
            }
        }
    }
    return 0;
}

int32_t sub_14179f820(struct class_14666a240 *a1, struct s_14179f820_1 *a2, void *a3)
{
    uint32_t v1, v2, v8;
    struct s_14179f820_32 *v3;
    struct s_14179f820_33 *v4;
    uint128_t v5;
    uint64_t v6, v10;
    void *v7, *v11;
    uint8_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x180_32;
    if (__builtin_expect(!!(v1 - 1 > 1), 0)) {
        if (v1 != 0) {
            return 0;
        }
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v3 = (struct s_14179f820_32 *)sub_144da6540(v2);
            if (v3 != NULL) {
                v4 = (struct s_14179f820_33 *)v3->f0x10c8_64;
                if (v4 != NULL) {
                    if ((uint8_t)sub_14501bbd0(v4->f0xfc0_32, v4->f0x1010_8) != 0) {
                        sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 3936)), ((struct s_140005a50_0 *)(&local_68)));
                        v5 = *(uint128_t *)a3;
                        *(uint128_t *)a3 = local_68;
                        goto L_b14;
                    }
                }
            }
            v6 = ((uint64_t)(sub_1453aaf60(1)));
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_68);
            v5 = v_fmuladd32x4(*(uint128_t *)(v6 + 16), u128(0x41f0000041f00000, 0x41f0000041f00000), local_68);
            *(uint128_t *)a3 = v5;
        L_b14:
            v7 = ((char *)((void *)a1)) + 304;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v7)), &local_68);
                v8 = movemask32x4(v_fcmp_oeq32x4(v5, local_68));
                v9 = ~(uint8_t)v8;
                if (__builtin_expect(!!((v9 & 7) == 0), 0)) {
                    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                    return (v10 & 0xffffffffffffff00) | 1;
                }
            }
            local_48 = v5;
            v10 = sub_145338810(((struct s_1401013c0_1 *)(v7)), &local_48);
            return (v10 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            return 0;
        }
    }
    v11 = ((char *)((void *)a1)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) == 0) {
        return 0;
    }
    return sub_144fa06b0(((struct s_1401013c0_1 *)(v11)), ((uint64_t)(a3)));
}

void sub_14179f990(struct s_14179f990_0 *a1, struct s_14179f990_1 *a2)
{
    uint32_t v1, v3, v8, v10, v12, v16;
    uint64_t v2, v6, v11, v18;
    struct s_14179f990_32 *v4;
    struct s_143d6a8d0_0 *v5;
    struct s_14179f990_33 *v7;
    struct s_14179f990_34 *v9;
    struct s_14103bc40_0 *v13;
    void *v14, *v17, *v21;
    struct s_14179f990_35 *v15;
    struct s_14179f990_36 *v19;
    struct s_14179f990_37 *v20;
    v256_t v22;
    uint128_t v23, v24, v25;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a2->f0x9c_32;
    v2 = sub_144eb3750(v1);
    v3 = a1->f0x9c_32;
    v4 = (struct s_14179f990_32 *)sub_1450e1520(v3);
    v5 = (struct s_143d6a8d0_0 *)sub_14518cf10(v1);
    if (__builtin_expect(!!(v2 != (uint64_t)a1), 1)) {
        return;
    }
    v6 = sub_144e238f0(v3);
    if (__builtin_expect(!!(v5 == NULL || v4 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    v7 = (struct s_14179f990_33 *)v4->f0x88_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x18_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = (uint64_t)v10 << 2;
    v12 = *(uint32_u *)(v9->f0x28_64 + v11);
    if ((~v12 & v9->f0x30_32) != 0) {
        v13 = NULL;
    } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        v13 = NULL;
    } else {
        v14 = (void *)v9->f0x0_64;
        if (__builtin_expect(!!(v14 == NULL), 1)) {
            v13 = NULL;
        } else {
            v13 = (struct s_14103bc40_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v14)) + v10 * v9->f0x8_32 + 156));
        }
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v16 = *(uint32_u *)(v15->f0x28_64 + v11);
    if ((~v16 & v15->f0x30_32) != 0) {
        return;
    }
    if ((v16 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v17 = (void *)v15->f0x0_64;
    if (((v17 == NULL) | (v13 == NULL)) != 0) {
        return;
    }
    v18 = v10 * v15->f0x8_32;
    v19 = (struct s_14179f990_36 *)sub_144da6540(v3);
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_14179f990_37 *)v19->f0x1080_64;
    }
    if (v20->f0xc4_32 == 0) {
        if ((uint8_t)sub_143d6a8d0(v5) != 0) {
            v21 = ((char *)(v17)) + v18;
            local_c8 = 0;
            local_d8 = 0;
            v22 = *(v256_u *)(((char *)(v21)) + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v21)) + 80);
            *(v256_u *)local_78 = v22;
            v23 = *(uint128_t *)(((char *)(v21)) + 112);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            if ((uint8_t)sub_14103bc40(v13, 0, ((uint64_t)(local_78)), &local_c8, ((uint64_t)(&local_d8)), 0, 0, 0, 0, 1, 0) != 0) {
                v25 = local_d8;
                *(ptr_u *)&local_98[8] = (void *)sub_1446ce780;
                *(ptr_u *)local_98 = local_b8;
                *(ptr_u *)local_b8 = a1;
                *(ptr_u *)&local_b8[8] = a2;
                *(uint128_t *)&local_b8[16] = v25;
                *(ptr_u *)&local_98[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            }
        }
    }
    return;
}

void sub_14179fbf0(struct class_14666a240 *a1)
{
    struct s_14179fbf0_32 *v1;
    uint32_t v2, v6, v8, v9, v11, v15, v17, v18, v21, v23, v24, v25, v26, v27, v35, v38, v39, v40;
    uint64_t v3, v5, v12, v13, v14, v29, v31, v32, v33, v34, v36, v45, v46, v47;
    void *v4, *v28, *v41;
    struct s_14179fbf0_39 *v7;
    struct s_140509850_1 *v10;
    struct s_14179fbf0_38 *v16;
    struct s_14179fbf0_33 *v19;
    struct s_14179fbf0_34 *v20;
    bool v22, v49;
    struct s_14179fbf0_37 *v30;
    struct s_14179fbf0_35 *v37;
    struct s_14179fbf0_36 *v42;
    uint8_t v43, v44, v48;
    uint8_t local_15c[20];
    uint8_t local_148[258];

    v1 = (struct s_14179fbf0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 1232);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) != 0), 0)) {
        *(uint8_t *)local_15c = 0;
        v5 = sub_1446ce7b0(v1, v4, local_15c);
        v6 = a1->f0x1b8_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if (__builtin_expect(!!((v6 ^ v9) > 0x1ffff), 1)) {
                v10 = NULL;
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_140509850_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                }
            }
        } else {
            v10 = NULL;
        }
        if (__builtin_expect(!!(v10 != NULL || (uint8_t)v5 != 1), 0)) {
            if (((uint8_t)v5 | (v10 == NULL)) == 0) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v10, 0);
                a1->f0x1b8_32 = 0x1ffff;
                if (*(uint8_t *)local_15c == 1) {
                    v12 = 0;
                    v13 = 0;
                    sub_1457c2130(v4, v12, v13);
                }
            }
        } else {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_148)), v1);
            v14 = sub_1446ce960(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_148)));
            if (v14 == 0) {
                v15 = 0x1ffff;
                a1->f0x1b8_32 = v15;
            } else {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                a1->f0x1b8_32 = v18;
            }
        }
    } else if (a1->f0x1e8_64 != 0) {
        v19 = (struct s_14179fbf0_33 *)sub_144d9f7c0(v2);
        if (v19 != NULL) {
            v20 = (struct s_14179fbf0_34 *)v19->f0x1eb0_64;
            if (v20 != NULL) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(uint64_u *)local_15c = 3;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v1);
                sub_1417a00f0(((struct class_146485220 *)(a1->f0x1e8_64 + 80)), ((struct s_1400763f0_34 *)(local_148)), ((struct s_140001550_33 *)(local_15c)));
                v21 = v20->f0xe4_32;
                v22 = a1->f0x1f8_32 != v21;
                *(uint32_u *)&local_15c[8] = v21;
                if (v22) {
                    a1->f0x1f8_32 = v21;
                }
                v23 = *(uint32_u *)&local_15c[12];
                if (a1->f0x1fc_32 != v23) {
                    a1->f0x1fc_32 = v23;
                    v24 = *(uint32_u *)&local_15c[16];
                    if (a1->f0x200_32 != v24) {
                        v25 = v24;
                        a1->f0x200_32 = v25;
                    }
                } else {
                    v26 = *(uint32_u *)&local_15c[16];
                    if (__builtin_expect(!!(a1->f0x200_32 != v26), 1)) {
                        v27 = v26;
                        a1->f0x200_32 = v27;
                    } else if (!v22) goto L_b9;
                }
                v28 = (void *)sub_1417a01f0(((void *)(a1->f0x1e8_64)), ((struct s_140001550_33 *)(local_15c)));
                if (v28 == NULL) {
                    v29 = 0;
                    sub_1457c2130(v4, 0, v29);
                } else {
                    v30 = (struct s_14179fbf0_37 *)sub_1457c2170(v28);
                    if (v30 == NULL) {
                        v31 = 0;
                        sub_1457c2130(v4, 0, v31);
                    } else {
                        v32 = *(uint64_u *)&g_146df5b88;
                        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        *(uint64_u *)&g_146df5b88 = v33;
                        v34 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v30->f0xc_f32 >= (float)(int32_t)((uint32_t)v33 & 0x7fff) * 3.051851e-5f);
                        sub_1457c2130(v4, 0, v34);
                    }
                }
            }
        }
    L_b9:
        v35 = a1->f0x158_32;
        v36 = (uint64_t)v35 & 0x1ffff;
        if (__builtin_expect(!!(v36 != 0x1ffff), 0)) {
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
            if (v37 != NULL) {
                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                    v39 = v37->f0x30_32;
                    v40 = v38 & v39;
                    if (v40 == v39) {
                        v41 = (void *)v37->f0x0_64;
                        if (v41 != NULL) {
                            v42 = ((struct s_140080cb0_32 *)(((char *)(v41)) + (uint32_t)v36 * v37->f0x8_32));
                            v43 = *(uint8_t *)(((char *)((void *)v42)) + 48);
                            if (v43 != 3) {
                                if (v43 != 2) goto L_b16;
                            } else {
                                v42 = (struct s_14179fbf0_36 *)sub_144dd7510(*(uint32_u *)(((char *)((void *)v42)) + 156));
                                if (v42 == NULL) goto L_b16;
                            }
                            v44 = v42->f0xfa_8;
                            if (v44 <= 6 && ((uint32_t)98 >> ((uint32_t)v44 & 0x1f)) & 1) {
                                v45 = 1;
                                v46 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                                sub_1457c2130(v4, v45, v46);
                                goto L_b17;
                            }
                        }
                    }
                }
            }
        }
    L_b16:
        sub_1417a0020(v4, 1);
    }
L_b17:
    v47 = sub_1417a0040(v4);
    v48 = a1->f0x198_8;
    v49 = (uint8_t)v47 == v48;
    if ((uint8_t)v47 != v48 && !v49) {
        a1->f0x198_8 = v47;
    }
    return;
}

int8_t sub_1417a0020(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = ~(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7));
    v2 = (uint64_t)a1 + (a2 >> 3) + 646;
    *(uint8_t *)v2 = *(uint8_t *)v2 & v1;
    return v1;
}

int8_t sub_1417a0040(void *a1)
{
    uint8_t local_9;

    local_9 = 0;
    if ((uint8_t)sub_140e5f830(a1, 6, &local_9) != 0) {
        return local_9;
    }
    if ((uint8_t)sub_140e5f830(a1, 5, &local_9) != 0) {
        return local_9;
    }
    if ((uint8_t)sub_140e5f830(a1, 4, &local_9) != 0) {
        return local_9;
    }
    if ((uint8_t)sub_140e5f830(a1, 3, &local_9) == 0) {
        if ((uint8_t)sub_140e5f830(a1, 2, &local_9) == 0) {
            if ((uint8_t)sub_140e5f830(a1, 1, &local_9) == 0) {
                sub_140e5f830(a1, 0, &local_9);
            }
        }
    }
    return local_9;
}

void sub_1417a00f0(struct s_1417a00f0_0 *a1, struct s_1417a00f0_1 *a2, struct s_1417a00f0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_88[88];

    v1 = a1->f0x20_32;
    if (v1 - 1 > 2) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 2) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 12 - v3);
    }
    a3->f0x4_32 = 3;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365ccf0(a1, a2, a3, v5);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->ctor();
    sub_1450e0be0(a2, local_88);
    sub_14110e510(((struct class_146484690 *)(local_88)), v4, ((char *)((void *)a3)) + 8, a1->f0x20_32);
    sub_14365ccf0(a1, a2, a3, ((struct class_146484690 *)(local_88)));
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->dtor();
    return;
}

void *sub_1417a01f0(void *a1, struct s_1417a01f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4c[8];
    uint8_t local_44[12];
    uint8_t local_38[32];

    *(uint64_u *)local_4c = 3;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 4) {
            *(uint32_u *)local_4c = v1;
        }
        memcpy(local_44, v2, v3);
        *(uint32_u *)&local_4c[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_4c, ((struct s_140007b80_0 *)(local_38)));
}

int32_t sub_1417a0260(struct class_14666a240 *a1)
{
    struct s_1417a0260_32 *v1;
    float v2, v6;
    uint32_t v3, v8, v12, v15, v17, v18, v22, v25, v31, v34, v36;
    uint8_t v4, v37;
    struct s_1417a0260_33 *v5;
    bool v7, v11;
    struct s_1417a0260_34 *v9;
    struct s_1417a0260_35 *v10;
    struct s_1417a0260_36 *v13, *v39;
    struct s_1417a0260_38 *v14;
    struct s_1417a0260_37 *v16;
    void *v19;
    uint64_t v20, v24, v26, v27, v28, v29, v30, v33, v38;
    struct s_140fe2110_1 *v21;
    struct s_1417a0260_42 *v23;
    struct s_1417a0260_45 *v32;
    struct s_1417a0260_39 *v35;
    struct s_1417a0260_40 *v40;
    struct s_1417a0260_41 *v41;
    struct s_1417a0260_43 *v42;
    struct s_1417a0260_44 *v43;
    uint8_t local_60[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1417a0260_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x1d6_8 == 1), 0)) {
        v2 = a1->f0xd4_f32;
        if (__builtin_expect(!!(v2 == 0.0f), 0)) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if (v1 == NULL) {
            a1->f0x1d6_8 = 0;
        } else {
            v4 = (uint8_t)sub_1446ce720(v1->f0x9c_32, 0);
            a1->f0x1d6_8 = v4;
            if (v4 != 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v5 = (struct s_1417a0260_33 *)sub_1452da260(((struct s_1400016d0_33 *)(v1)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = a1->f0x1cc_f32;
        v7 = f32_unordered(v6, 1.0f);
        if (f32_lessgreater(v6, 1.0f) || v7) {
            v5->f0x17e0_f32 = v6;
            v5->f0x17e4_f32 = v6;
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_1417a0260_34 *)sub_144f3a1d0(v8);
    v10 = (struct s_1417a0260_35 *)sub_1450e1520(v8);
    v11 = v10 == NULL;
    if (__builtin_expect(!!(v11 || v9 == NULL), 0)) {
        v12 = v8;
    } else {
        v13 = (struct s_1417a0260_36 *)v10->f0x88_64;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = v13->f0x18_32;
            if (v15 == 0x1ffff) {
                v14 = NULL;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_1417a0260_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
                    }
                }
            }
        }
        if (__builtin_expect(!!(v9->f0x14c0_32 != -1), 0)) {
            v12 = v8;
        } else {
            v20 = sub_140c455c0(v9->f0x8_64);
            if (v14 == NULL) {
                v12 = v8;
            } else if ((uint8_t)v20 != 0 || v14->f0x1058_8 != 5) {
                v12 = v8;
            } else {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    v3 = 2;
                    sub_144ecf9b0();
                    return v3;
                }
                *(uint64_u *)local_60 = 0x300000002;
                *(uint8_t *)&local_60[12] = 0;
                *(uint32_u *)&local_60[8] = 0;
                *(uint16_u *)&local_60[13] = 257;
                *(uint32_u *)&local_60[15] = 0;
                *(uint16_u *)&local_60[19] = 0;
                *(uint128_u *)&local_60[24] = 0;
                *(uint64_u *)&local_60[40] = 0;
                sub_141463af0(((char *)((void *)v10)) + 16, 1, ((struct s_1405332f0_3 *)(local_60)));
                v12 = v1->f0x9c_32;
            }
        }
    }
    v21 = (struct s_140fe2110_1 *)sub_144dd7510(v12);
    if (v21 != NULL) {
        sub_140fe2110(((struct s_1400016d0_33 *)(v1)), v21);
    }
    sub_1417a0af0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1417a0740(a1, 1) != 0), 0)) {
        v22 = v1->f0x9c_32;
        v23 = (struct s_1417a0260_42 *)sub_144dd7540(v22);
        if ((uint8_t)sub_1446ce720(v22, 1) != 0) {
            if (v23 == NULL) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v23->f0x3e_8 = v23->f0x3e_8 | 4;
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if ((uint8_t)sub_1451540e0(*(uint32_u *)(a1->f0x10_64 + 156), 1) != 0) {
            a1->f0x1d5_8 = 0;
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if ((uint8_t)sub_1446ceef0(a1) == 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if (v23 == NULL) {
            v24 = 3;
            ((struct class_14666a240 *)(a1))->vf132(v24);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        v25 = v23->f0x14_32;
        if (((uint8_t)v25 & 0x20) != 0) {
            v26 = 3;
            ((struct class_14666a240 *)(a1))->vf132(v26);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        v23->f0x14_32 = v25 | 0x20;
        if ((v23->f0x28_64 | v23->f0x18_64) == 0) {
            v27 = 3;
            ((struct class_14666a240 *)(a1))->vf132(v27);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 37);
        v28 = 3;
        ((struct class_14666a240 *)(a1))->vf132(v28);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_1417a0850(a1->f0x204_32, v1) != 0), 0)) {
        v29 = 1;
    } else if ((uint8_t)sub_14179f700(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1457c2340(((struct class_1462e6510 *)(a1->f0x10_64)), (uint8_t)a1->f0xc0_32) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1417a0740(a1, 0) == 0), 0)) {
                v30 = 6;
                ((struct class_14666a240 *)(a1))->vf132(v30);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v31 = v1->f0x9c_32;
            if ((uint8_t)sub_1446ce720(v31, 1) != 0) {
                v32 = (struct s_1417a0260_45 *)sub_144dd7540(v31);
                if (v32 == NULL) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v32->f0x3e_8 = v32->f0x3e_8 | 4;
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if (__builtin_expect(!!((uint8_t)sub_1451540e0(*(uint32_u *)(a1->f0x10_64 + 156), 1) != 0), 1)) {
                a1->f0x1d5_8 = 0;
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if ((uint8_t)sub_1446ceef0(a1) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v33 = 3;
            ((struct class_14666a240 *)(a1))->vf132(v33);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        v29 = 5;
    } else {
        v34 = v1->f0x9c_32;
        v35 = (struct s_1417a0260_39 *)sub_144e58940(v34);
        if ((uint8_t)sub_14179f690(v34) != 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if ((uint8_t)sub_1451540e0(v34, 1) != 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        if (v35 != NULL && (a1->f0x204_32 & 0x400000) == 0) {
            v36 = a1->f0x1e4_32;
            if (v36 != -1) {
                if (sub_140565290(v35->f0x9c_32, v36) != (uint64_t)v1) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            }
        }
        if ((uint8_t)sub_144da28f0(v34) != 0) {
            v37 = (uint8_t)sub_1404ecf10(v34);
        } else {
            v37 = 0;
        }
        if (v11) {
            v38 = 0;
        } else {
            v39 = (struct s_1417a0260_36 *)v10->f0x88_64;
            if (v39 == NULL) {
                v38 = 0;
            } else {
                v40 = (struct s_1417a0260_40 *)v39->f0x20_64;
                if (v40 == NULL) {
                    v38 = 0;
                } else {
                    v41 = (struct s_1417a0260_41 *)v40->f0x28_64;
                    if (v41 == NULL) {
                        v38 = 0;
                    } else {
                        v38 = sub_140fe1230(((struct s_1400016d0_33 *)(v1)), ((struct s_1401d85a0_36 *)(v41->f0x10_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
        if ((v37 | (uint8_t)v38) == 1) {
            v42 = (struct s_1417a0260_43 *)sub_144da6540(v1->f0x9c_32);
            if (v42 != NULL) {
                v43 = (struct s_1417a0260_44 *)v42->f0x10a8_64;
                if (v43 != NULL && (v43->f0xcb2_8 & 0x84) != 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            v29 = 6;
        } else {
            v29 = 4;
        }
    }
    ((struct class_14666a240 *)(a1))->vf132(v29);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1417a0740(struct class_14666a240 *a1, uint8_t a2)
{
    uint32_t v1, v8, v9;
    bool v2;
    struct s_1417a0740_32 *v3;
    struct s_1417a0740_33 *v4;
    uint64_t v5, v6;
    void *v7;

    if (a1->f0x1e4_32 == -1) {
    L_b9:
        return 0;
    }
    v1 = a1->f0x1e0_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a2 == 0;
    if (!v2 && (a1->f0x206_8 & 0x40) != 0) {
        return 0;
    }
    v3 = (struct s_1417a0740_32 *)a1->f0x10_64;
    v4 = (struct s_1417a0740_33 *)sub_144e58980(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1450e1ce0(v4->f0x9c_32, v3, 1, 1, 0);
    if (v2) {
        if (__builtin_expect(!!((uint32_t)v5 == v1), 1)) {
            return 0;
        }
        if ((uint8_t)sub_1417a0950(v3, v1, v4, (uint32_t)v5, 1) == 0) {
            return 0;
        }
        v6 = sub_144ef6280(v3->f0x9c_32);
        if (v6 == 0) {
            v7 = ((char *)((void *)a1)) + 480;
        } else {
            if ((*(uint8_t *)(v6 + 79) & 0x40) != 0 || (*(uint8_t *)(v6 + 219) & 0x40) != 0) {
                return 0;
            }
            v7 = ((char *)((void *)a1)) + 480;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14179f700(a1) == 0), 1)) {
            return 0;
        }
        v8 = a1->f0x1e4_32;
        if ((uint32_t)v5 == v8) goto L_b9;
        if ((uint8_t)sub_1417a0950(v3, v8, v4, (uint32_t)v5, 1) == 0) goto L_b9;
        v7 = ((char *)((void *)a1)) + 484;
    }
    v9 = *(uint32_u *)v7;
    a1->f0x1dc_32 = v9;
    return 1;
}

int8_t sub_1417a0850(uint32_t a1, struct s_1417a0850_1 *a2)
{
    uint32_t v1, v13;
    uint8_t v2, v12;
    struct s_1417a0850_32 *v3;
    struct s_1417a0850_33 *v4;
    uint64_t v5, v14;
    struct s_1417a0850_34 *v6;
    struct s_1417a0850_35 *v7;
    struct s_1451e0e80_0 *v8;
    struct s_1417a0850_36 *v9;
    struct s_1417a0850_38 *v10;
    struct s_1417a0850_39 *v11;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14179f690(v1) != 0), 1)) {
        v2 = 0;
    L_b9:
        return v2;
    }
    if ((a1 & 0x400000) != 0) {
        return 0;
    }
    v3 = (struct s_1417a0850_32 *)sub_144e58940(v1);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return 0;
    }
    v4 = (struct s_1417a0850_33 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1450e1d70(v4, a2);
    if ((uint32_t)v5 == -1) {
        return 0;
    }
    v6 = (struct s_1417a0850_34 *)sub_1451eddb0(v4->f0x8_64, (uint32_t)v5);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x20_8 & 4) == 0) {
        return 0;
    }
    v7 = (struct s_1417a0850_35 *)sub_140561370(v4, a2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1451e0e80_0 *)v7->f0x28_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1417a0850_36 *)sub_1451e0e80(v8, v3);
    if (v9 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v9->f0x10_64 + 24) & 0x10) == 0) {
        v10 = (struct s_1417a0850_38 *)sub_14092e560(v3, a2);
        if (v10 != NULL) {
            v11 = (struct s_1417a0850_39 *)v10->f0x8_64;
            v12 = v11->f0x18_8;
            if ((v12 & 1) != 0) {
                return 0;
            }
            v13 = v10->f0x58_32;
            if ((v13 & 0x40000) != 0) {
                v2 = 0;
                goto L_b9;
            }
            v14 = sub_141d18490(v11, v13);
            if (((uint8_t)((v13 >> 22) & 1) | (uint8_t)v14) == 0) {
                v2 = (v12 & 4) == 0;
                goto L_b9;
            }
        }
    }
    return 0;
}

int32_t sub_1417a0950(struct s_1417a0950_0 *a1, uint32_t a2, struct s_1417a0950_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v5, v6, v7;
    struct s_1417a0950_33 *v3;
    struct s_1417a0950_34 *v4;
    uint8_t local_58[24];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a5;
    if ((uint8_t)sub_1414e2040(a1, a3, a2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1457c2220(a1, a3, a2) != 0), 0)) {
            return 0;
        }
    }
    v2 = (rbp & 0xffffffffffffff00) | 1;
    v3 = (struct s_1417a0950_33 *)sub_1410eabc0(a3->f0x9c_32, a2, a1, 1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v2;
    }
    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 42) != 0) {
        return 0;
    }
    v4 = (struct s_1417a0950_34 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(a3->f0x9c_32, 42);
    if (__builtin_expect(!!(a4 == -1), 0)) {
        v5 = (uint32_t)sub_1450e1d70(v4, a1);
        if (v5 == -1) {
            return 0;
        }
        v6 = v5;
    } else {
        v6 = a4;
    }
    if ((uint8_t)sub_1416a24f0(a3, v6, a2, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(v3->f0x9c_32) == 0) {
        v7 = *(uint32_u *)(((char *)(sub_1451eddb0(v4->f0x8_64, a2))) + 44);
        if (v7 <= 7 && ((uint32_t)140 >> (v7 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
    }
    if ((uint8_t)sub_14167d380(a1, v3, ((struct s_14167d380_2 *)(local_58))) != 0) {
        return sub_14147a020(a3, a2, v6);
    }
    return 0;
}

void sub_1417a0af0(struct class_14666a240 *a1)
{
    float v1;
    struct s_1417a0af0_32 *v2;
    struct s_1417a0af0_33 *v3;
    struct s_1417a0af0_34 *v4;
    uint64_t v5, v7, v8, v10, v13, v16, v18, v19;
    struct s_1417a0af0_35 *v6;
    uint32_t v9, v12, v14, v17, v21;
    int32_t v11;
    struct s_1417a0af0_36 *v15;
    struct s_1417a0af0_38 *v20;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0xd4_f32;
    if (__builtin_expect(!!(v1 != 0.0f), 1)) {
        if (a1->f0x1e4_32 != -1 || a1->f0x1e0_32 != -1) {
            return;
        }
    }
    v2 = (struct s_1417a0af0_32 *)a1->f0x10_64;
    v3 = (struct s_1417a0af0_33 *)sub_144e58980(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1417a0af0_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_64;
    v6 = (struct s_1417a0af0_35 *)sub_144ed5c10(v5);
    v7 = sub_1450e1d70(v4, v2);
    local_4c = v7;
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451edeb0(v5, (uint32_t)v7) == 0) {
        return;
    }
    local_48 = (uint64_t)v2;
    v8 = sub_1451ede30(((struct s_140217560_32 *)(sub_144db62a0(v5))), (uint32_t)v7);
    v9 = v6->f0x2c_32;
    v10 = v6->f0x30_64;
    v11 = (uint32_t)sub_14047d310(v9, v10, (uint32_t)v8);
    if (v11 >= 1) {
        v12 = 0;
        do {
            if ((uint8_t)sub_1457c21f0(v9, v10, (uint32_t)v8, v12, 0) == 0) goto continue_1417a0bed;
            v13 = sub_1457c22f0(v5, sub_14078ce60(v9, v10, (uint32_t)v8, v12));
            if ((uint8_t)sub_1451edeb0(v5, (uint32_t)v13) != 0) {
                a1->f0x1e4_32 = v13;
                a1->f0x1e0_32 = v7;
                return;
            }
        continue_1417a0bed:
            v14 = v12 + 1;
            v12 = v14;
        } while ((uint32_t)v11 != v12);
    }
    v15 = (struct s_1417a0af0_36 *)sub_1404f71f0(v2);
    if (v15 == NULL) {
        return;
    }
    if ((v15->f0x18_8 & 8) == 0) {
        return;
    }
    v16 = sub_144db6280(v5);
    v17 = 0;
    for (;;) {
        if ((uint32_t)v16 == v17) {
            return;
        }
        v18 = sub_1451ede30(((struct s_140217560_32 *)(sub_144db62a0(v5))), v17);
        v19 = ((uint64_t)(sub_140217b30(v9, v10, (uint32_t)v18, (uint32_t)v8)));
        if (v19 == 0) goto continue_b21;
        if ((*(uint8_t *)(*(uint64_u *)v19 + 8) & 1) == 0) goto continue_b21;
        a1->f0x1e4_32 = v7;
        a1->f0x1e0_32 = v17;
        v20 = (struct s_1417a0af0_38 *)sub_144dd7540(v2->f0x9c_32);
        if (v20 == NULL) {
            return;
        }
        v21 = v20->f0x14_32;
        if (((uint8_t)v21 & 0x20) != 0) {
            return;
        }
        v20->f0x14_32 = v21 | 0x20;
        if ((v20->f0x28_64 | v20->f0x18_64) == 0) {
            return;
        }
        ((fn_t)v20->f0x30_64)(((char *)((void *)v20)) + 24, 37); return;
    continue_b21:
        v17 = v17 + 1;
    }
}

void sub_1417a0d10(struct class_14666a240 *a1)
{
    void *rbx;
    struct s_1417a0d10_33 *v1;
    uint32_t v2, v7, v8, v10, v20, v23, v24, v32, v33, v34, v35, v36, v45;
    struct s_1417a0d10_34 *v3;
    uint8_t v4, v5, v11, v13, v14, v15, v17, v18;
    struct s_144db62b0_0 *v6;
    uint64_t v9, v21, v25, v26, v27, v28, v29, v30, v37, v38, v40, v41, v42, v43, v46;
    struct s_1417a0d10_35 *v12;
    void *v16, *v19, *v47, *v48;
    struct s_1417a0d10_36 *v22;
    bool v31, v44;
    struct s_1417a0d10_38 *v39;
    uint128_t local_3f8;
    uint8_t local_3e8[104];
    uint8_t local_368[32];
    uint8_t local_348[632];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1417a0d10_33 *)a1->f0x10_64;
    a1->f0x1d5_8 = 1;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417a0d10_34 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        rbx = ((char *)((void *)v3)) + 1232;
        *(uint8_t *)local_3e8 = 1;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v4 = 1;
        } else {
            sub_140e5f830(rbx, 8, local_3e8);
            v4 = *(uint8_t *)local_3e8;
        }
        sub_1457c2130(rbx, 0, v4 & 1);
        sub_1417a0020(rbx, 8);
        v5 = (uint8_t)sub_1417a0040(rbx);
        if (a1->f0x198_8 != v5) {
            a1->f0x198_8 = v5;
        }
        v6 = (struct s_144db62b0_0 *)sub_144e58940(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = a1->f0x1e0_32;
            if (v7 != -1) {
                v8 = a1->f0x1e4_32;
                if (v8 != -1) {
                    v9 = sub_1416a24f0(v6, v7, v8, 3);
                    v10 = v3->f0x14_32;
                    if ((uint8_t)v9 != (uint8_t)((v10 & 0x40) >> 6)) {
                        v3->f0x14_32 = (v10 & 0xffffffbf) | ((uint32_t)(uint8_t)v9 << 6);
                        if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                            ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 38);
                        }
                    }
                }
            }
        }
    }
    v11 = 1;
    v12 = (struct s_1417a0d10_35 *)sub_14534ae40(v1->f0x9c_32, 0, 1);
    if (v12 == NULL) {
        v13 = 0;
        v14 = 0;
        v15 = (v13 ^ 1) & v11;
    } else {
        v16 = (void *)v12->f0x10_64;
        v17 = *(int8_t *)(((char *)(v16)) + 842) > -1;
        if ((*(uint8_t *)(((char *)(v16)) + 850) & 0x20) != 0) {
            v14 = 1;
            v15 = 0;
        } else {
            v18 = (*(uint8_t *)(((char *)(v16)) + 862) & 0x20) >> 5;
            v14 = 0;
            v15 = (v18 ^ 1) & v17;
        }
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
    v19 = ((char *)((void *)a1)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v19))) != 0) {
        v20 = a1->f0x158_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 != 0x1ffff) {
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 != NULL) {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                    v24 = v22->f0x30_32;
                    if ((v23 & v24) == v24) {
                        v25 = v22->f0x0_64;
                        if (v25 != 0) {
                            v26 = (uint32_t)v21 * v22->f0x8_32;
                            *(uint64_u *)&local_3e8[96] = v25 + v26;
                            local_3f8 = 0;
                            sub_144ffa230(((struct s_1401013c0_1 *)(v19)), &local_3f8, 0);
                            v27 = (uint64_t)local_368;
                            v28 = (uint64_t)&local_3f8;
                            sub_1451b9ca0(((void *)(v27)), ((void *)(v28)));
                            goto L_b15;
                        }
                    }
                }
            }
        }
        local_3f8 = 0;
        sub_144fa06b0(((struct s_1401013c0_1 *)(v19)), ((uint64_t)(&local_3f8)));
        v29 = (uint64_t)local_348;
        v30 = (uint64_t)&local_3f8;
        sub_1451b9ca0(((void *)(v29)), ((void *)(v30)));
    }
L_b15:
    v31 = (uint8_t)sub_144da28f0(v1->f0x9c_32) == 0;
    if (__builtin_expect(!!(v31), 0)) {
        v32 = (uint32_t)sub_145e6c840(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x1d8_32);
        if (*(uint32_u *)&local_348[72] != v32) {
            *(uint32_u *)&local_348[72] = v32;
        }
        v33 = a1->f0x180_32;
        v34 = *(uint32_u *)&local_3e8[64];
        if (v14 == 0) {
            v35 = (uint32_t)(v33 != 1) + 1;
        } else {
            v35 = (uint64_t)(v33 != 1) * 3 + 1;
        }
        if (v35 != v34) {
            *(uint32_u *)&local_3e8[64] = v35;
        }
    } else if (*(uint32_u *)&local_3e8[64] != 0) {
        *(uint32_u *)&local_3e8[64] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v15 == 0) {
        v36 = 0;
        v37 = 0;
    } else {
        v38 = a1->f0x204_64;
        v37 = v38 >> 32;
        v36 = a1->f0x180_32 != 2 ? (uint32_t)v38 : (uint32_t)v38 | 0x800;
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            if ((uint8_t)sub_145268800(v1) != 0) {
                if (__builtin_expect(!!(*(uint8_t *)&local_348[296] == 0), 0)) {
                    *(uint8_t *)&local_348[296] = 1;
                }
            }
        }
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_348[624] = (v31 ? v36 : v36 | 4) | (v37 << 32);
    v40 = v39->f0x20_64;
    for (;;) {
        if ((uint32_t)v40 == 0x1fffe) break;
        v41 = (uint64_t)(uint32_t)v40 << 2;
        v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000);
        v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
        v44 = v40 == v43;
        if (__builtin_expect(!!(v40 == v43), 0)) {
            v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
            v46 = v39->f0x28_64 + v41;
            *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
            v47 = (void *)v39->f0x0_64;
            if (v47 == NULL) break;
            v48 = ((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40;
            if (v39->f0x18_64 != 0) {
                sub_14004c030(v39, v48);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v48))->ctor(((struct s_141416500_1 *)(local_3e8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v48)), 0);
            sub_144ecf9b0();
            return;
        }
        v40 = v44 ? v40 : v43;
    }
    __trap("bp");
}
