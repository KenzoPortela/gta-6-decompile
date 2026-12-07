#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void sub_14006cfb0(struct s_14006cfb0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_14006cfb0_32 *v2;
    uint32_t v3;

    if (a3 == 0) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        ((uint64_t (*)(FD_ANYARGS))sub_14065ef70)(((uint64_t)a2 << 32) | ((((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000)), 0); return;
    }
    sub_140342d20(a1, a2, 0); return;
}
