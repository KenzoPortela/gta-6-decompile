#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_1439a9280(void *a1)
{
    struct s_1439a9280_32 *v1;
    struct s_1439a9280_33 *v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4;
    int32_t v6;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = *(ptr_u *)&g_14a9b3db0;
    v3 = (*(uint64_u *)a1 - v1->f0x0_64) / v1->f0x8_32;
    v4 = v2->f0x8a0_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
    if ((*(uint32_u *)v4 >> (v3 & 0x1f)) & 1) {
        return;
    }
    v5 = atomic_add32((uint64_t)&v2->f0x8b0_32, 1);
    v6 = v5 + 1;
    if (v6 > (int32_t)v2->f0x8b4_32) {
        v7 = atomic_add32((uint64_t)&v2->f0x8b0_32, 0xffffffff);
        return;
    }
    v8 = atomic_or32(v4, (uint32_t)1 << ((uint8_t)v3 & 0x1f));
    ((void (*)(FD_ANYARGS))sub_144e98dd0)((void *)v2 + 2192, v3, 0, __noarg); return;
}
