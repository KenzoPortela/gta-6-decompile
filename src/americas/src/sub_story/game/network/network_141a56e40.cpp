#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a56e40.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_14634db00::vf19(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    void *v2;

    v1 = (struct class_146600350 *)this->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return;
        }
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 19)(v2, a2); return;
}
