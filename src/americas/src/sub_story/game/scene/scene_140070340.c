#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int32_t sub_140070340(struct s_140070340_0 *a1)
{
    struct s_140070340_33 *v1;
    uint32_t v2;

    v1 = (struct s_140070340_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x60_16;
    }
    return v2;
}
