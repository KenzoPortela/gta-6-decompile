#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t sub_14231e930(struct s_1422fd8a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14231e930_32 *v1;
    uint64_t v2;

    v1 = (struct s_14231e930_32 *)a5;
    v2 = sub_1422fd8a0(a1, a2, a3, v1);
    if ((uint8_t)v2 != 0) {
        v1->f0x3_8 = a4;
    }
    return v2;
}

int8_t sub_14231e960(struct s_14231e960_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v9;
    uint32_t v8;
    uint8_t v10;

    v1 = a1->f0x38_16;
    if (a1->f0x28_8 == 0) {
        if (v1 == 0) {
            *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
            return 0;
        }
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        while (*(uint32_u *)(v2 + (v3 << 3)) != a3) {
            v3 = v3 + 1;
            if (v1 == v3) {
                *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
            return 0;
        }
        v2 = (void *)a1->f0x30_64;
        v4 = v1;
        v5 = (uint64_t)v2;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + (v6 << 3));
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a3 ? v6 : ~v6 + v4;
            v5 = v8 < a3 ? (uint64_t)v7 + 8 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 == (uint64_t)v2 + ((uint64_t)v1 << 3) || *(uint32_u *)v5 != a3) {
            *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
            return 0;
        }
        v3 = (v5 - (uint64_t)v2) >> 3;
    }
    if ((int32_t)v3 < 0) {
        *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
        return 0;
    }
    v9 = sub_1422fd8a0(a1, (uint32_t)a2, *(uint32_u *)(v2 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3) + 4), a4);
    v10 = 1;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        a2 = (uint32_t)a2;
        *(uint32_u *)a4 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 2));
        return 0;
    }
    return v10;
}

int8_t sub_14231ea30(struct s_14231ea30_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = sub_14231e930((void *)a1 + 16, a1->f0x50_32, a2, a3, a4);
    a1->f0x8_32 = 0;
    return v7;
}
