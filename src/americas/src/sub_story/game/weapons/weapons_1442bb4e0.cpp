#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/script/script_1404487a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_142dbe180.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb310.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

uint64_t class_1465cea50::vf6()
{
    struct class_1465cea50 *self = this;
    struct s_1442bb4e0_32 *v1;
    struct s_1442bb4e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1442bb4e0_32 *)VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa1a38, 0);
    if ((self->f0x30_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442bb4e0_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442bb4e0_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442bb4e0_32 *)sub_1455c2b30(v2->f0x9c_32);
    if (v1 != NULL) {
        sub_142dbe180(((struct s_142dbcf10_0 *)(v1)));
        v3 = *(uint32_u *)(((char *)((void *)v1)) + 52);
        if (((*(uint32_u *)(((char *)((void *)v1)) + 20) & 0x20) | v3) != 0) {
            v1 = (struct s_1442bb4e0_32 *)(uint64_t)v3;
        } else {
            v1 = (struct s_1442bb4e0_32 *)sub_1404487a0(v2->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_1442bb4e0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x20048, 1, 1, 5);
            }
        }
    }
    return (uint64_t)v1;
}

struct s_1442bb590_16 *class_1465cea50::vf12()
{
    struct class_1465cea50 *self = this;
    struct s_1442bb590_16 *v1;
    float v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_1442bb590_16 *)self->f0x8_64;
    if ((int32_t)v1->f0x10_32 < 0) {
        return v1;
    }
    v2 = v1->f0x18_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (v1->f0x1c_f32 - v2) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    self->f0x34_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
    return ((struct s_1442bb590_16 *)(VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa1a38, 0)));
}
