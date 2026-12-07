#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a92a0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_1430a92a0(uint32_t a1)
{
    struct s_1430a92a0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_1430a92a0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        if ((v1->f0x3c4_8 & 0x10) == 0) {
            return sub_144f3ea40(v1->f0x658_64, 356);
        }
        v2 = v1->f0x3b8_32;
        if (v2 < 1) {
            return sub_144f3ea40(v1->f0x658_64, 356);
        }
        v3 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1640000) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint64_t)v2 == v3), 1)) {
                return sub_144f3ea40(v1->f0x658_64, 356);
            }
        }
        v4 = (void *)sub_144f3ea40(v1->f0x650_64, 356);
        if (v4 != NULL) {
            return v4;
        }
        return sub_144f3ea40(v1->f0x658_64, 356);
    }
    return NULL;
}
