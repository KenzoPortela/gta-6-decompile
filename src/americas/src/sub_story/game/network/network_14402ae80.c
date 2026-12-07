#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402ae80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_14402ae80(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14402ae80_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149975a48;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}
