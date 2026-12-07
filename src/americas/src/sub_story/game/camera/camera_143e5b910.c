#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1413c38c0.h"

void sub_143e5b910(uint32_t a1, struct s_143e5b910_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v8;
    uint32_t v3, v7, v10, v11;
    void *v4, *v12, *v13, *v14;
    struct s_143e5b910_32 *v9;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    while (a2->f0x0_32 != a3) {
        if (v2 == 40) {
            return;
        }
        a2 = (void *)a2 + 40;
        v2 = v2 - 40;
    }
    if (a2->f0x4_8 == 0) {
        return;
    }
    v3 = a2->f0xc_32;
    if (v3 == 0) {
        a2->f0x4_8 = 0;
        return;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = (uint64_t)v3 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b14;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b14;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_b14;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
            *(uint8_t *)(v13 + 144) = 255;
            v14 = v13 + 148;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x80;
            VCALL(v13, 60)(v13, 4, 0, 1);
        }
    continue_b14:
        v6 = v6 + 4;
    } while (v5 != v6);
    a2->f0x4_8 = 0;
    return;
}
