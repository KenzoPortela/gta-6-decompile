#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14626b050::vf135(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9;
    struct s_14060c0f0_32 *v3;
    void *v6, *v7;
    uint128_t v10, v11, v14, v15, v16, v17, v19, v20, v21;
    struct s_14060ded0_2 *v12;
    uint8_t v13, v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_14060c390(__noarg, a2);
    v9 = (uint32_t)v8;
    ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v10);
    v11 = sub_14060d540(((struct class_1467149b0 *)(this)));
    sub_14068a740(this, &local_f8);
    local_c8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_c8, &local_108);
    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    if ((this->f0x28_8 & 0x10) != 0) {
        return (v9 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v8 == 0) {
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_1415b3ce0(this, local_a8, &local_d8);
        v12 = (struct s_14060ded0_2 *)sub_145403e20(((struct class_14625ec90 *)(this)));
        sub_1404b1f10(((struct class_146209ce0 *)(this)), local_b8);
        if ((uint8_t)sub_14060c7d0(a2, ((struct s_14005feb0_0 *)(this->vf57())), local_b8, v12, ((uint64_t)(local_a8)), 0, 0) != 0) {
            return 0;
        }
        v9 = 0;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_118);
    v13 = this->f0x158_8;
    if (v13 == 1) {
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_f8, local_118), *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v16 = sub_14060c3c0(v13, a2);
    v17 = insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16) * as_f32((uint32_t)v10), this->f0x150_f32)), 0, 32);
    v18 = (uint8_t)sub_1400fbb70(this) ^ 1;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(v7)));
    if ((uint8_t)sub_145224d20(a2, ((struct s_1401013c0_1 *)(local_98)), v17, v18, 0) == 0) {
        v19 = v_fsub32x4(local_118, local_108);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) {
            return 0;
        }
    }
    return (v9 & 0xffffffffffffff00) | 1;
}

int8_t sub_14060c390(uint64_t a1, struct s_14060c390_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = a2->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = (uint8_t)sub_144f68bd0(&local_18, v1, 56) ^ 1;
    return v2;
}

float sub_14060c3c0(uint8_t a1, struct s_14060c3c0_1 *a2)
{
    uint8_t v1;
    struct s_14060c3c0_32 *v2;
    uint32_t v3;

    if ((a1 & 1) == 0) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) << 2;
        if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1), 0)) {
            return 5.0f;
        }
    }
    return 1.0f;
}
