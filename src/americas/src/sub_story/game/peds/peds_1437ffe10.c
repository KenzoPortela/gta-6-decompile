#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ffe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

void sub_1437ffe10(struct s_1437ffe10_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1437ffe10_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_148fe6490;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x18_32 = v1;
    a1->f0x20_32 = 0x1ffff;
    return;
}
