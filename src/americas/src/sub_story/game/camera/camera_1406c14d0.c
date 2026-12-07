#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406c14d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145376780.h"

void sub_1406c14d0(struct s_1406c14d0_0 *a1)
{
    void *v1, *v2;
    float v3, v5, v7, v9;
    struct s_1406c14d0_32 *v4, *v6, *v8, *v10;

    v1 = (void *)a1 + 664;
    v2 = (void *)a1 + 88;
    if ((uint8_t)sub_145376780(v1, 0) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145227d70)(v2, 0)   == 0) {
            v3 = *(float_u *)&g_14abbef4c;
        } else {
            v4 = (struct s_1406c14d0_32 *)a1->f0x60_64;
            if (v4 == NULL) {
                v3 = 0.0f;
            } else {
                v3 = as_f32(v4->f0x1c0_32);
            }
        }
        a1->f0x2e8_f32 = v3 + a1->f0x2e8_f32;
    }
    if ((uint8_t)sub_145376780(v1, 1) != 0) {
        if ((uint8_t)sub_145227d70(v2) == 0) {
            v5 = *(float_u *)&g_14abbef4c;
        } else {
            v6 = (struct s_1406c14d0_32 *)a1->f0x60_64;
            if (v6 == NULL) {
                v5 = 0.0f;
            } else {
                v5 = as_f32(v6->f0x1c0_32);
            }
        }
        a1->f0x2ec_f32 = v5 + a1->f0x2ec_f32;
    }
    if ((uint8_t)sub_145376780(v1, 2) != 0) {
        if ((uint8_t)sub_145227d70(v2) == 0) {
            v7 = *(float_u *)&g_14abbef4c;
        } else {
            v8 = (struct s_1406c14d0_32 *)a1->f0x60_64;
            if (v8 == NULL) {
                v7 = 0.0f;
            } else {
                v7 = as_f32(v8->f0x1c0_32);
            }
        }
        a1->f0x2f0_f32 = v7 + a1->f0x2f0_f32;
    }
    if ((uint8_t)sub_145376780(v1, 3) == 0) {
        return;
    }
    if ((uint8_t)sub_145227d70(v2) == 0) {
        v9 = *(float_u *)&g_14abbef4c;
    } else {
        v10 = (struct s_1406c14d0_32 *)a1->f0x60_64;
        if (v10 == NULL) {
            v9 = 0.0f;
        } else {
            v9 = as_f32(v10->f0x1c0_32);
        }
    }
    a1->f0x2f4_f32 = v9 + a1->f0x2f4_f32;
    return;
}
