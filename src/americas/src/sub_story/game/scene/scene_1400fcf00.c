#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"

int8_t sub_1400fcf00(uint32_t a1, uint16_t a2, struct s_1400fcf00_2 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t v5;

    v1 = (uint64_t)(a1 & 0xfff) * 56;
    v2 = *(uint32_u *)(g_149c3e1d4 + v1);
    v3 = (v2 >> 24) & 7;
    v4 = *(ptr_u *)&g_149c3e108;
    if (a5 == 0 && (((*(uint8_t *)(v4 + ((uint32_t)a2 << 4) + 12) == 0 || v3 >= a4) && a3->f0x90_32 >= *(uint32_u *)&g_149c3e1c0) || a3->f0x70_32 >= *(uint32_u *)&g_149c3e1c4 || a3->f0x74_32 > *(uint32_u *)&g_149c3e1c8)) {
        return 0;
    }
    v5 = 1;
    if (*(uint16_u *)(v4 + ((uint32_t)a2 << 4) + 10) == 0 || v3 == 0) {
        return v5;
    }
    if (v3 == 1 && (v2 & 7) + 1 - (*(uint32_u *)(g_149c3e1d0 + v1) < 0x10000000) == 1) {
        return v5;
    }
    return 0;
}
