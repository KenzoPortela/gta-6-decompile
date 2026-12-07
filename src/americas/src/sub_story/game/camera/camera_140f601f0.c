#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/physics/physics_14170ed20.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140f601f0(uint8_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140f601f0_33 *v5;
    uint16_t v6;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492ab2d8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 == NULL) goto continue_140f6024c;
            v6 = v5->f0x110_16;
            if (v6 == 0) goto continue_140f6024c;
            if (a1 == 255) {
                return (uint64_t)v5;
            }
            if (v6 <= (uint16_t)a1) {
                return (uint64_t)v5;
            }
            return ((uint32_t)a1 << 8) + ((uint64_t)a1 << 3) + v5->f0x108_64;
        continue_140f6024c:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (*(int32_u *)&g_1492ab3f8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (uint64_t)&g_1492ab2f0;
    }
    sub_1455db8cc(&g_1492ab3f8);
    if (*(uint32_u *)&g_1492ab3f8 != -1) {
        return (uint64_t)&g_1492ab2f0;
    }
    sub_14170ed20(&g_1492ab2f0);
    atexit(sub_143bf0ae0);
    sub_1455db934(&g_1492ab3f8);
    return (uint64_t)&g_1492ab2f0;
}
