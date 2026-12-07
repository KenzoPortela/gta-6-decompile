#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c3f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_1439964c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146708a60::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3f4a0_32 *v1;
    struct s_1439964c0_0 *v2;
    struct s_144c3f4a0_34 *v3;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c3f4a0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439964c0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1439964c0(v2, 1);
    }
    if (*(uint8_t *)(this->f0x8_64 + 80) == 1) {
        v3 = (struct s_144c3f4a0_34 *)sub_144f12500(v1->f0x9c_32);
        if (v3 != NULL) {
            this->f0x98_32 = v3->f0x970_32;
        }
    }
    return;
}
