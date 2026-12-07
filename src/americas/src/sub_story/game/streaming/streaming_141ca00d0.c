#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca00d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_141ca00d0(struct s_141ca00d0_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v5;
    bool v4;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 > 0) {
        v2 = (int64_t)v1 * 104 - 104;
        v3 = 0;
        for (;;) {
            v4 = sub_144f3a220(*(uint32_u *)((void *)a1 + v3 + 504)) == (uint64_t)a2;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                sub_144d9dab0(&g_147effe30);
                return rbx;
            }
            v5 = v3 + 104;
            if (v2 == v3) {
                sub_144d9dab0(&g_147effe30);
                return rbx;
            }
            v3 = v5;
        }
    }
    rbx = 0;
    sub_144d9dab0(&g_147effe30);
    return rbx;
}
