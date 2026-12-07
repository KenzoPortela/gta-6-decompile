#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"

uint64_t class_1463b5390::vf33()
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, 0x702277e0)));
    if (v1 != 0) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            return v2;
        }
    }
    return sub_14134d000(this);
}
