#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cbe090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"

void *sub_144cbe090(struct class_146720e30 *a1)
{
    struct s_144cbe090_32 *v1, *v3;
    struct s_1401d89d0_1 *v2;
    struct s_144cbe090_33 *v4;
    struct s_144cbe090_35 *v5, *v7;
    struct s_1401d89d0_1 *v6;
    struct s_144cbe090_36 *v8;

    v1 = (struct s_144cbe090_32 *)a1->f0x638_64;
    if (v1 != NULL) {
        v2 = (struct s_1401d89d0_1 *)v1->f0x0_64;
        if (v2 != NULL) {
            if (sub_1401d89d0((void *)v1 + 128, v2) != 0) {
                v3 = (struct s_144cbe090_32 *)a1->f0x638_64;
                v4 = (struct s_144cbe090_33 *)sub_1450976f0(v3->f0x20_64, v3->f0x70_64);
                if (v4 != NULL && (*(uint8_t *)(v4->f0x10_64 + 844) & 0x10) != 0) {
                    return (void *)&g_146df59d0;
                }
            }
        }
    }
    v5 = (struct s_144cbe090_35 *)a1->f0x640_64;
    if (v5 == NULL) {
        return (void *)&g_146df59a0;
    }
    v6 = (struct s_1401d89d0_1 *)v5->f0x0_64;
    if (v6 != NULL) {
        if (sub_1401d89d0((void *)v5 + 128, v6) != 0) {
            v7 = (struct s_144cbe090_35 *)a1->f0x640_64;
            v8 = (struct s_144cbe090_36 *)sub_1450976f0(v7->f0x20_64, v7->f0x70_64);
            if (v8 != NULL && (*(uint8_t *)(v8->f0x10_64 + 844) & 0x10) != 0) {
                return (void *)&g_146df59d0;
            }
        }
    }
    return (void *)&g_146df59a0;
}
