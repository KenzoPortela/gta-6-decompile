#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143612380.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_140676d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/task/ai_143bdbb40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b160.h"

uint64_t class_1464766d0::vf11(void *a2, struct s_1410a5ac0_3 *a3)
{
    uint8_t v1, v11;
    void *v2, *v9;
    struct s_144f7ab60_0 *v3;
    struct s_140677430_1 *v4;
    struct s_140677430_1 *v5;
    struct s_140677430_1 *v6, *v7;
    uint128_t v8, v10, v12, v13, v14, v15, v16;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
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
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x1650_8;
    if (v1 == 255) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1400efda0(((struct s_1400efda0_0 *)(((char *)((void *)a3)) + (uint64_t)v1 * 24 + 64)));
    }
    v3 = (struct s_144f7ab60_0 *)sub_140677150(a3);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 4080);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            local_158 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_158, local_178);
        } else {
            *(uint128_t *)local_178 = v8;
        }
        v9 = ((char *)((void *)this)) + 32;
        local_78 = *(uint128_t *)v9;
        v5 = (struct s_140677430_1 *)sub_143bdc180(v2, local_178, &local_78, 0, 0);
        if ((uint8_t)sub_143612700(((struct s_140004220_32 *)(this->f0x8_64)), v3, v5) == 0) {
            v10 = *(uint128_t *)local_178;
            local_88 = *(uint128_t *)v9;
            local_98 = v10;
            v5 = (struct s_140677430_1 *)sub_143bdc180(v2, &local_98, &local_88, 1, 0);
        }
        v11 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        *(ptr_u *)&local_178[24] = v5;
        if ((~v11 & 7) == 0) {
            v12 = *(uint128_t *)local_178;
            local_a8 = *(uint128_t *)v9;
            local_b8 = v12;
            v5 = (struct s_140677430_1 *)sub_143bdc180(v2, &local_b8, &local_a8, 0, 1);
        }
        if ((uint8_t)sub_143612700(((struct s_140004220_32 *)(this->f0x8_64)), v3, v5) == 0) {
            v13 = *(uint128_t *)local_178;
            local_c8 = *(uint128_t *)v9;
            local_d8 = v13;
            v5 = (struct s_140677430_1 *)sub_143bdc180(v2, &local_d8, &local_c8, 1, 1);
        }
        local_e8 = *(uint128_t *)v9;
        v6 = (struct s_140677430_1 *)sub_143bdc490(v2, local_178, &local_e8, 0, 0);
        if ((uint8_t)sub_143612700(((struct s_140004220_32 *)(this->f0x8_64)), v3, v6) == 0) {
            v14 = *(uint128_t *)local_178;
            local_f8 = *(uint128_t *)v9;
            local_108 = v14;
            v6 = (struct s_140677430_1 *)sub_143bdc490(v2, &local_108, &local_f8, 1, 0);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v7 = v6;
        } else {
            v15 = *(uint128_t *)local_178;
            local_118 = *(uint128_t *)v9;
            local_128 = v15;
            v7 = (struct s_140677430_1 *)sub_143bdc490(v2, &local_128, &local_118, 0, 1);
        }
        if ((uint8_t)sub_143612700(((struct s_140004220_32 *)(this->f0x8_64)), v3, v7) == 0) {
            v16 = *(uint128_t *)local_178;
            local_138 = *(uint128_t *)v9;
            local_148 = v16;
            v7 = (struct s_140677430_1 *)sub_143bdc490(v2, &local_148, &local_138, 1, 1);
        }
        v4 = ((struct s_14006e3c0_1 *)(*(ptr_u *)&local_178[24]));
    }
    sub_140676ea0(((struct s_140676ef0_0 *)(a3)), v4);
    sub_140676eb0(((struct s_140676ef0_0 *)(a3)), v5);
    sub_140676ec0(((struct s_140676ef0_0 *)(a3)), v6);
    return sub_140676ed0(((struct s_140676ef0_0 *)(a3)), v7);
}

int32_t class_1464766d0::vf12(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 32;
    v2 = sub_1407b76c0(((struct s_1403c72a0_45 *)(((char *)(a3)) + 5728)), v1);
    if ((uint8_t)v2 == 0) {
        *(uint64_u *)v1 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x7f8000007f800000;
    }
    return v2;
}

int8_t sub_143612700(struct s_143612700_0 *a1, struct s_144f7ab60_0 *a2, struct s_143612700_2 *a3)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t local_38;
    uint64_t local_28;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        sub_144f7ab60(a2, ((struct s_140005a50_0 *)(&local_28)));
        sub_144f7b160(a3->f0x8_32, a3->f0xc_8, &local_38, ((struct s_140005a50_0 *)(((char *)((void *)a3)) + 32)));
        v2 = v_fmul32x4((uint128_t)local_28, (uint128_t)local_38);
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) >= a1->f0x10_f32;
    }
    return v1;
}
