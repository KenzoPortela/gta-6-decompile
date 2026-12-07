#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void *sub_1454aa3e0(uint32_t a1)
{
    struct s_1454aa3e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v3 = a1 & 0x1ffff;
    v2 = a1 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 == 0 && v6 == v2) || (v8 & v7) == 1) {
        return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}
