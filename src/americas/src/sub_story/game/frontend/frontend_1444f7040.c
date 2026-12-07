#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"

int8_t sub_1444f7040(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    do {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a1) goto continue_1444f7079;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) break;
        v6 = ~v5;
        return (v6 & 0x3fffff) != 0;
    continue_1444f7079:
        v7 = *(uint32_u *)(v4 + 12);
        v3 = v7;
    } while (v3 != -1);
    return 0;
}
