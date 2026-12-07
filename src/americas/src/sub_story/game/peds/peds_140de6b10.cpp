#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"

void class_14636f820::vf53(uint64_t a2, struct s_140de6b10_2 *a3)
{
    struct s_140de6b10_32 *v1;
    uint32_t v2, v13;
    struct s_140de6b10_2 *v3, *v4;
    void *v5;
    uint128_t v6, v7, v10, v17;
    uint16_t v8;
    struct s_140de6b10_33 *v9;
    int32_t v11;
    struct s_140de6b10_34 *v12;
    uint64_t v14, v15, v16;
    uint128_t local_198;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[10];

    v1 = (struct s_140de6b10_32 *)sub_140de6d10(((void *)(this->f0x8_64)));
    if (this->f0x10_32 == 3) {
        return;
    }
    this->f0x10_32 = 3;
    if (a3 == NULL) {
        return;
    }
    v2 = v1->f0xb0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140de6b10_2 *)a3->f0x18_64;
    v4 = v3 == NULL ? a3 : v3;
    v5 = (void *)sub_140504440(((void *)(v4->f0x48_64)), v4->f0x50_32, v2);
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 5)(v5, &local_198);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_198)) & 7) == 0) {
        return;
    }
    if (v1->f0xb4_8 != 0) {
        v6 = 0x3e800000;
    } else {
        v6 = v1->f0xb8_32;
    }
    v7 = local_198;
    *(uint64_u *)local_140 = 70;
    local_158 = v7;
    sub_1417e2d10(((struct s_140005030_32 *)(local_140)), ((struct s_140025f40_2 *)(&local_158)), v6);
    if (*(uint32_u *)&local_140[4] == 0) {
        return;
    }
    v8 = *(uint16_u *)&local_140[8];
    if (v8 >= *(uint16_u *)&g_14a951d10) {
        return;
    }
    v9 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v8 << 3))));
    if (v9 == NULL) {
        return;
    }
    if (v1->f0xb4_8 != 1) {
        *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)v9)) + 128);
        this->f0x30_32 = v8;
    } else {
        v10 = local_198;
        local_17c = 0xffffffff;
        local_168 = v10;
        sub_14126ceb0(v9, &local_168, &local_17c);
        v11 = local_17c;
        if (v11 == -1 || v11 < 0 || v11 >= v9->f0x8_16) {
            return;
        }
        v12 = ((struct s_140de6b10_34 *)(*(ptr_u *)(v9->f0x0_64 + ((uint64_t)(uint32_t)v11 << 3))));
        if (v12 == NULL) {
            return;
        }
        local_178 = local_198;
        v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, &local_178);
        if (v13 != -1 && (int32_t)v13 >= 0 && v13 < v12->f0x10_16) {
            v14 = v12->f0x8_64;
            if (v14 != 0) {
                v15 = v14 + ((uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13);
                v16 = *(uint64_u *)(v15 + 16);
                v17 = *(uint32_u *)(v15 + 12);
                *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v17, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v17, 0, 1, 2, 4);
                this->f0x30_32 = v8;
                this->f0x34_32 = v13;
            }
        }
    }
    return;
}

void *sub_140de6d10(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x8ddea58)   != 0 ? a1 : NULL;
}
