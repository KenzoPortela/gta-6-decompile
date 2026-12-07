#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_142238180(void *a1, uint32_t a2)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3;
    struct s_142238180_32 *v4;
    uint64_t local_10;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
        v3 = v1;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v2 = NULL;
            v3 = v1;
        } else {
            v5 = v4->f0x30_32;
            v3 = v1 * v4->f0x8_32 + v4->f0x0_64;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (void *)((((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 : 0);
        }
    }
    local_10 = (uint64_t)v2;
    if (a1 != NULL) {
        VCALL(a1, 4)(a1, &local_10, v3);
        v2 = (void *)local_10;
    }
    return v2;
}
