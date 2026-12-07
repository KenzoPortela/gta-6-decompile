#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420acb90.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1420acb90(struct s_1420acb90_0 *a1)
{
    struct s_1420acb90_32 *v1, *v8, *v14;
    uint64_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21;
    uint16_t v3, v9, v15;

    v1 = (struct s_1420acb90_32 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_5();
    }
    a1->f0x0_64 = (uint64_t)v1;
    memcpy(((char *)((void *)v1)) + 16, ((void *)(a1->f0x90_64)), (uint64_t)a1->f0x98_32 - 8);
    v2 = a1->f0xa0_64;
    v1->f0x38_64 = v2;
    v3 = v1->f0x4c_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 4;
        v5 = (v2 + v4 + 15) & 0xfffffffffffffff0;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(a1->f0x0_64 + 56) + v6;
            *(uint64_u *)(v7 + 8) = v5;
            v6 = v6 + 16;
            v5 = v5 + (int32_t)((*(uint32_u *)(v7 + 4) + 15) & 0xfffffff0);
        } while (v4 != v6);
        v1 = (struct s_1420acb90_32 *)a1->f0x0_64;
    }
    v1->f0x28_64 = a1->f0xb0_64;
    v8 = (struct s_1420acb90_32 *)a1->f0x0_64;
    v9 = v8->f0x48_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 5;
        v11 = v8->f0x28_64 + v10;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(a1->f0x0_64 + 40) + v12;
            *(uint64_u *)(v13 + 16) = v11;
            v12 = v12 + 32;
            v11 = v11 + ((uint32_t)*(uint16_u *)(v13 + 30) << 4);
        } while (v10 != v12);
        v8 = (struct s_1420acb90_32 *)a1->f0x0_64;
    }
    v8->f0x30_64 = a1->f0xc0_64;
    v14 = (struct s_1420acb90_32 *)a1->f0x0_64;
    v15 = v14->f0x4a_16;
    if (v15 != 0) {
        v16 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v17 = v14->f0x30_64 + v16;
        v18 = 0;
        do {
            v19 = *(uint64_u *)(a1->f0x0_64 + 48) + v18;
            *(uint64_u *)(v19 + 8) = v17;
            v18 = v18 + 24;
            v17 = v17 + ((uint32_t)*(uint16_u *)(v19 + 16) << 4);
        } while (v16 != v18);
        v14 = (struct s_1420acb90_32 *)a1->f0x0_64;
    }
    if (a1->f0xd8_32 == 0) {
        v20 = 0;
    } else {
        v20 = a1->f0xd0_64;
    }
    v14->f0x40_64 = v20;
    if (a1->f0xe8_32 == 0) {
        v21 = 0;
    } else {
        v21 = a1->f0xe0_64;
    }
    *(uint64_u *)(a1->f0x0_64 + 80) = v21;
    a1->f0x8_8 = a1->f0x8_8 | 0xc;
    return;
}
