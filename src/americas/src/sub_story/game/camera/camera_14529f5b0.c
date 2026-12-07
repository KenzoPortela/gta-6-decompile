#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"

void *sub_14529f5b0(uint32_t a1)
{
    struct s_14529f5b0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14529f5b0_33 *v4;
    void *v7, *v8;

    v1 = (struct s_14529f5b0_32 *)sub_14529f640(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x149_8 != 0), 1)) {
        return NULL;
    }
    v2 = v1->f0x160_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return NULL;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
            if (*(uint8_t *)(v8 + 48) == 3) {
                return v8;
            }
        }
    }
    return NULL;
}
