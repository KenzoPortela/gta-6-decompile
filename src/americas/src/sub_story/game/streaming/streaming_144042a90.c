#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144042a90.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_144042950.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"

int32_t sub_144042a90(struct s_144042a90_0 *a1, struct s_144042a90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4;

    v1 = (a2->f0x4_32 ^ a1->f0x14_32) | (a1->f0x10_32 ^ a2->f0x0_32);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 != 0) {
        sub_144042990(a1);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        a1->f0x10_32 = v3;
        a1->f0x14_32 = v4;
        if (v3 * v4 != 0) {
            sub_145b13290(a1);
        }
    }
    return v2;
}
