#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1425337e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425337e0(struct s_1425337e0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1425337e0_33 *v2;
    void *v6, *v7, *v8;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe940;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)(v6 + v3 * v2->f0x8_32 + 840);
    if (v7 != NULL) {
        v8 = v7 - 16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a1->f0x18_32;
        sub_142ee5830(v8, (void *)a1 + 8, &local_14);
    }
    return;
}
