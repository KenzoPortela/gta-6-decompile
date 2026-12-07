#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void sub_145ebd2f0(struct s_145ebd2f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_145ebd2f0_32 *v2;

    v1 = a1->f0x184_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        sub_140e95450(v1);
        a1->f0x184_32 = 0x1ffff;
    }
    v2 = *(ptr_u *)&g_149df7ab0;
    v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x184_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x188_32 = *(uint32_u *)&g_14abbef40 + 5000;
    return;
}
