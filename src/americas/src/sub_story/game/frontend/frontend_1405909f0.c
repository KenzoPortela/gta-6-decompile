#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void sub_1405909f0(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1405909f0_32 *v2;
    uint64_t v5, v8;
    bool v7;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_1476d4f00;
    v5 = *(uint32_u *)&g_1476d4f04;
    for (;;) {
        if ((uint32_t)v5 == v4) break;
        v6 = atomic_cas32((uint64_t)&g_1476d4f04, (uint32_t)v5, (uint32_t)(v5 + 1));
        v7 = (uint32_t)v5 == v6;
        v8 = v7 ? v5 : (uint64_t)v6;
        if ((uint32_t)v5 == v6) {
            *(uint32_u *)(*(uint64_u *)&g_1476d4f08 + ((uint64_t)(uint32_t)v8 << 2)) = v1;
            break;
        }
        v5 = v8;
    }
    return;
}
