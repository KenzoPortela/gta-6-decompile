#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142569190.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void *sub_142569190(struct s_142569190_0 *a1, uint32_t a2)
{
    struct s_142569190_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v12, v13, v15, v20;
    void *v5, *v8, *v14, *v17;
    struct s_142569190_33 *v7;
    uint128_t v9, v10, v18, v19;
    uint8_t v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)v1->f0x0_64;
            v6 = v3 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b19;
            v7 = v5 + v6 * v1->f0x8_32;
            if ((*(uint32_u *)((void *)v7 + 32) & 0x21) != 1) goto continue_b19;
            local_a8 = *(uint128_t *)((v7->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_a8, &local_f8);
            v8 = (void *)a1->f0x18_64;
            if (v8 == NULL) goto continue_b19;
            v9 = *(uint128_t *)((void *)a1 + 144);
            v10 = local_f8;
            local_c8 = *(uint128_t *)((void *)a1 + 160);
            local_b8 = v9;
            local_d8 = v10;
            local_e8 = v10;
            if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_f8, &local_d8, &local_e8)   != 0) {
                return (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
            }
            v4 = v1->f0xc_32;
        continue_b19:
            v11 = v3 + 1;
            if (v11 >= v4) {
                return NULL;
            }
            v3 = v11;
        }
    }
    v12 = 0;
    v13 = v2;
    do {
        v14 = (void *)v1->f0x0_64;
        v15 = v12 & 0x1ffff;
        if (((v14 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v15 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b10;
        v7 = v14 + v15 * v1->f0x8_32;
        v16 = *(uint64_u *)((void *)v7 + 32);
        if ((v16 & 0x20) != 0 || (((v16 & 1) == 0) | (*(uint32_u *)((void *)v7 + 16) != a2)) != 0) goto continue_b10;
        local_58 = *(uint128_t *)((v7->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_58, &local_f8);
        v17 = (void *)a1->f0x18_64;
        if (v17 == NULL) goto continue_b10;
        v18 = *(uint128_t *)((void *)a1 + 144);
        v19 = local_f8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v18;
        local_88 = v19;
        local_98 = v19;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b10;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, &local_f8, &local_88, &local_98)   != 0), 1)) {
            return (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
        }
        v13 = v1->f0xc_32;
    continue_b10:
        v20 = v12 + 1;
        v12 = v20;
    } while (v12 < v13);
    return NULL;
}
