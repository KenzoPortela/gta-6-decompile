#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int32_t sub_143df4420(struct s_143df4420_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v6, v8, v10, v13;
    struct s_143df4420_32 *v2;
    uint16_t v5;
    void *v7, *v12;
    uint32_t v9, v14, v15, v16, v17;
    uint16_t v11;
    uint32_t v18;
    uint64_t local_10;

    local_10 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df4420_32 *)local_10;
        }
    }
    v5 = v2->f0x18_16;
    if (v5 == 0) {
        v6 = 0;
        *(uint64_u *)a1->f0x8_64 = v6;
        return v6;
    }
    v7 = (void *)v2->f0x10_64;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(v7 + (v8 << 2));
        if (v9 != 0) break;
        v8 = v8 + 1;
        if (v5 == v8) {
            v6 = 0;
            *(uint64_u *)a1->f0x8_64 = v6;
            return v6;
        }
    }
    v10 = ((uint32_t)(uint16_t)v8 << 5) | ctz32(v9);
    for (;;) {
        v11 = *(uint16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v10 << 1));
        if (v11 < 0) {
            v6 = (uint32_t)(uint16_t)v11 >> 15;
            *(uint64_u *)a1->f0x8_64 = v6;
            return v6;
        }
        v12 = (void *)v2->f0x10_64;
        v13 = (uint32_t)((int32_t)((int32_t)v10 > -1 ? (uint32_t)v10 : (uint32_t)(v10 + 31)) >> 5);
        v14 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v10 & 0x1f) + 1)) & *(uint32_u *)(v12 + (v13 << 2));
        if (v14 != 0) {
            v15 = v14;
            goto continue_b16;
        }
        v16 = (uint32_t)v2->f0x18_16 - 1;
        for (;;) {
            if (v16 == (uint32_t)v13) break;
            v13 = (uint32_t)v13 + 1;
            v17 = *(uint32_u *)(v12 + (v13 << 2));
            if (v17 != 0) {
                v15 = v17;
                goto continue_b16;
            }
        }
        v6 = (uint32_t)(uint16_t)v11 >> 15;
        *(uint64_u *)a1->f0x8_64 = v6;
        return v6;
    continue_b16:
        v18 = ((uint32_t)v13 << 5) | ctz32(v15);
        if (v18 >= v2->f0x1a_16 || v18 == -1) {
            v6 = (uint32_t)(uint16_t)v11 >> 15;
            *(uint64_u *)a1->f0x8_64 = v6;
            return v6;
        }
        v10 = (uint32_t)v18;
    }
}
