#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"

int8_t sub_145e6d2d0(struct class_146669180 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_145e6d2d0_32 *v2;
    void *v5, *v8;
    struct s_145282ed0_0 *v6;
    struct s_145e6d2d0_33 *v7;
    uint64_t v10;
    uint8_t v11;
    uint128_t local_28;

    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        a1->f0x1d8_32 = 0;
    L_b6:
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x1d8_32 = 0;
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x1d8_32 = 0;
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x1d8_32 = 0;
        return 0;
    }
    v6 = (struct s_145282ed0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_145282ed0(v6, v5 + v3 * v2->f0x8_32, 1, 0, 0) == 0) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (void *)((a1->f0x1c8_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64);
        local_28 = *(uint128_t *)((void *)v6 + 112);
        if ((uint8_t)sub_14044e9a0(&local_28, v8, 0.0) == 0) {
            v9 = a1->f0x1d8_32;
            if (v9 == 0) {
                a1->f0x1d8_32 = *(uint32_u *)&g_14abbef40;
                goto L_b6;
            }
            v10 = sub_144dc06c0(v9);
            v11 = 1;
            if ((uint32_t)v10 < 1001) goto L_b6;
            return v11;
        }
    }
    a1->f0x1d8_32 = 0;
    return 0;
}
