#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ead30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"

void sub_1419ead30(struct s_1419ead30_0 *a1, struct s_1419ead90_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1419ead90(*(uint64_u *)(v2 + v4), a2);
            a1->f0xb15_8 = a1->f0xb15_8 | 0x10;
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_1419ead90(struct s_1419ead90_0 *a1, struct s_1419ead90_1 *a2)
{
    uint32_t v1, v2, v10, v11, v13;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8, v12;
    struct s_1419ead90_32 *v9;
    struct s_1419ead90_33 *v14;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xc_32;
    v3 = (void *)a1 + 24;
    if (v2 == 0) {
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(v3 + v5) + 84;
            if (*(int32_u *)v6 >= 0) {
                *(uint32_u *)v6 = 0xffffffff;
            }
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
    }
    v7 = (void *)a2->f0x10_64;
    v8 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 24;
    do {
        v9 = *(ptr_u *)v3;
        v10 = v9->f0x48_32;
        v11 = v9->f0x4c_32;
        v12 = 0;
        v13 = 0xffffffff;
        for (;;) {
            v14 = *(ptr_u *)(v7 + (v12 << 3));
            if (v14 == NULL || v14->f0x80_32 != v10 || v14->f0x84_32 != v11) goto continue_b6;
            if (((v14->f0x2c_8 & 0xf) != 4 || (v14->f0x2e_8 & 1) != 0 || v14->f0x2d_8 < 240) && ((v14->f0x4c_8 & 0xf) != 4 || (v14->f0x4e_8 & 1) != 0 || v14->f0x4d_8 <= 239)) {
                if ((v14->f0x6c_8 & 0xf) != 4) goto continue_b6;
                if ((v14->f0x6e_8 & 1) != 0) goto continue_b6;
                if (v14->f0x6d_8 <= 239) goto continue_b6;
            }
            if (v13 != -1) {
                v13 = 0xffffffff;
                break;
            }
            v13 = v12;
        continue_b6:
            v12 = v12 + 1;
            if (v2 == v12) break;
        }
        if ((int32_t)v9->f0x54_32 >= 0) {
            v9->f0x54_32 = v13;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != v8);
    return;
}
