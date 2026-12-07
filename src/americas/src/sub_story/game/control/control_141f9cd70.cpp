#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/peds/peds_140fc9970.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t class_146265ec0::vf55(void *a2)
{
    struct s_141f9cd70_32 *v1;
    uint32_t v2;

    v1 = (struct s_141f9cd70_32 *)this->vf58();
    if (v1 == NULL) {
        v2 = 19;
    } else if (v1 == a2) {
        v2 = 69;
    } else if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
        v2 = 35;
    } else {
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}
