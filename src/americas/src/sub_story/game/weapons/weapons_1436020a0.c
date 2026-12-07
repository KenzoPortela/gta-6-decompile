#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1436020a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_1436020a0(struct s_1436020a0_0 *a1, struct s_144e6e530_1 *a2, void *a3)
{
    struct class_146600350 *v1;
    uint32_t v2;

    v1 = (struct class_146600350 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x10_32;
    *(uint32_u *)a3 = v2;
    return 1;
}
