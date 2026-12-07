#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438284a0.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465468e0 *class_1465468e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
