#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff310.h"

int32_t sub_142fff310(struct s_142fff310_0 *a1, void *a2)
{
    int32_t v1, v4, v8;
    uint64_t v2, v3, v5;
    uint32_t v6, v7, v9;

    v1 = a1->f0x2aa8_32;
    if (v1 >= 1) {
        v2 = a1->f0x2aa4_32 + 1;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = (int64_t)v4 * 1717986919;
            if (*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v5 >> 33) + (uint32_t)(v5 >> 63)) * 5) << 3) + 0x2a78) == (uint64_t)a2) {
                return v1;
            }
            v6 = (uint32_t)v3 + 1;
            v3 = v6;
        } while ((uint32_t)v1 != v6);
        if (v1 > 4) {
            return v1;
        }
    }
    v7 = a1->f0x2aa0_32;
    v8 = v7 != 4 ? v7 + 1 : 0;
    v9 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v8 << 3) + 0x2a78) = a2;
    a1->f0x2aa0_32 = v8;
    a1->f0x2aa8_32 = v9;
    return v9;
}
