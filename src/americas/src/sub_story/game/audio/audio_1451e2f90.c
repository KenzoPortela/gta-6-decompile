#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e2f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1451e2f90(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    struct s_1451e2f90_32 *v2;
    void *v3;
    uint32_t v5, v6, v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        return sub_1451e3020(a2, v1);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a2;
    v4 = (uint64_t)a1 << 4;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_1451e2ff2;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == a3) {
            v1 = (uint32_t)(((uint64_t)v3 - (uint64_t)a2) >> 4);
            return sub_1451e3020(a2, v1);
        }
    continue_1451e2ff2:
        v3 = v3 + 16;
        v4 = v4 - 16;
    } while (v4 != 0);
    v1 = 0xffffffff;
    return sub_1451e3020(a2, v1);
}

uint64_t sub_1451e3020(void *a1, uint32_t a2)
{
    return a2 != -1 ? ((uint64_t)a2 << 4) + (uint64_t)a1 : 0;
}
