#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_141457ba0(uint32_t a1, void *a2, void *a3)
{
    return sub_141457bb0(a1, a2, a3);
}

int8_t sub_141457bb0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v6;
    void *v2;
    uint8_t v4;
    uint32_t v5, v8, v9;
    struct s_141457bb0_32 *v7;

    if (a1 != 0) {
        v1 = a1;
        v2 = a2 + 56;
        v3 = 1;
        v4 = 1;
        for (;;) {
            v5 = *(uint32_u *)v2;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_141457c43;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_141457c43;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a3) {
                return v4 & 1;
            }
        continue_141457c43:
            v4 = v3 < v1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v2 = v2 + 144;
            v3 = v3 + 1;
        }
    }
    return 0 & 1;
}
