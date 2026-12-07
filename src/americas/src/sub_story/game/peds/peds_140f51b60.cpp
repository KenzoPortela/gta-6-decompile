#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f51b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_140f51b60(struct class_1463fc300 *a1)
{
    struct s_140f51ba0_0 *v1;

    if (sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = (struct s_140f51ba0_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    sub_140f51ba0(v1); return;
}

void sub_140f51ba0(struct s_140f51ba0_0 *a1)
{
    uint64_t rax;
    struct s_140f51ba0_32 *v1;
    struct s_1440cba40_0 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140f51ba0_32 *)sub_144f92180((uint32_t)((rax & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_147c32f30))) != 0) {
            v2 = (struct s_1440cba40_0 *)sub_140a0aa60(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1440cba40(v2); return;
            }
        }
    }
    return;
}
