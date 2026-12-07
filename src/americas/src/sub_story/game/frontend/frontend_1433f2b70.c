#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"

uint64_t sub_1433f2b70(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433f2b70_32 *v2;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            return sub_1433f02c0(*(uint64_u *)&g_149df7ad8, v6 + v3 * v2->f0x8_32, a2, 0);
        }
    }
    return 0;
}
