#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_143282160.h"
#include "americas/src/sub_story/game/audio/audio_1432821d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"

void sub_140a554c0(struct s_140a554c0_0 *a1)
{
    float v1, v2, v3, v4, v5;
    bool v6;

    sub_140a55540(a1);
    if ((uint8_t)sub_1451b40e0() != 0) {
        a1->f0x4_32 = 0;
    } else {
        if (a1->f0x1_8 != 0) {
            v1 = 1.0f;
        } else {
            v1 = 0.0f;
        }
        v2 = a1->f0x4_f32;
        v3 = *(float_u *)&g_14abce278;
        v4 = a1->f0x10_f32;
        if (v1 > v2) {
            v5 = f32_fma(v4, v3, v2);
            v6 = !(v5 > v1);
        } else {
            if (!(v2 > v1)) {
                return;
            }
            v5 = f32_fma(-v4, v3, v2);
            v6 = !(v1 > v5);
        }
        a1->f0x4_f32 = v5;
        if (!v6) {
            a1->f0x4_f32 = v1;
        }
    }
    return;
}

void sub_140a55540(struct s_140a55540_0 *a1)
{
    uint32_t v1;
    float v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_143282160(a1) != 0) {
        v1 = *(uint32_u *)&g_1488cd81c;
        *(uint64_u *)local_18 = *(uint64_u *)&g_146b4d758;
        *(uint32_u *)&local_18[8] = v1;
        v2 = as_f32((uint32_t)sub_1432821d0(a1, local_18));
        a1->f0x14_f32 = v2;
        if (v2 > a1->f0x8_f32) {
            a1->f0x1_8 = 1;
        }
        if (!(a1->f0xc_f32 > v2)) {
            return;
        }
    }
    a1->f0x1_8 = 0;
    return;
}
