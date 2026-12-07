#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14544e7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14544e7c0(uint32_t a1, struct s_14544e7c0_1 *a2, void *a3)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_14544e7c0_36 *v4;
    struct s_14544e7c0_35 *v6;

    v1 = a3 + ((uint64_t)a1 << 4);
    v2 = *(uint16_u *)(v1 + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v2 == 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
        v3 = 0;
        do {
            v4 = (struct s_14544e7c0_36 *)sub_14503cb20(*(uint32_u *)(*(uint64_u *)v1 + (v3 << 2)));
            if (v4 != NULL && v4->f0xc_32 != 0) {
                sub_140a1f6f0(*(uint64_u *)&g_14a02cf00, v4, ctz32((uint32_t)a2->f0x9_8 & 0x1f), a2->f0x18_32, 1);
            }
            v3 = v3 + 1;
        } while (v2 != v3);
    } else {
        v5 = 0;
        do {
            v6 = (struct s_14544e7c0_35 *)sub_14503cb20(*(uint32_u *)(*(uint64_u *)v1 + (v5 << 2)));
            if (v6 != NULL && v6->f0xc_32 != 0) {
                sub_140a1f6f0(0, v6, ctz32((uint32_t)a2->f0x9_8 & 0x1f), a2->f0x18_32, 0);
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    return;
}
