#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453205c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void sub_1453205c0(void)
{
    uint32_t v1, v5, v7;
    struct s_1453205c0_33 *v2;
    void *v3;
    uint16_t v4, v6, v8;

    if (*(uint8_t *)&g_149e68a1c != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14764e82c;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_149e68a08 = v1;
    v3 = (void *)v2 + 1964;
    *(uint64_u *)&g_149e68a0c = v_add32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), 0x300000001) & u128(0x300000003, 0x300000003);
    *(uint32_u *)&g_149e665ec = 0;
    v4 = *(uint16_u *)&g_149e68a18;
    if (v4 != 0xffff) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v5 + 1;
            *(uint16_u *)(g_149e665f0 + ((uint64_t)v5 << 1)) = v6;
            v8 = *(uint16_u *)(g_149e5b5d8 + ((uint32_t)v6 << 4));
            v5 = v7;
            v6 = v8;
        } while (v6 != 0xffff);
        *(uint32_u *)&g_149e665ec = v7;
    }
    *(uint8_t *)v3 = 0;
    return;
}
