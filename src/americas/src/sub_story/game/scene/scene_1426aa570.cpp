#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/animation/animation_14194c4d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0740::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b0790 *)((struct class_1462b0790 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}
