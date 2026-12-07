#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407ddb60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"

int8_t sub_1407ddb60(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1407ddb60_32 *v2;
    uint64_t v3;
    struct s_1407ddb60_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 61) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            v3 = v2->f0x3d0_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499ab000;
                v5 = (v3 + v1 * v2->f0x3d8_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
