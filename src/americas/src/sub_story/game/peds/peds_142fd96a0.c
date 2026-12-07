#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd96a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"

int8_t sub_142fd96a0(struct s_142fd96a0_0 *a1, struct s_140e8d610_0 *a2, uint8_t a3)
{
    struct s_142fd96a0_32 *v1;
    uint32_t v2, v3;

    if ((uint8_t)sub_140e8d610(a1->f0x60_64) != 0) {
        if ((uint8_t)sub_140e8d610(a2) != 0 && a1->f0x58_32 - 3 > 1) {
            v1 = *(ptr_u *)&g_14abb6918;
            v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            a1->f0x74_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            a1->f0x12d_8 = (a3 << 3) | (a1->f0x12d_8 & 0xf3) | 4;
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x78_32 = v3;
            return 1;
        }
    }
    return 0;
}
