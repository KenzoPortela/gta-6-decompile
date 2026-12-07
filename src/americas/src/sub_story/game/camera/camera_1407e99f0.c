#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e99f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_143c91cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

struct s_1407e99f0_16 *sub_1407e99f0(struct s_1407e99f0_0 *a1)
{
    struct s_1407e99f0_16 *v1;

    v1 = (struct s_1407e99f0_16 *)sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
        return v1;
    }
    sub_1407e9a40(a1);
    return sub_144e2c7c0(a1);
}

void sub_1407e9a40(struct s_1407e9a40_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1407e9a40_32 *v2;
    void *v5;
    struct s_1407e9a40_33 *v6;
    struct s_144e2e750_0 *v7;
    uint128_t v8, v9, v10, v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[25];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    a1->f0x418_8 = 0;
    v1 = a1->f0x410_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_1407e9a40_33 *)sub_144d9f7c0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_144e2e750_0 *)v6->f0xe80_64;
            sub_144fb81a0(sub_144e2c880(v6), &local_138, 1);
            if ((uint8_t)sub_143c91cd0(a1, v7, local_58, &local_128) != 0) {
                sub_144fb81a0(sub_144e2c880(a1), &local_68, 1);
                a1->f0x418_8 = 1;
                v8 = local_128;
                local_b8 = local_138;
                local_a8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                local_c8 = v8;
                sub_145180510(&local_128, &local_a8, &local_b8, &local_c8);
                v9 = local_128;
                v10 = a1->f0x414_32;
                local_e8 = local_68;
                local_d8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                local_f8 = v9;
                sub_145180510(&local_78, &local_d8, &local_e8, &local_f8);
                v11 = local_78;
                *(uint128_t *)local_98 = 0;
                *(uint64_u *)&local_98[16] = 0x3f00000000000000;
                *(uint8_t *)&local_98[24] = 2;
                local_108 = v11;
                sub_1452444e0(local_98, &local_108);
                sub_144e2dd40(a1, local_98);
                *(uint128_t *)local_98 = 0;
                *(uint64_u *)&local_98[16] = 0x3f00000000000000;
                *(uint8_t *)&local_98[24] = 2;
                local_118 = v11;
                sub_1452444e0(local_98, &local_118);
                sub_144e2cb50(a1, local_98);
            }
        }
    }
    return;
}
