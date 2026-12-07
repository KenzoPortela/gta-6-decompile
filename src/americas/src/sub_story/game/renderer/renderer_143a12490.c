#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b90.h"

int8_t sub_143a12490(struct s_143a12490_0 *a1, struct s_143a12490_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v5, v9, v11, v12, v13, v14, v16, v17;
    struct s_143a12490_32 *v3;
    uint64_t v4, v6, v8, v10;
    void *v7, *v15;
    uint64_t local_48;

    v1 = 1;
    if (a2->f0x110_32 != *(uint32_u *)a1->f0x0_64) {
        return v1;
    }
    v2 = a2->f0x124_32;
    if (((uint8_t)v2 & 4) == 0) {
        return v1;
    }
    v3 = (struct s_143a12490_32 *)a1->f0x8_64;
    a2->f0x124_32 = v2 & 0xfffffffb;
    a2->f0x110_32 = 0xffffffff;
    if (((uint8_t)v2 & 1) == 0) {
        return 0;
    }
    v4 = v3->f0x20_64 + 31;
    if (__builtin_expect(!!((uint32_t)(v4 >> 5) == 0), 0)) {
        sub_145aa2b90(a2);
        return 0;
    }
    v5 = a2->f0x5c_32;
    v6 = (v4 >> 5) & 0xffffffff;
    v7 = (void *)v3->f0x8_64;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v8 << 2;
        v11 = ctz32(*(uint32_u *)(v7 + v10));
        if (v11 > 31) goto continue_b10;
        v12 = (uint32_t)v8 << 5;
        v13 = v11;
        v14 = 0xffffffff;
        do {
            v15 = (void *)(v3->f0x0_64 + (uint64_t)(v13 | v12) * 592);
            if (v5 == *(uint32_u *)(v15 + 92)) {
                local_48 = (uint64_t)v3;
                v9 = v9 + (*(uint32_u *)(v15 + 196) == 6);
                sub_1410ce880(v15);
                v7 = (void *)v3->f0x8_64;
            }
            v16 = v14 & ~((uint32_t)1 << (v13 & 0x1f));
            v17 = ctz32(*(uint32_u *)(v7 + v10) & v16);
            v13 = v17;
            v14 = v16;
        } while (v13 < 32);
    continue_b10:
        v8 = v8 + 1;
    } while (v8 != v6);
    if (v9 != 0) {
        return 0;
    }
    sub_145aa2b90(a2);
    return 0;
}
