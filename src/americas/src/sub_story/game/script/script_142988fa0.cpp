#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142988fa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146307460 *class_146307460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
