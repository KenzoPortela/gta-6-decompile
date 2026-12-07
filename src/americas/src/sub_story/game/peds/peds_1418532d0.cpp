#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418320e0.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143545ff0.h"
#include "americas/src/sub_story/game/task/ai_143c70430.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/task/ai_144b59b90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

int32_t class_1466dbe20::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1418532d0_32 *v2;
    uint32_t v4;

    if ((int32_t)a2 >= 0) {
        v1 = a2;
        v2 = (struct s_1418532d0_32 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != 5), 0)) {
            if (a2 > 10) {
                return 1;
            }
            v3 = *(int32_u *)(g_1467712a4 + (v1 << 2)) + (uint64_t)g_1467712a4;
            switch (v1) {
            case 0:
                if ((uint32_t)a3 == 1) {
                    sub_141853640(this, v2->f0x9c_32);
                    return 0;
                }
                if (__builtin_expect(!!(((uint32_t)a3 & 0xfffffffd) != 0), 0)) {
                    return 0;
                }
                v4 = 0;
                break;
            case 1:
                if ((uint32_t)a3 == 2) {
                    v4 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v4;
                }
                if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                    return sub_1457cc3a0(this, v2);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1457cc460(this, v2);
                return 0;
            case 2:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                    sub_144b59c30(this);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                    return 0;
                }
                sub_143c70430(((struct class_1463fa7c0 *)(this)));
                return 0;
            case 3:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_144b59c80(((struct class_1463ca1c0 *)(this)), v2);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144b59c70(this);
                return 0;
            case 4:
                if ((uint32_t)a3 == 1) {
                    sub_141853940(this, v2->f0x9c_32, a3, v3);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    sub_141853810(this, v2);
                    return 0;
                }
                v4 = 0;
                break;
            case 5:
                return 1;
            case 6:
                if ((uint32_t)a3 == 1) {
                    return sub_1457cbc20(this, v2);
                }
                if ((uint32_t)a3 != 2) {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    sub_1457cc5d0(this, v2);
                    return 0;
                }
                v4 = 0;
                break;
            case 7:
                if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    return sub_144b5a0d0(this, v2);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144b5a0a0(this);
                return 0;
            case 8:
                if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_144b5a060(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144b59fa0(this);
                return 0;
            case 9:
                if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_144b5a130(this, v2);
                return 0;
            case 10:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    return sub_144b5a380(this);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144b5a190(this, v2->f0x9c_32);
                return 0;
            default:
                __unreachable();
            }
        } else {
            if ((uint32_t)a3 == 1) {
                return sub_1418534e0(this, v2);
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                sub_141853bf0(this, v2);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            v4 = 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v4;
    }
    if (((uint32_t)a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

int32_t sub_1418534e0(struct class_1466dbe20 *a1, struct s_1418534e0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_1418534e0_32 *v2;
    struct s_1418534e0_33 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1418534e0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
    } else if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
    } else {
        v4 = (struct s_1418534e0_33 *)v2->f0x898_64;
        if (v4 == NULL) {
            v3 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
        } else if ((uint8_t)sub_141853590(v1) != 0) {
            v3 = 2;
        } else {
            if ((a1->f0xca_8 & 1) == 0) {
                if ((uint8_t)sub_140c3d4e0(v4->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                    v5 = 0;
                    sub_144ecf9b0();
                    return v5;
                }
            }
            if ((a1->f0x398_8 & 8) != 0) {
                v5 = 1;
                sub_144ecf9b0();
                return v5;
            }
            v3 = 2;
        }
    }
    sub_141853770(((struct class_1463ca1c0 *)(a1)), v3);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

int32_t sub_141853590(uint32_t a1)
{
    uint64_t rsi;
    struct s_141853590_32 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct s_141853590_32 *)sub_144dd7510(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0xfa_8;
    v4 = ((__clobbered_rcx & 0xffffffffffffff00) | v3) - 12;
    if (__builtin_expect(!!((uint8_t)v4 < 3), 0)) {
        return 0;
    }
    if ((uint8_t)(v3 - 9) < 3) {
        if ((uint8_t)sub_141853600(v1->f0x9c_32, ((void *)(v4))) != 0) {
            return v2;
        }
    }
    v5 = v1->f0x9c_32;
    if (sub_144e24670(v5) != 0) {
        return sub_144dd0a60(v5);
    }
    return 0;
}

int8_t sub_141853600(uint32_t a1, void *a2)
{
    struct s_14025df30_0 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_14025df30_0 *)sub_144f80af0(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint8_t)sub_14025df30(v1, a2, -1.0f, 0);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

void sub_141853640(struct class_1466dbe20 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5;
    struct s_141853640_34 *v4;
    struct s_141853640_32 *v7;
    struct s_141853640_33 *v8;
    struct s_141853640_36 *v9;

    v1 = a1->f0x1f0_32;
    v2 = ((uint64_t)(sub_1418537a0(v1, a1->f0x220_32)));
    v3 = sub_144e58980(a2);
    if (__builtin_expect(!!(((v2 == v3) | (v2 == 0)) == 0), 0)) {
        v4 = (struct s_141853640_34 *)sub_144f8cb60(v1);
        if (v4 == NULL || (uint8_t)(v4->f0xfa_8 - 9) > 2) {
            v5 = 1;
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v6 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f8cb60)(v1, 1)))   + 156);
        if ((uint8_t)sub_141853600(v6, ((void *)(__noarg))) == 0) {
            v5 = 1;
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if (v3 != 0) {
            v5 = 2;
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    } else {
        v7 = (struct s_141853640_32 *)sub_144dd7540(a2);
        if (v7 == NULL) {
            v5 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if ((v7->f0x10_8 & 0x20) == 0) {
            v5 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v8 = (struct s_141853640_33 *)v7->f0x898_64;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v5 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if ((uint8_t)sub_144ee78d0(v8, 0) == 0 || a1->f0x3c0_64 != 0 || a1->f0x380_8 != 0) {
            v5 = ((uint64_t)((v7->f0x15_8 & 0x20) >> 5) << 1) + 2;
            sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        sub_143545ff0(v8);
        v9 = (struct s_141853640_36 *)sub_1408a1820(v8->f0x9c_32);
        if (v9 != NULL) {
            v9->f0x11_8 = v9->f0x11_8 | 8;
        }
    }
    v5 = 7 - (uint32_t)((int8_t)a1->f0x398_8 > -1);
    sub_141853770(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_141853770(struct s_141853770_0 *a1, uint64_t a2)
{
    if ((uint32_t)(a2 - 4) > 2 && (uint32_t)a2 != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    }
    sub_14546c910(a1, (uint32_t)a2); return;
}

void *sub_1418537a0(uint32_t a1, uint32_t a2)
{
    struct s_1418537a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = v1->f0x0_64;
            if (v4 != 0) {
                return (void *)(v4 + v2 * v1->f0x8_32);
            }
        }
    }
    v5 = ((uint64_t)(sub_144f3a220(a2)));
    if (v5 != 0) {
        return (void *)v5;
    }
    return NULL;
}

void sub_141853810(struct class_1466dbe20 *a1, struct s_141853810_1 *a2)
{
    struct s_141853810_32 *v1;
    struct s_141853810_33 *v2;
    uint32_t v3;
    struct s_141853810_34 *v4;
    uint16_t v5;
    struct class_14666b350 *v6;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_168[96];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141853810_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_141853810_33 *)v1->f0x898_64;
    if (v2 == NULL || v2->f0xfa_8 != 1) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
    v3 = a1->f0x250_32;
    if (*(uint32_u *)&local_168[64] != v3) {
        *(uint32_u *)&local_168[64] = v3;
    }
    local_178 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    sub_1452fe1a0(local_168, &local_178);
    sub_1453e5f00(((struct s_14184df20_33 *)(local_168)), a1->f0x3b4_32);
    *(float_u *)&local_168[92] = f32_max_x86(a1->f0x2c4_f32, 50.0f);
    v4 = (struct s_141853810_34 *)sub_14130ca10();
    ((struct class_1466ab240 *)((struct class_1466ab240 *)v4))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0, 0.0);
    local_180 = (uint64_t)v4;
    v5 = v4->f0x298_16;
    if ((int8_t)v5 >= 0) {
        v4->f0x298_16 = v5 | 0x80;
    }
    sub_141854a20(v2, &local_180);
    v6 = (struct class_14666b350 *)sub_14130ca10();
    if (v6 != NULL) {
        ((struct class_14666b350 *)(v6))->ctor(v2, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
    sub_144ecf9b0();
    return;
}

void sub_141853940(struct class_1466dbe20 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm3;
    struct s_141853940_32 *v1;
    uint64_t v2;
    struct s_141853940_33 *v3;
    uint32_t v4, v16;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v19, v20, v23, v24, v25, v26, v27;
    struct s_141853940_34 *v7;
    uint8_t v8;
    float v9, v21, v22;
    struct s_141853940_35 *v17;
    void *v18;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141853940_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_141853940_33 *)v1->f0x898_64;
    if (v3 == NULL) {
        v2 = 0;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v4 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140c3d4e0(v4, 510, 0, (a4 & 0xffffffffffffff00) | 1) != 0 || v3->f0xfa_8 != 1), 0)) {
        v2 = 5;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_78, local_88);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_88, *(uint32_u *)&local_88[4], __noarg, xmm3,   &v6);
    v7 = (struct s_141853940_34 *)sub_14528a760(v4);
    if (v7 != NULL) {
        v7->f0x80_32 = *(uint32_u *)&g_14abbef40 + 1000;
    }
    v8 = 1;
    if (__builtin_expect(!!((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v3, 1) != 0), 0)) {
        v9 = a1->f0x1a8_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x1a8_f32 = v9;
        v8 = 7.0f > v9;
    } else {
        a1->f0x1a8_32 = 0;
    }
    if (v8 == 0) {
        v2 = 5;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) + 30.0f > *(float_u *)&local_88[8])), 0)) {
        v2 = 5;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v5);
    v15 = v_fmul32x4(v14, v14);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= 0.001f)), 0)) {
        v2 = 5;
        sub_141853770(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v16 = v3->f0x9c_32;
    v17 = (struct s_141853940_35 *)sub_144fe39f0(v16);
    if (v17 != NULL) {
        v18 = (void *)sub_1451a56d0(((struct class_146628a10 *)(v17->f0x78_64)));
        if (v18 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v16))), &local_58);
            v19 = local_58;
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))) > 22.0f) {
                v23 = v_shuffle32x4(v14, 0, 0, 1, 6, 3);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                local_68 = v_fadd32x4(v_shuffle32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmul32x4(v23, u128(0x447a0000447a0000, 0x447a0000447a0000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0x42fa0000, 0, 1, 4, 3), *(uint128_u *)local_88);
                sub_1452fe170(v18, &local_68);
            }
        }
    }
    return;
}

