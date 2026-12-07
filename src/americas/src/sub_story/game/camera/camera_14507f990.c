#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"

uint64_t sub_14507f990(void)
{
    return sub_14507f9a0();
}

uint64_t sub_14507f9a0(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x154c133;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x5252525252525252, 0x5252525252525252)));
        if (v6 == 0) goto continue_14507f9fd;
        v7 = v5 + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(v7 + (v9 << 4)) == 0xaa6099d2) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_14507f9fd:
        v3 = v4 + 1;
    }
}
