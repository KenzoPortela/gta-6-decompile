#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e8f980.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_14277c810.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_1462ea330::vf1(struct s_1400704c0_1 *a2)
{
    void *v1;
    struct class_146600350 *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_146600350 *)this->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14519fae0(v2, a2) == 0) {
            return;
        }
        v1 = (void *)this->f0x10_64;
    }
    VCALL(v1, 1)(v1, a2); return;
}