void sub_141853bf0(struct class_1466dbe20 *a1, struct s_141853bf0_1 *a2)
{
    uint32_t v1, v37;
    float v2;
    bool v3, v36;
    struct s_141853bf0_32 *v4;
    struct s_141853bf0_33 *v5;
    uint128_t v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29;
    uint64_t v7, v28, v30, v32, v33, v34, v35, v38;
    uint8_t v8;
    struct class_1466aadb0 *v10;
    struct s_141853bf0_35 *v11;
    struct s_141853bf0_36 *v23;
    void *v24, *v39, *v40;
    int16_t v25;
    struct s_14170c7a0_0 *v26;
    struct s_141853bf0_37 *v27;
    struct s_141853bf0_34 *v31;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[305];
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[21];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(uint32_u *)&local_258[40] = 0;
    *(v256_u *)&local_258[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_258 = (void *)&g_146714218;
    *(uint128_t *)&local_258[48] = 0;
    *(uint32_u *)&local_258[64] = 0x104083;
    *(uint128_u *)&local_258[72] = 0;
    *(uint32_u *)&local_258[88] = 0;
    *(uint64_u *)&local_258[92] = 0xbf800000;
    *(uint8_t *)&local_258[100] = 0;
    *(v256_u *)&local_258[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_258[168] = 0;
    *(uint8_t *)&local_258[184] = 0;
    *(uint128_t *)&local_258[192] = 0;
    *(uint32_u *)&local_258[208] = 0;
    *(uint64_u *)&local_258[212] = 0x42700000;
    *(uint128_t *)&local_258[224] = 0;
    *(uint8_t *)&local_258[220] = 0;
    *(uint32_u *)&local_258[244] = 0;
    *(v256_u *)&local_258[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_258[92] = 0x40800000;
    *(uint32_u *)&local_258[212] = 0x42700000;
    *(uint32_u *)&local_258[240] = 0x1ffff;
    local_d8 = 0;
    local_c8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
        *(uint32_u *)&local_258[244] = 0;
    }
    *(uint128_t *)&local_258[272] = 0;
    *(uint128_t *)&local_258[128] = 0;
    v1 = a1->f0x250_32;
    if (v1 != 0x104083) {
        *(uint32_u *)&local_258[64] = v1;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    sub_1452fe1a0(local_258, &local_88);
    *(uint32_u *)&local_258[92] = a1->f0x304_32;
    v2 = a1->f0x3b4_f32;
    v3 = !(v2 > 0.0f);
    if (!v3) {
        *(float_u *)&local_258[212] = v2;
        a1->f0x3b4_32 = 0xbf800000;
    }
    v4 = (struct s_141853bf0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v5 = (struct s_141853bf0_33 *)v4->f0x898_64;
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v6 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(((char *)((void *)a1)) + 336, a2, local_110, 0, 0,   &v7);
    v8 = v5->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((v7 & 0xffffffffffffff00) | v8) - 5) < 2), 0)) {
        if (!(v2 > 0.0f)) {
            v9 = v_select32x4(insert128(0x40001062, (uint32_t)-(int32_t)(2.001f <= as_f32((uint32_t)v6)), 0, 32), 0x41f00000, u128(0x41a0000041a00000, 0x41a0000041a00000));
            *(uint32_u *)&local_258[212] = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f <= as_f32((uint32_t)v6)), 0, 32), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 2.001f), 0, 32), 0x41f00000, v9), v9);
        }
        *(uint32_u *)&local_258[92] = 0xbf800000;
        v10 = (struct class_1466aadb0 *)sub_14130ca10();
        if (v10 == NULL) {
            local_270 = (uint64_t)v10;
        } else {
            ((struct class_1466aadb0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(local_258)), 0, -1.0f, 0xbf800000);
            local_270 = (uint64_t)v10;
        }
    } else if (v8 == 1) {
        v11 = (struct s_141853bf0_35 *)sub_144fe39f0(v5->f0x9c_32);
        if (v11 != NULL) {
            if (sub_1451a56d0(((struct class_146628a10 *)(v11->f0x78_64))) != 0) {
                sub_144ecf9b0();
                return;
            }
        }
        local_e8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_e8, local_268);
        v12 = *(uint128_t *)(((char *)((void *)v5)) + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v17, v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v12, u128(0x461c4000461c4000, 0x461c4000461c4000)), *(uint128_u *)local_268);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3), __noarg, v17,   &v19);
        *(uint32_u *)&local_258[92] = 0xbf800000;
        local_98 = v_shuffle32x4(v18, v19, 0, 1, 4, 3);
        sub_1452fe1a0(local_258, &local_98);
        sub_144e72fd0(((struct s_14242bfd0_0 *)(local_110)));
        if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(v5->f0x20_64)), ((struct s_1400095e0_35 *)(local_110))) != 0) {
            v20 = *(uint32_u *)&local_110[36];
        } else {
            v20 = 0x42700000;
        }
        sub_1453e5f00(((struct s_14184df20_33 *)(local_258)), v20);
        v10 = (struct class_1466aadb0 *)sub_14130ca10();
        if (v10 != NULL) {
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_258)), 0, 0.0);
        }
        local_270 = (uint64_t)v10;
    } else {
        if ((uint8_t)(v8 - 9) >= 3) goto L_b10;
        if (v3) {
            v21 = v_select32x4(insert128(0x40001062, (uint32_t)-(int32_t)(2.001f <= as_f32((uint32_t)v6)), 0, 32), 0x41c80000, u128(0x4140000041400000, 0x4140000041400000));
            *(uint32_u *)&local_258[212] = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f <= as_f32((uint32_t)v6)), 0, 32), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 2.001f), 0, 32), 0x41c80000, v21), v21);
        }
        v10 = (struct class_1466aadb0 *)sub_14130ca10();
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            local_270 = (uint64_t)v10;
        } else {
            ((struct class_1466af610 *)((struct class_1466af610 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_258)), 0x801d);
            local_270 = (uint64_t)v10;
        }
    }
    if (v10 != NULL) {
        sub_1412129f0(v5, &local_270);
        goto L_b15;
    }
