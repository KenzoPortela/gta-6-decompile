#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ec2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1407ec2f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v7, v8, v10, v11;
    uint64_t v2;
    uint8_t v4, v5;
    void *v6;
    struct s_1407ec2f0_32 *v9;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 3));
    v4 = v3 != 0;
    v5 = v4;
    if (__builtin_expect(!!(((v3 != a3) & v4) == 1), 1)) {
        v6 = a2 + 8;
        do {
            v2 = (uint32_t)(((uint64_t)v6 + (v2 << 3) - (uint64_t)a2) >> 3) & v1;
            v7 = *(uint32_u *)(a2 + (v2 << 3));
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v5 == 0) {
        return NULL;
    }
    v8 = *(uint32_u *)(a2 + (v2 << 3) + 4);
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            return (void *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    return NULL;
}
