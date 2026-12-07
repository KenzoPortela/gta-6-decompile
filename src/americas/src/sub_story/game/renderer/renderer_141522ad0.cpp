#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"

void sub_141522ad0(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, uint32_t a3)
{
    uint8_t v1, v2;
    struct s_141522ad0_32 *v3;
    uint32_t v4;

    a1->f0xc_32 = 0x7fffffff;
    a1->f0x4a_8 = 0;
    if (a2 != NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
        a1->f0x48_16 = 0;
        v1 = (uint8_t)sub_140508e80(a2);
        a1->f0x4a_8 = v1;
        v2 = v1 - 1;
        if (v2 <= 3) {
            v3 = ((struct s_14001b020_1 *)(*(ptr_u *)*(uint64_u *)(g_14619b3c0 + ((uint64_t)v2 << 3))));
            v4 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
            a1->f0xc_32 = v4;
            a1->f0x44_32 = a3;
            if (v4 != 0x7fffffff) {
                ((struct class_14667eec0 *)(a1))->vf30((uint64_t)(((char *)((void *)a1)) + 16)); return;
            }
        }
    }
    return;
}