L_b10:
    if (v3) {
        v22 = v_select32x4(insert128(0x40001062, (uint32_t)-(int32_t)(2.001f <= as_f32((uint32_t)v6)), 0, 32), 0x41c80000, u128(0x4140000041400000, 0x4140000041400000));
        *(uint32_u *)&local_258[212] = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f <= as_f32((uint32_t)v6)), 0, 32), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 2.001f), 0, 32), 0x41c80000, v22), v22);
    }
    if (a1->f0x3c0_64 != 0) {
        v23 = (struct s_141853bf0_36 *)sub_14130ca10();
        *(uint64_u *)local_78 = 0xf0000000e;
        *(uint64_u *)&local_78[8] = 0x500000005;
        *(uint32_u *)&local_78[16] = 1;
        *(uint8_t *)&local_78[20] = 0;
        ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v23))->ctor_2(a1->f0x3c0_64, ((struct s_140fdecc0_1 *)(local_258)), 0, 6, 0xffffffff, 0, 0, ((uint64_t)(local_78)));
        v23->f0x53e_8 = 1;
        local_270 = (uint64_t)v23;
        sub_1412129f0(v5, &local_270);
    } else {
        v24 = ((char *)((void *)a1)) + 616;
        if (a1->f0x338_32 == 4) {
            local_a8 = *(uint128_t *)&local_258[272];
            sub_141a05b30(local_110, ((struct s_140025f40_2 *)(&local_a8)));
            v25 = *(uint16_u *)local_110;
            if (v25 < *(uint16_u *)&g_14a951d10) {
                v26 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v25 << 3))));
                if (v26 != NULL) {
                    *(uint32_u *)local_268 = 0xffffffff;
                    if ((uint8_t)sub_14170c7a0(v26, v5, ((uint64_t)(local_268)), 0, 0) != 0) {
                        v27 = (struct s_141853bf0_37 *)sub_14120ab50(*(uint32_u *)local_268);
                        if (v27 != NULL) {
                            v28 = v27->f0x10_64;
                            v29 = v27->f0xc_32;
                            local_b8 = v_shuffle32x4(v_shuffle32x4(insert128(v29, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
                            sub_1452fe1a0(local_258, &local_b8);
                        }
                    }
                }
            }
        }
        v30 = ((uint64_t)(sub_141854320(v5->f0xfa_8, ((struct s_140fdecc0_1 *)(local_258)), ((struct class_146714220 *)(v24)))));
        local_270 = v30;
        if (v30 != 0) {
            sub_1412129f0(v5, &local_270);
        }
    }
