#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/peds/peds_145160e90.h"

void sub_1406a87c0(struct s_1406a87c0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v5;
    struct s_1406a87c0_32 *v4;
    struct s_1406a87c0_34 *v6;

    v1 = (uint8_t)(a4 >> 16);
    a1->f0x5c_32 = a4 >> 16;
    if (v1 >= a3) {
        a1->f0x34_32 = *(uint32_u *)&g_148770140;
    } else {
        v2 = a2 + (v1 << 7);
        v3 = *(uint64_u *)v2;
        if ((uint8_t)sub_145160e90(v3) != 0) {
            a1->f0x34_32 = *(uint32_u *)&g_148770140;
        } else {
            v4 = (struct s_1406a87c0_32 *)sub_144da14a0(v3);
            a1->f0x34_32 = (uint32_t)((*(uint64_u *)(v4->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        }
        v5 = *(uint64_u *)(v2 + 8);
        if ((uint8_t)sub_145160e90(v5) == 0) {
            v6 = (struct s_1406a87c0_34 *)sub_144da14a0(v5);
            v7 = (*(uint64_u *)(v6->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
            a1->f0x3c_32 = v7;
            return;
        }
    }
    v7 = *(uint32_u *)&g_148420ab0;
    a1->f0x3c_32 = v7;
    return;
}
