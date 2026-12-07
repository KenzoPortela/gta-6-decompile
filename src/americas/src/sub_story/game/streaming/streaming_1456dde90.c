#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dde90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_142374d50.h"
#include "americas/src/sub_story/game/audio/audio_14242a320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1456dde90_0 *sub_1456dde90(struct s_1456dde90_0 *a1, struct s_1456dde90_1 *a2)
{
    uint32_t v1, v5, v15;
    struct s_1456dde90_32 *v2, *v7;
    uint64_t v3, v4, v9, v12, v17;
    void *v6, *v8, *v10, *v11, *v13, *v14, *v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1456dde90_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
        for (;;) {
            sub_140a74ce0(v2);
            v2->f0xc_32 = 0;
            v4 = v2->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v2->f0x8_32 = 0;
            v2->f0x10_64 = 0;
            v2 = (void *)v2 + 64;
            if ((uint64_t)v2 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (void *)a2->f0x8_64;
    sub_14242a320(a1, v5);
    v7 = (struct s_1456dde90_32 *)a1->f0x8_64;
    v8 = v6 + 32;
    v9 = (uint64_t)v5 << 6;
    v10 = (void *)v7 + 32;
    v11 = (void *)v7 + 8;
    v12 = 0;
    do {
        if ((uint64_t)v7 + v12 == 0) goto continue_b14;
        v13 = v8 + v12;
        v14 = v10 + v12;
        *(uint32_u *)(v14 - 32) = *(uint32_u *)(v13 - 32);
        *(uint128_u *)(v14 - 24) = 0;
        v15 = *(uint32_u *)(v13 - 20);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v13 - 16);
            v17 = (uint64_t)v15 << 2;
            sub_142374d50(v11 + v12, v15);
            memcpy(*(uint64_u *)(v14 - 16), v16, v17);
            *(uint32_u *)(v14 - 20) = v15;
        }
        *(uint64_u *)(v14 + 16) = *(uint64_u *)(v13 + 16);
        *(uint128_t *)v14 = *(uint128_t *)v13;
    continue_b14:
        v12 = v12 + 64;
    } while (v9 != v12);
    a1->f0x4_32 = v5;
    return a1;
}
