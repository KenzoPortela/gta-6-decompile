#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14096a440.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e8c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_14096a440(struct s_14096a440_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_14096a440_33 *v2;
    struct s_14096a440_34 *v3;
    uint64_t v6;

    v1 = *(uint32_u *)(a1->f0x68_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_14096a440_33 *)sub_14096a4f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14096a440_34 *)v2->f0x28_64;
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x118_32 | 0x200;
        v3->f0x118_16 = v4;
        if (a1->f0x82_8 != 0) {
            if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
                v5 = v2->f0xa0_32;
                v6 = (uint32_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16);
            } else {
                v6 = 0;
            }
            sub_14359e8c0(v3, v6); return;
        }
        v3->f0x118_16 = v4 & 0xf700;
        a1->f0x82_8 = 1;
    } else {
        a1->f0x82_8 = 0;
    }
    return;
}
