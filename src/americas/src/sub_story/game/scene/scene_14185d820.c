#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"

void sub_14185d820(struct s_14185d830_1 *a1)
{
    sub_14185d830(*(uint64_u *)&g_14ab7ee48, a1); return;
}

void sub_14185d830(uint64_t a1, struct s_14185d830_1 *a2)
{
    uint32_t v1, v14;
    uint64_t v2, v4, v7, v8, v9, v13;
    void *v3, *v5, *v12;
    struct s_14185d830_32 *v6;
    uint128_t v10, v11;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = *(ptr_u *)v2;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)v5 & 0x3fffff) != 0) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                return;
            }
            v5 = v5 + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == v1), 1)) {
        return;
    }
    v6 = v3 + (uint64_t)(uint32_t)v4 * 24;
    do {
        if (__builtin_expect(!!(v6->f0xc_32 != 0), 0)) {
            v7 = 0;
            do {
                v8 = *(uint64_u *)(v6->f0x10_64 + (v7 << 3));
                if (v8 == 0) goto continue_b11;
                if ((uint8_t)sub_14185d9c0(*(uint8_t *)(v8 + 316)) == 0) goto continue_b11;
                sub_14535b600(v8, &local_98);
                v9 = a2->f0x18_64;
                local_a0 = v9;
                if (v9 == 0) goto continue_b11;
                v10 = *(uint128_t *)((void *)a2 + 144);
                v11 = local_98;
                local_68 = *(uint128_t *)((void *)a2 + 160);
                local_58 = v10;
                local_78 = v11;
                local_88 = v11;
                if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b11;
                v12 = (void *)local_a0;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, &local_98, &local_78, &local_88)   != 0 && *(uint8_t *)(v8 + 318) == 8), 1)) {
                    sub_1410a20c0(v8, 9);
                }
            continue_b11:
                v7 = v7 + 1;
            } while (v7 < v6->f0xc_32);
        }
        if ((uint32_t)v4 == v1) {
            v13 = v1;
            v14 = v1;
            goto continue_b17;
        }
        v14 = (uint32_t)v4 + 1;
        for (;;) {
            if (v14 >= v1) {
                if (__builtin_expect(!!(v14 == v1), 1)) {
                    v13 = v1;
                    v14 = v1;
                    break;
                }
            } else {
                v13 = v14;
                if ((~*(uint32_u *)(v3 + v13 * 24) & 0x3fffff) != 0) break;
            }
            v14 = v14 + 1;
        }
    continue_b17:
        v6 = v3 + v13 * 24;
        v4 = v14;
    } while ((uint64_t)v6 != (uint64_t)*(uint32_u *)a1 * 24 + *(uint64_u *)v2);
    return;
}

int8_t sub_14185d9c0(uint8_t a1)
{
    return lshr8(37, a1 & 0x1f) & (a1 < 6);
}
