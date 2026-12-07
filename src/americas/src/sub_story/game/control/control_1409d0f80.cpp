#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409d0f80.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1409d0fd0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t class_1466279e0::vf11()
{
    uint32_t v1;

    sub_1409d15c0(this);
    if (*(uint8_t *)(this->f0x210_64 + 5) == 1) {
        v1 = 0;
    } else {
        sub_1409d0fd0(this);
        v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560))) == 0;
    }
    return v1;
}
