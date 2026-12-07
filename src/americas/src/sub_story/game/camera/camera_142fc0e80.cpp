#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fc0e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"

int8_t class_1463b5390::vf30()
{
    struct s_142fc0e80_32 *v1;
    uint8_t v2;
    struct s_142fc0e80_33 *v3;

    v1 = (struct s_142fc0e80_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 == NULL || (v1->f0x150_32 & 0x30000) != 0x10000) {
        v2 = 0;
    } else {
        v3 = (struct s_142fc0e80_33 *)v1->f0x710_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v2 = (int32_t)v3->f0x100_32 < 1;
        }
    }
    return v2;
}
