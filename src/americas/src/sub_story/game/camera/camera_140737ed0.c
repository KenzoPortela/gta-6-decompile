#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140737ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_140738030.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_140737ed0(struct s_140737ed0_0 *a1, void *a2, float a3)
{
    uint8_t v1, v4, v5, v6, v12;
    uint64_t v2, v7;
    uint32_t v3;
    struct s_140737ed0_33 *v8;
    uint128_t v9;
    float v10, v11, v13, v14;

    v1 = a1->f0x3c_8;
    if ((v1 & 1) == 0) {
        return VCALL(a1, 0)(a1, 1);
    }
    v2 = sub_140738030(sub_14520d610());
    v3 = *(uint32_u *)(a1->f0x18_64 + 28);
    v4 = v3 == 4;
    v5 = v1 & 2;
    v6 = (uint8_t)v2 == 0 ? (uint32_t)v5 : (v3 != 3 ? (uint32_t)v5 : 2);
    a1->f0x3c_8 = (v1 & 0xfd) | v6;
    if (v6 != 0) {
        a1->f0x3c_8 = v1 & 0xf9;
        v7 = v5;
    } else {
        v8 = (struct s_140737ed0_33 *)a1->f0x20_64;
        if (v8 == NULL) {
            v9 = a1->f0x34_32;
        } else {
            if (v8->f0x60_8 != 1) {
                return VCALL(a1, 0)(a1, 1);
            }
            if ((v1 & 4) != 0) {
                v9 = v8->f0x58_32;
            } else {
                ((float (*)(FD_ANYARGS))sub_140356ce0)(v8,   &v9);
            }
        }
        v10 = a1->f0x30_f32;
        v11 = a1->f0x38_f32;
        v12 = (uint8_t)v2 & v4;
        v13 = v10 * a3;
        a1->f0x30_f32 = v13;
        if (v11 >= 0.0f) {
            if (v12 != 0) {
                v11 = v11 * 0.5f;
            }
            a1->f0x30_f32 = v11;
        } else if (v12 != 0) {
            v14 = v13 * 0.5f;
            a1->f0x30_f32 = v14;
        }
        v7 = VCALL(a1, 6)(a1, v9, a2, 0.0);
        if ((uint8_t)v7 == 0) {
            return VCALL(a1, 0)(a1, 1);
        }
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        a1->f0x30_f32 = v10;
        a1->f0x3c_8 = a1->f0x3c_8 & 0xfb;
    }
    return v7;
}
