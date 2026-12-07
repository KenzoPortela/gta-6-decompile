#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bf2220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

uint64_t sub_143bf2220(struct s_143bf2220_0 *a1)
{
    struct s_143bf2220_33 *v1;
    uint32_t v2, v5, v6, v9, v13, v14, v17;
    uint64_t v3, v10, v12;
    struct s_143bf2220_34 *v4;
    void *v7, *v8;
    struct s_143bf2220_36 *v11;
    uint8_t v15;
    struct s_143bf2220_35 *v16;

    v1 = (struct s_143bf2220_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x5_8 == 1) {
        v1->f0x125_8 = v1->f0x125_8 | 4;
    }
    if (a1->f0x4_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return (uint64_t)v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    v9 = v1->f0x438_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v11->f0x30_32;
            v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
        }
    } else {
        v12 = 0;
    }
    if (v12 != (uint64_t)v8) {
        v15 = *(uint8_t *)(v8 + 48);
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v1->f0x438_32 = (((uint32_t)v15 & 0x1f) << 17) | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000) | v17;
        v1 = (struct s_143bf2220_33 *)(uint64_t)v17;
    }
    return (uint64_t)v1;
}
