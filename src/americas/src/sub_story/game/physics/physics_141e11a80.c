#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e11a80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14338c680.h"

void sub_141e11a80(struct s_141e11a80_0 *a1, struct s_141e11a80_1 *a2, uint8_t a3)
{
    struct s_14338c680_0 *v1;
    uint8_t v2, v16;
    uint64_t v3, v5;
    struct s_141e11a80_32 *v4, *v6;
    uint32_t v7, v10, v11, v12, v13, v14, v15, v17, v18;
    void *v8, *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14338c680_0 *)a1->f0x8_64;
    do {
        if (a2->f0x7c_32 == 0) goto continue_b16;
        v2 = a2->f0x18_8;
        if (v2 == 1) {
            v3 = 1;
        } else if (v2 == 2) {
            v3 = v2;
        } else {
            if (v2 != 4) goto continue_b16;
            v3 = 3;
        }
        v4 = *(ptr_u *)a1->f0x0_64;
        if (v4->f0x24_32 == v4->f0x20_32) break;
        if ((uint8_t)((a2->f0x80_8 & 0x10) == 0) == a3) goto continue_b16;
        v5 = sub_14338c680(v1, a2->f0x8_32, a2->f0x64_32, v3, a2->f0x74_32, a2->f0x70_32, a2->f0x78_8);
        if (v5 == 0) goto continue_b16;
        v6 = *(ptr_u *)a1->f0x0_64;
        v7 = v6->f0x24_32;
        v6->f0x24_32 = v7 + 1;
        v8 = (void *)v6 + (uint64_t)v7 * 144;
        *(uint64_u *)(v8 + 48) = 32;
        v9 = v8 + 40;
        *(uint64_u *)v9 = v5;
        v10 = a2->f0x7c_32;
        if (v10 == 0) goto continue_b16;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = v10;
        do {
            v15 = *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)v11 << 2) + 180);
            if (v15 != -1) {
                v16 = a2->f0x6c_32;
                v17 = v12 + 1;
                *(uint32_u *)(v8 + 52) = v17;
                *(uint32_u *)(v9 + ((uint64_t)v12 << 2) + 16) = ((uint16_t)v15 | ((uint32_t)v16 << 16)) + v13;
                v14 = a2->f0x7c_32;
                v12 = v17;
            }
            v18 = v11 + 1;
            v11 = v18;
            v13 = v13 + 0x1000000;
        } while (v11 < v14);
    continue_b16:
        a2 = (struct s_141e11a80_1 *)a2->f0x0_64;
    } while (a2 != NULL);
    return;
}