L_b15:
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v32 = v31->f0x20_64;
    for (;;) {
        if ((uint32_t)v32 == 0x1fffe) break;
        v33 = (uint64_t)(uint32_t)v32 << 2;
        v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
        v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
        v36 = v32 == v35;
        if (v32 == v35) {
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 == NULL) break;
            v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v40);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v40))->ctor(v5, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), 0);
            sub_144ecf9b0();
            return;
        }
        v32 = v36 ? v32 : v35;
    }
    __trap("bp");
}

void *sub_141854320(uint64_t a1, struct s_141213170_1 *a2, struct s_1418546a0_2 *a3)
{
    void *v1, *v10;
    struct s_141854320_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    if (__builtin_expect(!!((uint8_t)(a1 - 9) < 3), 0)) {
        v1 = (void *)sub_14130ca10();
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1466af610 *)((struct class_1466af610 *)v1))->ctor(a2, 0x801d);
            return v1;
        }
    } else if ((uint8_t)(a1 - 12) < 3) {
        v1 = (void *)sub_14130ca10();
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v1))->ctor(a2);
            return v1;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)((uint8_t)a1 - 5) >= 2), 1)) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (__builtin_expect(!!(v3 == v6), 0)) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                        sub_14004c030(v2, v1);
                    }
                    ((struct class_1466beb80 *)((struct class_1466beb80 *)v1))->ctor(a2, a3);
                    return v1;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v1))->ctor(a2, 0, -1.0f, 0xbf800000);
            return v1;
        }
    }
    return NULL;
}

