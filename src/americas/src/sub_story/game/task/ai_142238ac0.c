#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"

int32_t sub_142238ac0(uint32_t a1, uint32_t a2)
{
    struct s_142238ac0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = a1 & 0x1ffff;
    v1 = *(ptr_u *)&g_14ab7f648;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return sub_144f1fce0(*(uint16_u *)(v5 + v2 * v1->f0x8_32 + 76), a2);
            }
        }
    }
    return 0;
}
