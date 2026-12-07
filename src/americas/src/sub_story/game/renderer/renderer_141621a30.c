#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_141621a30(uint32_t a1)
{
    struct s_141621a30_32 *v1;
    struct s_141621a30_33 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_141621a30_33 *)sub_144e23bb0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_8 & 1;
    } else {
        v3 = 0;
    }
    return v3;
}
