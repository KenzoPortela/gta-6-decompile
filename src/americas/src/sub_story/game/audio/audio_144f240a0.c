#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f240a0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_144f24100.h"

uint64_t sub_144f240a0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1, *v4;
    struct s_144f240a0_32 *v2;
    uint32_t v3;
    uint64_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x44_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x48_64;
        v5 = (uint64_t)v3 * 104;
        do {
            if (__builtin_expect(!!((uint32_t)sub_144f24100(*(uint64_u *)(v4 + 88)) == a3), 1)) {
                return (uint64_t)v4;
            }
            v4 = v4 + 104;
            v5 = v5 - 104;
        } while (v5 != 0);
    continue_b6:
        a2 = a2 + 8;
    } while (a2 != v1);
    return 0;
}
