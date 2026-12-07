#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"

void sub_141c2b830(struct s_141c2b830_0 *a1, struct s_141c2b830_1 *a2, struct s_14062de50_0 *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v5, v7, v9;
    uint8_t v3;
    uint128_t v4, v12;
    uint32_t v6, v10, v11;
    struct s_141c2b830_32 *v8;
    uint8_t local_78[24];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v4);
    v5 = a2->f0x48_64;
    *(uint64_u *)&local_78[16] = a1->f0x88_64;
    *(uint128_t *)local_78 = *(uint128_u *)((void *)a1 + 120);
    v6 = a1->f0x60_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    sub_141c2ba20(a3, v9, local_78, a4, v5, v3, v2, v1);
    a2->f0x8_8 = (a2->f0x8_8 & 0xcb) | 0x20;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v12);
    a2->f0x10_f32 = as_f32((uint32_t)v4) - as_f32((uint32_t)v12);
    a2->f0x14_32 = 0;
    if ((a2->f0x9_8 & 2) == 0) {
        return;
    }
    sub_141c2b9a0(a3, 0); return;
}
