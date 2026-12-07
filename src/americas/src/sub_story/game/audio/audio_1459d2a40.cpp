#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2a40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t class_14663e700::vf6(void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint64_u *)&local_28[8] = 0;
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)local_28 = 0;
    sub_141127a90(this, ((struct s_1405961f0_0 *)(local_38)), ((uint64_t)(a2)), a3 ^ 1);
    v1 = *(uint32_u *)local_28;
    if (((uint8_t)v1 & 0x1f) != 0) {
        v2 = *(uint64_u *)local_38;
        if (((v2 < 2) & (uint8_t)v2) != 0) {
            v3 = 0;
        } else if (((uint8_t)v2 & 2) == 0) {
            v3 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
        } else {
            v3 = ((uint64_t)local_38 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xfffffffffffffffd) != 0);
        }
    } else {
        v3 = 0;
    }
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    return v3;
}