struct class_14666b350 *class_14666b350::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint64_t a4)
{
    uint128_t v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666b350_vtbl *)((void *)&g_14666b350));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_8 = 0;
    this->f0x124_64 = 0xffffffff00000000;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)this)) + 304,   &v1);
    this->f0x170_64 = a4;
    this->f0x178_64 = 0;
    this->f0x180_16 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_16 = 0;
    this->f0x190_32 = 0xbf800000;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x194_64 = 0;
    this->f0x19c_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
        v1 = 0;
        this->f0x1d0_64 = 0;
    }
    this->f0x1d8_8 = a3;
    this->f0x1d9_8 = this->f0x1d9_8 & 0xfe;
    this->f0x1dc_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 496)));
    *(uint128_t *)(((char *)((void *)this)) + 512) = v_eq32x4(v1, v1);
    this->f0x210_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 532) = 0;
    *(v256_u *)(((char *)((void *)this)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 565) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x99;
    if ((*(uint8_t *)&g_14a955023 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955020, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550a3 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a0, 0x2000000);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_141854670(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 12;
    *(uint64_u *)(((char *)(v2)) + 232) = 0x20047;
    *(uint8_t *)(((char *)(v2)) + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return;
}

struct class_1466beb80 *class_1466beb80::ctor(struct s_140fdecc0_1 *a2, struct class_146714220 *a3)
{
    struct class_1466beb80 *self = this;
    uint64_t v1, v2;
    void *v3;
    uint128_t local_48;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(a2);
    self->vt = ((struct class_1466beb80_vtbl *)((void *)&g_1466beb80));
    sub_1418549a0(((struct s_1402f2cc0_37 *)(((char *)((void *)self)) + 592)));
    self->f0x2c0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 768) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2d8_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f0_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 784) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 792) = 0;
    self->f0x320_64 = 0x1ffff;
    self->f0x340_8 = 0;
    self->f0x344_64 = 0xffffffffffffffff;
    self->f0x360_32 = 0xffffffff;
    self->f0x364_16 = 255;
    self->f0x368_64 = 0xffffffff00000000;
    self->f0x388_64 = 0;
    self->f0x390_32 = 0;
    self->f0x398_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 880) = 0;
    self->f0x380_8 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 928)));
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x3b8_64))->ctor();
    self->f0x3b8_64 = (uint64_t)&g_146714220;
    *(uint128_u *)(((char *)((void *)self)) + 1000) = 0;
    self->f0x3f8_32 = a3->f0x40_32;
    self->f0x410_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1024) = 0;
    self->f0x414_32 = a3->f0x5c_32;
    self->f0x418_32 = 0;
    self->f0x41c_8 = 0;
    self->f0x430_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1056) = 0;
    self->f0x434_32 = a3->f0x7c_32;
    self->f0x438_32 = 0;
    self->f0x43c_8 = 0;
    self->f0x450_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x454_32 = a3->f0x9c_32;
    self->f0x458_32 = 0;
    self->f0x45c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1120) = 0;
    self->f0x470_8 = a3->f0xb8_8;
    *(uint128_u *)(((char *)((void *)self)) + 1144) = 0;
    self->f0x488_32 = a3->f0xd0_32;
    memset(((char *)((void *)self)) + 1176, 0, 408);
    self->f0x4c0_32 = 4;
    *(uint128_t *)(((char *)((void *)self)) + 1552) = 0;
    self->f0x620_16 = 0;
    self->f0x490_64 = (uint64_t)&g_1466c7280;
    *(uint128_t *)(((char *)((void *)self)) + 1584) = 0;
    self->f0x640_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1608) = 0;
    self->f0x658_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1632) = v256(0, 0, 0, 0);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1ce;
    if ((*(uint8_t *)&g_14a955049 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550c9 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x4000);
    }
    v3 = ((char *)((void *)self)) + 1280;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 272);
    self->f0x4c4_32 = 1;
    self->f0x4f8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1240) = v256(0, 0, 0, 0);
    self->f0x4d0_64 = (uint64_t)&g_1466c7008;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_1451b9ca0(v3, &local_48);
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    return self;
}

