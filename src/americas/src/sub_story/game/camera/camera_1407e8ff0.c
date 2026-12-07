#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e8ff0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"

int8_t sub_1407e8ff0(uint32_t a1, uint32_t a2)
{
    struct s_1407e8ff0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1407e8ff0_32 *)sub_1407e9040(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x1c_8 & 8) != 0) {
            v2 = (int32_t)(a1 << 7) < 67108864;
        } else {
            v3 = sub_14159fa10(v1);
            v2 = ((uint32_t)v3 == 3) | ((uint32_t)v3 == 0);
        }
    } else {
        v2 = 0;
    }
    return v2;
}
