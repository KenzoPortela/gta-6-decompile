#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1424e8600.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"

void sub_140a31c10(struct s_140a31c10_0 *a1, uint64_t a2)
{
    struct s_140a31c10_32 *v1;
    uint32_t v2, v5, v8, v11, v13, v14, v15, v18, v19, v22;
    void *v3, *v4, *v9, *v10;
    struct s_140a31c10_33 *v6;
    uint64_t v7, v12, v16, v17, v20;
    struct s_140a31c10_36 *v21;
    uint32_t local_1c;

    sub_1424e8600(&local_1c, a2);
    v1 = *(ptr_u *)&g_1493f35b0;
    v2 = local_1c;
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = *(uint32_u *)v3;
        v6 = v4 + v5;
        if (*(uint32_u *)((v5 != 0 ? (uint64_t)v6 : (uint64_t)v5) + 32) != v2) {
            v7 = 4;
            do {
                v8 = *(uint32_u *)(v3 + v7);
                v6 = v4 + v8;
                v7 = v7 + 4;
            } while (*(uint32_u *)((v8 != 0 ? (uint64_t)v6 : (uint64_t)v8) + 32) != v2);
        }
    } else {
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = v1->f0x14_32 - 1;
        v12 = v11 >> 1;
        v13 = *(uint32_u *)(v9 + (v12 << 2));
        v6 = v10 + v13;
        v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v6 : (uint64_t)v13) + 32);
        v15 = v14;
        v16 = 0;
        v17 = v11;
        while (v15 != v2) {
            if (v15 > v2) {
                v17 = (uint32_t)v12 - 1;
            } else {
                v16 = (uint32_t)v12 + 1;
            }
            v12 = (uint32_t)(v16 + v17) >> 1;
            v18 = *(uint32_u *)(v9 + (v12 << 2));
            v6 = v10 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v6 : (uint64_t)v18) + 32);
            v15 = v19;
        }
    }
    v20 = *(uint64_u *)(sub_1450e7610(*(uint64_u *)(*(uint64_u *)((v6->f0x19_8 != 0 ? (uint64_t)v6 : 0) + 40) + 16)) + 8);
    *(uint8_t *)(a1->f0x0_64 + (int32_t)a2) = *(uint8_t *)(a1->f0x8_64 + 4);
    v21 = (struct s_140a31c10_36 *)a1->f0x8_64;
    v22 = v21->f0x4_32;
    v21->f0x4_32 = v22 + 1;
    *(uint64_u *)((void *)v21 + ((uint64_t)v22 << 3) + 8) = v20;
    return;
}
