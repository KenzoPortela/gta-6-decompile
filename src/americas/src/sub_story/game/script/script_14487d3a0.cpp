#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/script/script_14487d220.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void *class_146689120::vf8(void *a2)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_14487d3a0_32 *v3;
    void *v7;
    struct s_14487d3a0_33 *v8;

    v1 = this->f0x60_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v2 = 0;
    } else {
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v8 = (struct s_14487d3a0_33 *)sub_144f1b9b0(*(uint16_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 76));
            if (v8 == NULL) {
                v2 = 0;
            } else {
                v2 = v8->f0x8_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
