#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_144f3af40(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144f3af40_32 *v3;
    uint32_t v4, v5, v6, v7, v8;
    bool v9, v10;

    if (a1 == 0x1ffff) {
        v1 = 0;
        if (a2 != NULL) {
            v2 = *(uint64_u *)a2;
        } else {
            v2 = v1;
        }
        return (void *)(v2 != v1 ? v2 : (a3 != 0 ? v2 : 0));
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = a1 & 0xfffe0000;
    v5 = a1 & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v4;
    v10 = v7 == 0;
    if ((v7 == 0 && v8 == v4) || (v10 & v9) == 1) {
        v1 = v5 * v3->f0x8_32 + v3->f0x0_64;
        if (a2 != NULL) {
            v2 = *(uint64_u *)a2;
        } else {
            v2 = v1;
        }
        return (void *)(v2 != v1 ? v2 : (a3 != 0 ? v2 : 0));
    }
    v1 = 0;
    if (a2 != NULL) {
        v2 = *(uint64_u *)a2;
    } else {
        v2 = v1;
    }
    return (void *)(v2 != v1 ? v2 : (a3 != 0 ? v2 : 0));
}
