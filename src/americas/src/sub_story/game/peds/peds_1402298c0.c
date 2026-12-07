#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402298c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"

void *sub_1402298c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1402298c0_32 *v2;
    void *v5, *v7;
    uint64_t v6, v8;
    uint8_t v9;
    struct s_1402298c0_33 *v10;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = v5 + v6;
    v8 = VCALL(v7, 36)(v7, v6, v2, v5);
    if (v8 != 0) {
        v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14a95df40 + 192);
        if (v9 != 255) {
            v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16);
            if (v10 != NULL) {
                return v10->f0x9c_32 != 0 ? (void *)v10 : NULL;
            }
        }
    }
    return NULL;
}
