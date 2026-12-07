#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414726c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/network/network_1414727d0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"

int8_t sub_1414726c0(struct s_1414726c0_0 *a1, struct s_1414727a0_0 *a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_1414726c0_32 *v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    if ((uint8_t)sub_1414727a0(a2) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x2538_64;
    v2 = a1->f0x2540_32;
    ((void (*)(FD_ANYARGS))sub_1414727d0)(v1, v2, &local_3c, a2,   &v3);
    v4 = local_3c;
    if (v4 != 0) {
        v3 = (struct s_1414726c0_32 *)sub_1419cdf40(v1, v2, v4);
        if (v3 != NULL && (v3->f0x60_8 & 1) != 0) {
            return 0;
        }
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v3 = (struct s_1414726c0_32 *)sub_14134d000(a1);
        if ((void *)v3 == a2) {
            sub_1412ea550(a1, &local_38, &local_30);
            v3 = (struct s_1414726c0_32 *)sub_141472770(local_38, local_30);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
