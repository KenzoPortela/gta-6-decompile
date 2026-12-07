#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142132e40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"

uint64_t sub_142132e40(struct s_142132e40_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_142132e40_33 *v4;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = sub_144f3a1d0(v1);
    if (v2 != 0) {
        v3 = sub_1450975b0(v2 + 5136, a1->f0x58_32 != 0x12110fe4);
        if (v3 != 0) {
            v4 = (struct s_142132e40_33 *)sub_1401ec990(v3);
            v5 = (v4->f0x0_64 ^ a1->f0x60_64) | (a1->f0x68_64 ^ v4->f0x8_64);
            return (v5 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
        }
    }
    return 0;
}
