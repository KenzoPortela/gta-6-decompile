#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a5360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1430a5360(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1430a5360_32 *v2;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = a1 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
