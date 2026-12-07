#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05b50.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

uint64_t sub_145c05b50(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_145c05b50_32 *v1;
    uint64_t v2, v6, v8;
    uint16_t v3;
    uint32_t v4, v7;
    struct s_145c05b50_34 *v5;
    uint32_t local_34;
    uint64_t local_30;

    *(uint8_t *)&g_148001c70 = *(uint8_t *)&g_148001c70 & 0xfe;
    local_34 = a1;
    local_30 = a2;
    *(uint32_u *)&g_148001c8c = 0;
    sub_14128a8c0();
    v1 = (struct s_145c05b50_32 *)sub_144e929d0(a1);
    if (v1 != NULL && (v1->f0x84_8 & 8) != 0) {
        v2 = v1->f0xf8_64 + 2264;
        v3 = atomic_add16(v2, 0xffff);
    }
    if (a2 != 0) {
        sub_1410f65f0(&local_30, &local_34);
    }
    v4 = *(uint32_u *)&g_147f56e64;
    if (v4 != 0) {
        v5 = (struct s_145c05b50_34 *)&g_147f56e70;
        v6 = 0;
        v7 = v4;
        do {
            if (__builtin_expect(!!(v5->f0x0_32 == a3), 0)) {
                sub_14154ded0(v5->f0x10_32);
                v5->f0x10_32 = 0;
                v5->f0x38a8_64 = 0;
                v7 = *(uint32_u *)&g_147f56e64;
            }
            v6 = v6 + 1;
            v5 = (void *)v5 + 0x38f0;
        } while (v6 < v7);
    }
    v8 = sub_145c05c40(a4);
    if (__builtin_expect(!!((uint32_t)v8 == -1), 0)) {
        return v8;
    }
    return sub_14128ad10((uint32_t)v8);
}

int32_t sub_145c05c40(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_148001b80;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_148001b88;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 5)) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}
