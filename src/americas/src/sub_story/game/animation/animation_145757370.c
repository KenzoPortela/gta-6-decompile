#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t sub_145757370(struct class_146660100 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + (v2 << 3) + 32) != 0) {
                return 0;
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0), 1)) {
        return 0;
    }
    v3 = a1->f0x130_32;
    v4 = sub_1401781c0(v3);
    if ((uint8_t)v4 != 0 || !((v3 >> 9) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x400_8 != 1), 0)) {
        return 1;
    }
    if (a1->f0x401_8 == 0) {
        v5 = a1->f0x3f8_32;
        v4 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x3f8_32 = v6;
        a1->f0x401_8 = 0;
        v5 = v6;
        v4 = v6;
    }
    if ((int32_t)(v5 + a1->f0x3fc_32) > (int32_t)v4) {
        return 0;
    }
    return 1;
}
