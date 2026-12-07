#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145496510.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c147f0.h"

void sub_145496510(void)
{
    uint32_t v1, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = *(uint32_u *)&g_14ab4e800 + 31;
    if (v1 < 32) {
        return;
    }
    v2 = v1 >> 5;
    v3 = *(ptr_u *)&g_14ab4e7e8;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v3 + v5));
        if (v6 >= 32) goto continue_b3;
        v7 = (uint32_t)v4 << 5;
        v8 = v6;
        v9 = 0xffffffff;
        for (;;) {
            sub_140c147f0((uint64_t)(v8 | v7) * 752 + *(uint64_u *)&g_14ab4e7e0);
            v3 = *(ptr_u *)&g_14ab4e7e8;
            v10 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
            v11 = ctz32(*(uint32_u *)(v3 + v5) & v10);
            if (v11 > 31) break;
            v8 = v11;
            v9 = v10;
        }
    continue_b3:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}
