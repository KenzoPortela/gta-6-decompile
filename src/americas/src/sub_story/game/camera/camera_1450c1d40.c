#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c1d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"

int8_t sub_1450c1d40(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1450c1d40_32 *v2;
    uint64_t v3;
    struct s_1450c1d40_33 *v4;

    if (__builtin_expect(!!((a1 & 0x3e0000) == 0x40000), 0)) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 8) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            v3 = v2->f0x80_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499aad80;
                *(uint32_u *)a2 = (v3 + v1 * v2->f0x88_64 - v4->f0x0_64) / v4->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}
