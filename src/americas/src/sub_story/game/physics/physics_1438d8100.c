#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d8100.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"

void sub_1438d8100(void *a1)
{
    uint32_t v1;
    struct s_1438d8100_32 *v2;
    uint64_t v3, v4;
    struct s_1438d8100_33 *v5;
    struct s_1438d8100_34 *v6;
    uint8_t v7;

    v1 = *(uint32_u *)a1;
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = v1 >> 16;
    v4 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, v2, v3)   != 0) {
        v6 = (struct s_1438d8100_34 *)v5->f0x170_64;
        if (v6 != NULL) {
            v6->f0x510_32 = 0xffffffff;
            v7 = v6->f0x518_8;
            if ((v7 & 1) == 0) {
                v6->f0x518_8 = v7 | 1;
                sub_145022920(v6, 1);
                *(uint32_u *)&g_149251cf4 = 1;
            }
        }
    }
    return;
}
