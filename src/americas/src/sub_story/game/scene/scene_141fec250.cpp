#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fec250.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"

int8_t class_1463b4f30::vf13()
{
    struct s_141fec250_32 *v1;

    if ((this->f0x10_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_141fec250_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 != NULL && (v1->f0x138_8 & 0x40) != 0) {
        v1 = (struct s_141fec250_32 *)sub_14134cb70(((struct class_1463b5c60 *)(this)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
