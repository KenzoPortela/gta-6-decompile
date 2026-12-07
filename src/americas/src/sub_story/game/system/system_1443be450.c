#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443be450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1443be450(struct s_1443be450_0 *a1, struct s_1443be450_1 *a2, struct s_1443be450_2 *a3)
{
    struct s_1443be450_32 *v1;
    struct s_1443be450_33 *v2;
    uint64_t v3, v6, v7;
    struct s_1443be450_34 *v4;
    float v5;

    v1 = (struct s_1443be450_32 *)a3->f0x10_64;
    if ((v1->f0x354_32 & 0x88) != 8) {
        return;
    }
    if (a1->f0x10_64 != (uint64_t)a3) {
        a1->f0x10_64 = (uint64_t)a3;
    }
    v2 = (struct s_1443be450_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 720;
    } else {
        v4 = (struct s_1443be450_34 *)v2->f0x1e68_64;
        if (v4 == NULL) {
            v3 = 720;
        } else if (v4->f0x12_8 != 0) {
            v3 = 724;
        } else {
            v3 = 720;
        }
    }
    v5 = *(float_u *)((void *)v1 + v3);
    a1->f0x20_f32 = v5;
    a1->f0x28_64 = v1->f0x2d8_64;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    a1->f0x18_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v5 * 6.103702e-5f, -v5);
    a1->f0x1c_32 = 0;
    a1->f0x30_8 = 1;
    return;
}
