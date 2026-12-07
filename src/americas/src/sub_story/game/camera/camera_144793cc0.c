#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144793cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144377f70.h"

void sub_144793cc0(void *a1, struct s_144793cc0_1 *a2, struct s_144793cc0_2 *a3)
{
    uint32_t v1, v8, v9, v12, v13, v14, v20;
    void *v2, *v3, *v4, *v5, *v7, *v21, *v22;
    uint64_t v6, v10, v15;
    uint16_t v11, v16, v18;
    uint8_t v17;
    v256_t v19;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1 + 8;
    v3 = a1 + 12;
    v4 = a1 + 272;
    v5 = (void *)a3 + 16;
    v6 = (uint64_t)a2 + (uint64_t)v1 * 48 + 16;
    v7 = (void *)a2 + 16;
    v8 = a3->f0x4_32;
    do {
        v9 = *(uint32_u *)a1;
        if (v9 == 0) {
            v10 = 0xffffffffffffffff;
            goto continue_b8;
        }
        v11 = *(uint32_u *)v7;
        if (v11 == 0) {
            v10 = 0xffffffffffffffff;
            goto continue_b8;
        }
        v12 = v9 - 1;
        v13 = (uint32_t)v11 * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = ((v14 >> 16) ^ v14) & v12;
        v16 = *(uint16_u *)(v2 + (v15 << 2));
        v17 = v16 != 0;
        if (v16 != 0 && v16 != v11) {
            for (;;) {
                v15 = (uint32_t)(((uint64_t)v3 + (v15 << 2) - (uint64_t)v2) >> 2) & v12;
                v18 = *(uint16_u *)(v2 + (v15 << 2));
                v17 = v18 != 0;
                if (v18 == 0 || v18 == v11) break;
            }
        }
        if (v17 == 0) {
            v10 = 0xffffffffffffffff;
        } else {
            v10 = *(uint8_t *)(v2 + (v15 << 2) + 2);
        }
    continue_b8:
        v19 = *(v256_u *)(v4 + (v10 << 5));
        v20 = v8 + 1;
        a3->f0x4_32 = v20;
        v21 = v7 + 48;
        v22 = v5 + (uint64_t)v8 * 48;
        *(uint32_u *)v22 = *(uint32_u *)v7;
        *(v256_u *)(v22 + 16) = v19;
        v7 = v21;
        v8 = v20;
    } while ((uint64_t)v7 != v6);
    return;
}
