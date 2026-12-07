#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_140d6b1e0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    return sub_140d6b210(a1 + 0x4460, &local_18);
}

uint64_t sub_140d6b210(struct s_140d6b210_0 *a1, struct s_140d6b210_1 *a2)
{
    struct s_140d6b210_32 *v1, *v4;
    uint32_t v2, v8, v9;
    uint64_t v3, v5, v7, v10, v11, v12, v15;
    uint128_t v6;
    void *v13, *v14, *v16;

    v1 = (struct s_140d6b210_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1406e9ba0)();
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a2->f0x0_64;
        v4 = (struct s_140d6b210_32 *)a1->f0x8_64;
        v5 = v2;
        do {
            if (v4->f0x0_64 == v3 && v4->f0x8_64 == (uint64_t)v1) {
                v4->f0x10_8 = 0;
                return (uint64_t)v1;
            }
            v4 = (void *)v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint128_u *)a2;
    if (v2 != a1->f0x0_32) {
        v7 = v2;
        v1 = (struct s_140d6b210_32 *)a1->f0x8_64;
    } else {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_140d6b210_32 *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
        v9 = a1->f0x4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
            v11 = a1->f0x8_64 + 16;
            v12 = 0;
            for (;;) {
                v13 = (void *)v1 + v12;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    v14 = (void *)(v11 + v12);
                    *(uint128_u *)v13 = *(uint128_u *)(v14 - 16);
                    *(uint8_t *)(v13 + 16) = *(uint8_t *)v14;
                }
                v12 = v12 + 24;
                if (v10 == v12) break;
            }
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v8;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v16 = (void *)v1 + (uint64_t)(uint32_t)v7 * 24;
    *(uint128_u *)v16 = v6;
    *(uint8_t *)(v16 + 16) = 0;
    return (uint64_t)v1;
}
