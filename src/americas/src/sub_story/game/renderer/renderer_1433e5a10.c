#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"

int8_t sub_1433e5a10(void *a1, struct s_1433e5a10_1 *a2)
{
    uint32_t v1, v3, v5, v8, v12;
    uint64_t v2, v10, v11, v14, v15, v18;
    struct s_1433e5a10_32 *v4;
    void *v6, *v7, *v9, *v13;
    uint8_t v16, v17;

    v1 = *(uint32_u *)(a1 + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xf0000) goto continue_1433e5a34;
            v4 = *(ptr_u *)&g_14ab7f780;
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = v6 + v5 * v4->f0x8_32;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 == 0) break;
            v9 = *(ptr_u *)(v7 + 8);
            v10 = (uint64_t)v8 * 112;
            v11 = 0;
            for (;;) {
                if ((*(uint8_t *)(v9 + v11 + 80) & 0x40) != 0) {
                    return 1;
                }
                v11 = v11 + 112;
                if (v10 == v11) goto break_1433e5a3c;
            }
        continue_1433e5a34:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
break_1433e5a3c:
    v12 = a2->f0xc4_32;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return 0;
    }
    v13 = (void *)a2->f0xc8_64;
    v14 = (uint64_t)v12 * 112 - 112;
    v15 = 0;
    v16 = v12;
    for (;;) {
        v17 = (*(uint8_t *)(v13 + v15 + 80) & 0x40) >> 6;
        v16 = v17;
        if (v17 != 0) {
            return v16;
        }
        v18 = v15 + 112;
        if (__builtin_expect(!!(v14 == v15), 1)) {
            return v16;
        }
        v15 = v18;
    }
}
