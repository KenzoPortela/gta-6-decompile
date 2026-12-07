#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145da9b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/script/script_141f943c0.h"

void sub_145da9b70(struct s_145da9b70_0 *a1, struct s_145da9b70_1 *a2, uint8_t a3)
{
    struct s_145da9b70_32 *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;
    struct s_145da9b70_33 *v6;
    uint32_t v7, v8, v9, v10;
    uint8_t local_25;
    uint32_t local_24;

    if (a3 > 63) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 < 16) {
        return;
    }
    local_25 = 0;
    local_24 = 0;
    v1 = (struct s_145da9b70_32 *)sub_140f5f150(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_141f943c0(a2, &local_25, &local_24);
        v3 = v2 != 0;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | local_25;
    } else {
        v2 = v1->f0x10_64;
        v3 = v1->f0x18_8;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | v1->f0x25_8;
        local_24 = v1->f0x20_32;
    }
    a1->f0x10_64 = v2;
    a1->f0x18_8 = v3;
    v5 = a2->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    a1->f0x1c_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    a1->f0x24_8 = a3;
    a1->f0x25_8 = v4 + 1;
    if ((uint8_t)v4 != 0) {
        v8 = 1;
        v9 = (uint8_t)v4;
        for (;;) {
            v8 = v8 << 6;
            v10 = v9 - 1;
            if (v9 == 1) break;
            v9 = v10;
        }
    } else {
        v8 = 1;
    }
    a1->f0x20_32 = (uint8_t)(a3 + 1) * v8 + local_24;
    return;
}
