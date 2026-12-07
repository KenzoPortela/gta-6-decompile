#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"

uint64_t sub_145b6e3e0(void *a1, uint64_t a2)
{
    struct s_145b6e3e0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_145b6e3e0_33 *v3;
    void *v7;
    uint16_t v8;

    v1 = (struct s_145b6e3e0_32 *)sub_145b6e460(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xa8_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab7f648;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = *(uint16_u *)(v7 + v4 * v3->f0x8_32 + 76);
            if ((uint8_t)sub_1433e2c10(v8) != 0) {
                return sub_144f1b9b0(v8);
            }
        }
    }
    return 0;
}
