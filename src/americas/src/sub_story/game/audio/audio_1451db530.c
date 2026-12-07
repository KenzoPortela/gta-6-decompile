#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void *sub_1451db530(uint32_t a1)
{
    struct s_1451db530_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    struct s_1451db530_33 *v3;
    bool v9, v10;

    v1 = (struct s_1451db530_32 *)sub_14501d0a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x164_32;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v5 = v2 & 0x1ffff;
    v4 = v2 & 0xfffe0000;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v4;
    v10 = v7 == 0;
    if ((v7 == 0 && v8 == v4) || (v10 & v9) == 1) {
        return (void *)(v5 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}
