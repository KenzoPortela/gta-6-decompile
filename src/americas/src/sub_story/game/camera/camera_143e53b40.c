#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e53b40(struct class_14655ce30 *a1)
{
    uint32_t v1, v6, v8, v9, v10;
    uint64_t v2, v4, v5;
    void *v3, *v11;
    struct s_143e53b40_32 *v7;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = a1->f0x128_64;
        if (v2 == 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        if (v6 == 0x1ffff) goto continue_b7;
        v7 = *(ptr_u *)&g_1498d79a8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b7;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b7;
        v11 = (void *)v7->f0x0_64;
        if (v11 != NULL) {
            sub_14054ea20(v11 + v8 * v7->f0x8_32);
        }
    continue_b7:
        v5 = v5 + 4;
    } while (v4 != v5);
    v2 = a1->f0x128_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
