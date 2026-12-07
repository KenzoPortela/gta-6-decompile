#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c348e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"

void sub_140c348e0(struct s_140c348e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v11, v12, v13;
    struct s_140c348e0_32 *v2;
    struct s_140c348e0_33 *v8;
    struct s_140c348e0_34 *v10;
    float v14;

    a1->f0x137_8 = 1;
    a1->f0x804_8 = a1->f0x804_8 | 0x20;
    a1->f0x7c8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    sub_140c34a20(a1);
    v1 = a1->f0x18_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    v8 = (struct s_140c348e0_33 *)VCALL(a2, 1)(a2, (((v1 >> 22) ^ v6) | v7) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0, v7, v6);
    a1->f0x780_64 = (uint64_t)v8;
    if ((a1->f0x7d3_8 & 0x10) != 0) {
        v9 = a1->f0x18_32;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        v11 = v9 & 0x1ffff;
        v12 = v10->f0x30_32;
        v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        v8->f0x68_f32 = *(float_u *)(((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11 * v10->f0x8_32 + v10->f0x0_64 : 0) + 92) + 1.0f;
    }
    v14 = a1->f0x7e4_f32;
    if (v14 >= 0.0f) {
        v8->f0x58_f32 = v14;
    }
    sub_140c34a60((void *)a1 + 320, v8); return;
}

void sub_140c34a20(struct s_140c34a20_0 *a1)
{
    void *v1;

    sub_140c34a60((void *)a1 + 320, 0);
    v1 = (void *)a1->f0x780_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x780_64 = 0;
    }
    return;
}
