#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed06d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

void sub_145ed06d0(struct s_145ed06d0_0 *a1, void *a2)
{
    struct s_145ed06d0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x3410_32 = v3;
    return;
}
