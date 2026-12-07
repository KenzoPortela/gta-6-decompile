#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144516310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"

void sub_144516310(struct s_1402a6520_1 *a1)
{
    struct s_140494be0_0 *v1;
    uint64_t v2, v5, v10;
    struct s_144516310_32 *v3;
    uint32_t v4, v7, v8;
    struct s_144516310_33 *v6;
    void *v9;

    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140494be0(v1, 0x47008ed) != 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if ((uint8_t)sub_140494be0(v1, 0xe7298c29) == 0) {
        if ((uint8_t)sub_140494be0(v1, 0x1a3d21d8) == 0) {
            *(uint128_u *)a1 = 0;
            return;
        }
        v2 = 0x1a3d21d8;
    } else {
        v2 = 0xe7298c29;
    }
    v3 = (struct s_144516310_32 *)sub_140629100(v1, v2);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v4 = v3->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = (uint32_t)v5 * v6->f0x8_32;
            *(uint128_u *)a1 = 0;
            sub_1402a6520(v9 + v10, a1, 2); return;
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
