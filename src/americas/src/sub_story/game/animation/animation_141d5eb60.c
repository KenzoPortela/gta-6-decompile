#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"

uint64_t sub_141d5eb60(struct s_141d5eb60_0 *a1, float a2)
{
    struct s_141d5eb60_32 *v1;
    struct s_141d5eb60_33 *v2;
    int32_t v3;
    float v4;
    uint64_t v5, v6, v7;

    if (-1.0f >= a2) {
        return 0;
    }
    v1 = (struct s_141d5eb60_32 *)sub_1451585e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_141d5eb60_33 *)v1->f0x1340_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if (v3 >= 3) {
        if (v3 != 4) {
            v4 = a2;
        } else {
            v4 = a2 + *(float_u *)&g_149aa3138;
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)&g_146df5b88 = v7;
        return (v6 & 0xffffffffffffff00) | (uint8_t)(v4 > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f);
    }
    return 0;
}
