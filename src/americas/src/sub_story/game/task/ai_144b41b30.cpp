#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b41b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"

int32_t class_1466d8e00::vf21()
{
    uint64_t rbp;
    struct s_144b41b30_32 *v1;
    struct s_144b41b30_33 *v2;
    uint32_t v3, v5, v10, v11, v15;
    uint64_t v4;
    struct s_144b41b30_34 *v6;
    struct s_144b41b30_35 *v7;
    struct s_144b41b30_36 *v8;
    struct s_140efc290_0 *v9;
    uint128_t v12, v14;
    float v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b41b30_32 *)this->f0x10_64;
    v2 = (struct s_144b41b30_33 *)this->f0x528_64;
    if (v2 != NULL && v2->f0x8_16 == 0) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v5 <= 5 && ((uint32_t)38 >> (v5 & 0x1f)) & 1) {
        if ((*(uint8_t *)(v4 + 99) & 2) == 0 && this->f0x70e_8 == 1) {
            v6 = (struct s_144b41b30_34 *)sub_14529f3c0(v1, 0);
            v7 = (struct s_144b41b30_35 *)sub_144dd79f0(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_144b41b30_36 *)v7->f0x13b0_64;
                if (v8 != NULL && (int32_t)v8->f0x14_32 >= 1) {
                    sub_144b4e430(this, v6);
                    v9 = (struct s_140efc290_0 *)v7->f0x11e8_64;
                    if (v9 != NULL) {
                        sub_140efc290(v9, *(uint32_u *)&g_14abbef4c);
                    }
                }
            }
        }
        if (v5 == 5) {
            v10 = this->f0x928_32;
            if (v10 != 0) {
                if ((uint32_t)sub_140b8fe70(v10, 7) == 1) {
                    *(uint8_t *)(v4 + 98) = 1;
                    v3 = (rbp & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            v11 = this->f0x92c_32;
            if (v11 != 0 && this->f0x910_64 != 0) {
                if ((uint32_t)sub_140b8fe70(v11, 7) == 1) {
                    *(uint8_t *)(v4 + 98) = 1;
                    v3 = (rbp & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return v3;
                }
            }
        }
    }
    if (this->f0x528_64 != 0) {
        if ((*(uint8_t *)(v4 + 99) & 2) == 0) {
            if ((uint8_t)sub_144b4b370(this, ((struct s_1400016d0_33 *)(sub_14529f3c0(v1, 0))), 0) != 0) {
                *(uint8_t *)(v4 + 98) = 1;
                v3 = (rbp & 0xffffffffffffff00) | 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if (v5 > 8) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v3 = (rbp & 0xffffffffffffff00) | 1;
    switch ((uint64_t)v5) {
    case 0:
        sub_144ecf9b0();
        return v3;
    case 1:
        if ((int8_t)this->f0x161_8 > -1 || (*(uint8_t *)(v4 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return v3;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        sub_144b45260(this, &local_58, this->f0x178_32);
        v12 = v_fsub32x4(local_48, local_58);
        v13 = this->f0x568_f32 * 7.0f;
        v14 = v_fmul32x4(v12, v12);
        if (!(v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            sub_144ecf9b0();
            return v3;
        }
        *(uint8_t *)(v4 + 98) = 1;
        v15 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(this->f0x10_64)), 0))) + 156);
        *(uint8_t *)(((char *)(sub_144e371c0(v15))) + 98) = 1;
        sub_144ecf9b0();
        return v3;
    case 2: case 3: case 4: case 6: case 7:
        break;
    case 5:
        sub_144b51660(this);
        sub_144ecf9b0();
        return v3;
    case 8:
        sub_144b4d980(this, v1);
        sub_144ecf9b0();
        return v3;
    default:
        __unreachable();
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
