#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432ee9e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1432ee9e0(void *a1, struct s_144e6e530_1 *a2)
{
    struct class_146600350 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)((uint8_t)sub_14519fae0(v1, a2) != 0 ? (uint64_t)a1 + 8 : 0);
    }
    return v2;
}