struct s_1418549d0_0 *sub_1418549a0(struct s_1418549d0_0 *a1)
{
    sub_1418549d0(a1);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1418549d0_0 *sub_1418549d0(struct s_1418549d0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x1c_64 = 0x1bf800000;
    a1->f0x14_64 = 0x408000003f000000;
    a1->f0x24_16 = 1;
    a1->f0x26_8 = 1;
    a1->f0x27_32 = 0;
    a1->f0x2b_8 = 0;
    a1->f0x2c_64 = 0xffffffffffffffff;
    a1->f0x34_32 = 7;
    return a1;
}

void sub_141854a20(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_141854a20_32 *v3;
    uint8_t v4;
    struct s_141854a20_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_1418321c0(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_1418321c0(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v16 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                v18 = v5->f0x20_64;
                v19 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v20 = v17 & 0x1ffff;
                v21 = v17 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
                    v22 = atomic_cas64((uint64_t)&v5->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v20);
                    v23 = v18 == v22;
                    v18 = v23 ? v18 : v22;
                    if (v23) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_1418321c0(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v25 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v27 = v5->f0x20_64;
                v28 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v29 = v26 & 0x1ffff;
                v30 = v26 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                    v32 = v27 == v31;
                    v27 = v32 ? v27 : v31;
                    if (v32) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_1418321c0(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v5->f0x20_64;
                v37 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v5->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
                    v41 = v36 == v40;
                    v36 = v41 ? v36 : v40;
                    if (v41) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    sub_1418321c0(((struct class_1466c1a00 *)(v3)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v43 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
    v45 = v5->f0x20_64;
    v46 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v47 = v44 & 0x1ffff;
    v48 = v44 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v47 << 2)) = ((uint32_t)v45 & 0x1ffff) | v48;
        v49 = atomic_cas64((uint64_t)&v5->f0x20_64, v45, ((v45 & 0xffffffff00000000) + 0x100000000) | v47);
        v50 = v45 == v49;
        if (v45 != v49) {
            v45 = v50 ? v45 : v49;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}
