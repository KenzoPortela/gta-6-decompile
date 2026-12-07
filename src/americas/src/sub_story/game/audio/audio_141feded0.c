#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"

int32_t sub_141feded0(uint64_t a1, struct s_1412eaae0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141feded0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 >> 41) & 1) {
        return v1;
    }
    if (((uint8_t)a1 & 0x40) == 0) {
        v2 = (struct s_141feded0_32 *)sub_1412eaae0(a2);
        if (v2 != NULL && (v2->f0x139_8 & 0x40) == 0) {
            return v1;
        }
    }
    return 0;
}
