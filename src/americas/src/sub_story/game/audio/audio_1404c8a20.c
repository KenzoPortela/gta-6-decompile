#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404c8a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

void sub_1404c8a20(struct s_1404c8a20_0 *a1, struct s_1404c8a20_1 *a2)
{
    struct s_1404c8a20_32 *v1;
    void *v2, *v3, *v7, *v8, *v12, *v13, *v17, *v18, *v22, *v23, *v27;
    uint32_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21, v24, v25, v26;
    uint32_t local_24;

    v1 = (struct s_1404c8a20_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a2 + 16;
    if ((uint8_t)sub_140047dc0(v1, 0x3d540da0, &local_24) != 0) {
        v3 = (void *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = *(uint16_u *)(v3 + (int64_t)(int32_t)local_24 * 80 + 72);
            v5 = a1->f0x74_32;
            a1->f0x74_32 = v5 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v5 << 2) + 120) = v4;
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            v7 = v2 + (uint64_t)v6 * 48;
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v7 + 16) = 0;
            *(uint64_u *)(v7 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(v7 + 40) = 0x3f8000003f800000;
            v1 = (struct s_1404c8a20_32 *)a1->f0x50_64;
        }
    }
    if ((uint8_t)sub_140047dc0(v1, 0x2046c96c, &local_24) != 0) {
        v8 = (void *)v1->f0x28_64;
        if (v8 != NULL) {
            v9 = *(uint16_u *)(v8 + (int64_t)(int32_t)local_24 * 80 + 72);
            v10 = a1->f0x74_32;
            a1->f0x74_32 = v10 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v10 << 2) + 120) = v9;
            v11 = a2->f0x4_32;
            a2->f0x4_32 = v11 + 1;
            v12 = v2 + (uint64_t)v11 * 48;
            *(uint64_u *)v12 = 0;
            *(uint64_u *)(v12 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(v12 + 40) = 0x3f8000003f800000;
            v1 = (struct s_1404c8a20_32 *)a1->f0x50_64;
        }
    }
    if ((uint8_t)sub_140047dc0(v1, 0x510635f6, &local_24) != 0) {
        v13 = (void *)v1->f0x28_64;
        if (v13 != NULL) {
            v14 = *(uint16_u *)(v13 + (int64_t)(int32_t)local_24 * 80 + 72);
            v15 = a1->f0x74_32;
            a1->f0x74_32 = v15 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v15 << 2) + 120) = v14;
            v16 = a2->f0x4_32;
            a2->f0x4_32 = v16 + 1;
            v17 = v2 + (uint64_t)v16 * 48;
            *(uint64_u *)v17 = 0;
            *(uint64_u *)(v17 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v17 + 16) = 0;
            *(uint64_u *)(v17 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(v17 + 40) = 0x3f8000003f800000;
            v1 = (struct s_1404c8a20_32 *)a1->f0x50_64;
        }
    }
    if ((uint8_t)sub_140047dc0(v1, 0xf49f914d, &local_24) != 0) {
        v18 = (void *)v1->f0x28_64;
        if (v18 != NULL) {
            v19 = *(uint16_u *)(v18 + (int64_t)(int32_t)local_24 * 80 + 72);
            v20 = a1->f0x74_32;
            a1->f0x74_32 = v20 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v20 << 2) + 120) = v19;
            v21 = a2->f0x4_32;
            a2->f0x4_32 = v21 + 1;
            v22 = v2 + (uint64_t)v21 * 48;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)(v22 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v22 + 16) = 0;
            *(uint64_u *)(v22 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(v22 + 40) = 0x3f8000003f800000;
            v1 = (struct s_1404c8a20_32 *)a1->f0x50_64;
        }
    }
    if ((uint8_t)sub_140047dc0(v1, 0x1b7e1979, &local_24) != 0) {
        v23 = (void *)v1->f0x28_64;
        if (v23 != NULL) {
            v24 = *(uint16_u *)(v23 + (int64_t)(int32_t)local_24 * 80 + 72);
            v25 = a1->f0x74_32;
            a1->f0x74_32 = v25 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v25 << 2) + 120) = v24;
            v26 = a2->f0x4_32;
            a2->f0x4_32 = v26 + 1;
            v27 = v2 + (uint64_t)v26 * 48;
            *(uint64_u *)v27 = 0;
            *(uint64_u *)(v27 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v27 + 16) = 0;
            *(uint64_u *)(v27 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(v27 + 40) = 0x3f8000003f800000;
        }
    }
    return;
}
