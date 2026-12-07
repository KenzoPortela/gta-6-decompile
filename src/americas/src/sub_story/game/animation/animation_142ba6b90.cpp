#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6b90.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

uint64_t class_14633c140::sub_142ba6b90()
{
    void *v1;

    v1 = (void *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 31)(v1);
}
