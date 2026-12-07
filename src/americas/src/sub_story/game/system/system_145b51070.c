#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b51070.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_145b51070(uint32_t a1)
{
    struct s_145b51070_32 *v1;

    if (a1 == 32) {
        v1 = *(ptr_u *)&g_14a922bd0;
        if (v1 != NULL) {
            v1->f0x23110_32 = 0;
            sub_145b510a0(v1); return;
        }
    }
    return;
}

void sub_145b510a0(struct s_145b510a0_0 *a1)
{
    uint32_t v1, v3, v9;
    int32_t v2;
    void *v4;
    struct s_145b510a0_32 *v5;
    uint64_t v6, v8;
    uint8_t v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (void *)a1 + (int64_t)v2 * 352;
        v5 = (struct s_145b510a0_32 *)sub_144dd0bd0(*(uint32_u *)(v4 + 256));
        if (v5 == NULL) {
            v6 = sub_1412ffe10(a1, v4 + 16);
            v7 = (uint8_t)v6 ^ 1;
            v3 = a1->f0xc_32;
        } else if ((v5->f0x30_8 & 0xfe) != 2) {
            v7 = 1;
        } else {
            v8 = sub_1412ffe10(a1, v4 + 16);
            v7 = (uint8_t)v8 ^ 1;
            v3 = a1->f0xc_32;
        }
        v9 = v2 + (uint32_t)v7;
        if (v9 >= v3) break;
        v2 = v9;
    }
    return;
}
