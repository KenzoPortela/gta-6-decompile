#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"

void sub_1458aa280(struct s_1458aa280_0 *a1, struct s_1458aa280_1 *a2)
{
    void *v1, *v7, *v11;
    uint8_t v2, v12;
    uint64_t v3, v5, v6;
    uint16_t v4, v13;
    uint32_t v8, v10;
    int32_t v9;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    a2->f0xa8_64 = 4;
    v1 = (void *)a1 + 8;
    v2 = a1->f0x4_8;
    v3 = v2 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 8;
    v4 = *(uint16_u *)v3;
    v5 = (v3 + 5) & 0xfffffffffffffffc;
    v6 = v4 == 0 ? v3 + 2 : v5 + ((uint64_t)v4 << 2);
    if (*(uint8_t *)v6 != 0) {
        local_80 = (uint64_t)a1;
        local_88 = (uint64_t)&a1->f0x4_8;
        v7 = (void *)((v6 + 4) & 0xfffffffffffffffc);
        v8 = 0;
        do {
            v9 = a2->f0xa0_32;
            a2->f0xa0_32 = v9 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v9 << 3) + 32) = v7;
            *(uint128_u *)&local_78[16] = 0;
            sub_142403090(v7, local_78);
            v10 = v8 + 1;
            v7 = (void *)(((uint64_t)v7 + *(uint64_u *)&local_78[24] + 3) & 0xfffffffffffffffc);
            v8 = v10;
        } while (v8 < *(uint8_t *)v6);
        v11 = (void *)local_88;
        v12 = *(uint8_t *)v11;
        v13 = *(uint16_u *)v3;
        a1 = (struct s_1458aa280_0 *)local_80;
    } else {
        v12 = v2;
        v13 = v4;
        v7 = (void *)(v6 + 1);
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v12;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v13;
    a2->f0xb0_64 = (uint64_t)v7 - (uint64_t)a1;
    return;
}
