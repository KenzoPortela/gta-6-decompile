#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649d40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/text/text_140ed4ad0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

struct class_146205340 *class_146205340::deleting_dtor_2(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_142649d70(struct class_146205340 *a1)
{
    uint8_t local_a8[147];

    if (a1->f0x40_32 != 0) {
        sub_140255b70();
        a1->f0x40_32 = 0;
    }
    *(uint64_u *)local_a8 = 0;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint32_u *)&local_a8[32] = 0x41a00000;
    *(uint128_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint8_t *)&local_a8[88] = 1;
    *(uint32_u *)&local_a8[140] = 0;
    *(v256_u *)&local_a8[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[92] = 0x419d1463;
    *(uint16_u *)&local_a8[145] = 0;
    *(uint64_u *)&local_a8[100] = 0xbf80000000000000;
    *(uint8_t *)&local_a8[144] = 140;
    *(uint16_u *)&local_a8[56] = 135;
    a1->f0x40_32 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_a8)));
    return;
}

void sub_142649e10(struct class_146205340 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_140b8fe70(v1, 3);
    if (v2 == 2) {
        v3 = 0;
    } else {
        if (v2 != 1) {
            return;
        }
        v4 = (uint32_t)sub_1414f4cb0(a1->f0x40_32, ((struct s_1414f4cc0_1 *)(((char *)((void *)a1)) + 80)));
        a1->f0x40_32 = 0;
        v3 = (uint32_t)(v4 == 0) << 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_142649e70(struct class_146205340 *a1)
{
    uint32_t v1, v5;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v16, v17, v18;
    void *v3, *v4, *v14, *v15;
    uint64_t v6;
    int32_t v13;

    v1 = a1->f0x950_32;
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v3 = ((char *)((void *)a1)) + 80;
        v4 = v3;
        v5 = 0xffffffff;
        v6 = 0;
        v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            v8 = v_fsub32x4(*(uint128_t *)v4, v2);
            v9 = v_fmul32x4(v8, v8);
            v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fcmp_uge32x4(v11, v7) & u128(0x8000000080000000, 0x8000000080000000);
            v13 = v12 != 0 ? v5 : (uint32_t)v6;
            if (v12 == 0) {
                v7 = v11;
            }
            v6 = v6 + 1;
            v4 = ((char *)(v4)) + 16;
            v5 = v13;
        } while (v1 != v6);
        if (v13 != -1) {
            v14 = ((char *)((void *)a1)) + 48;
            v15 = ((char *)(v3)) + ((int64_t)v13 << 4);
            v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v14 = *(uint128_t *)v15;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
            }
        }
    }
    *(uint128_t *)(a1->f0x970_64 + (uint64_t)a1->f0xc80_32 * 48 + 32) = *(uint128_t *)(((char *)((void *)a1)) + 48);
    a1->f0xc80_32 = 0xffffffff;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

void sub_142649f70(struct class_146205340 *a1, uint32_t a2)
{
    a1->f0xc80_32 = a2;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(a1->f0x970_64 + (uint64_t)a2 * 48 + 16);
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
}

void class_146205340::dtor()
{
    uint32_t v1;
    void *v2;

    this->vt = ((struct class_146205340_vtbl *)((void *)&g_146205340));
    v1 = this->f0x40_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
        this->f0x40_32 = 0;
    }
    this->f0x964_32 = 0;
    v2 = (void *)this->f0x970_64;
    if (__builtin_expect(!!((uint64_t)this + 2432 != (uint64_t)v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x960_32 = 16;
    this->f0x970_64 = 0;
    return;
}
