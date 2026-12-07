#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"

int32_t sub_142429430(struct s_142429430_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    struct s_142429430_32 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1499fc910;
    v3 = (void *)a1 + 8;
    v4 = v3;
    v5 = (uint64_t)v1 << 3;
    do {
        if (*(uint32_u *)(v4 + 4) != 0) goto continue_142429491;
        v6 = *(uint32_u *)v4;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((v6 ^ v7) <= 0x1ffff && (v8 = v2->f0x30_32, (v7 & v8) == v8) && v2->f0x0_64 != 0) goto continue_142429491;
        }
        return (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3);
    continue_142429491:
        v4 = v4 + 8;
        v5 = v5 - 8;
    } while (v5 != 0);
    return 0xffffffff;
}
