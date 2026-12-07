#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144351b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_140761510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e7b8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

struct class_1465e5b70 *sub_144351b20(void)
{
    struct class_1465e5b70 *v1;

    v1 = (struct class_1465e5b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)v1))->ctor_3();
        v1->vt = ((struct class_1465e5b70_vtbl *)((void *)&g_1465e5b70));
        v1->f0x50_32 = 0;
    }
    return v1;
}

void sub_144351b60(uint64_t a1, struct class_1465e5b70 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)a2))->ctor_3();
        a2->vt = ((struct class_1465e5b70_vtbl *)((void *)&g_1465e5b70));
        a2->f0x50_32 = 0;
    }
    return;
}

struct class_1465e5b70 *class_1465e5b70::vf2()
{
    struct class_1465e5b70 *v1;

    v1 = (struct class_1465e5b70 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465e5b70 *)(v1))->ctor(this);
    }
    return v1;
}

void *class_1465e5b70::vf5(void *a2, void *a3)
{
    struct s_1444560b0_0 *v1;
    uint32_t v2;
    uint64_t v3, v12;
    uint128_t v4, v5, v6, v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_144351bc0_33 *v8;
    struct s_144351bc0_35 *v9;
    uint16_t v10, v11;
    v256_t v13;
    void *v14;
    uint8_t local_b0[6];
    uint8_t local_a8[60];

    v1 = (struct s_1444560b0_0 *)VCALL(a3, 11)(a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        sub_1444560b0(v1, ((struct s_1402c5990_0 *)(local_b0)), this->f0x50_32);
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)this))->vf5(local_a8);
        v2 = *(uint32_u *)local_b0;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = 0x3f800000;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
            v7 = 0;
        } else {
            v8 = ((struct s_144351bc0_33 *)(*(ptr_u *)v3));
            if (v8 == NULL) {
                v4 = 0x3f800000;
                v5 = 0x3f80000000000000;
                v6 = u128(0x3f800000, 0x0);
                v7 = 0;
            } else {
                v9 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (v9 == NULL) {
                    v4 = 0x3f800000;
                    v5 = 0x3f80000000000000;
                    v6 = u128(0x3f800000, 0x0);
                    v7 = 0;
                } else if (v9->f0x10_8 != 6) {
                    v4 = 0x3f800000;
                    v5 = 0x3f80000000000000;
                    v6 = u128(0x3f800000, 0x0);
                    v7 = 0;
                } else {
                    v10 = *(uint16_u *)&local_b0[4];
                    if (v10 == 0xfffe) {
                        v4 = 0x3f800000;
                        v5 = 0x3f80000000000000;
                        v6 = u128(0x3f800000, 0x0);
                        v7 = 0;
                    } else {
                        v11 = (uint16_t)sub_1403dc2f0(v8, v10);
                        if (v11 == 0xffff || v11 >= v9->f0x9a_16) {
                            v4 = 0x3f800000;
                            v5 = 0x3f80000000000000;
                            v6 = u128(0x3f800000, 0x0);
                            v7 = 0;
                        } else {
                            v12 = v9->f0x78_64 + ((uint32_t)v11 << 6);
                            v13 = *(v256_u *)(v12 + 32);
                            *(v256_u *)a2 = *(v256_u *)v12;
                            v14 = ((char *)(a2)) + 32;
                            *(v256_u *)v14 = v13;
                            v4 = *(uint128_t *)a2;
                            v5 = *(uint128_t *)(((char *)(a2)) + 16);
                            v6 = *(uint128_t *)v14;
                            v7 = *(uint128_t *)(((char *)(a2)) + 48);
                        }
                    }
                }
            }
        }
        v15 = *(uint32_u *)local_a8;
        v16 = *(uint32_u *)&local_a8[4];
        v17 = *(uint32_u *)&local_a8[8];
        v18 = *(uint32_u *)&local_a8[24];
        v19 = *(uint32_u *)&local_a8[40];
        v20 = *(uint32_u *)&local_a8[56];
        v21 = *(uint32_u *)&local_a8[16];
        v22 = *(uint32_u *)&local_a8[20];
        *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        v23 = *(uint32_u *)&local_a8[32];
        v24 = *(uint32_u *)&local_a8[36];
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v25 = *(uint32_u *)&local_a8[48];
        v26 = *(uint32_u *)&local_a8[52];
        *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v7)));
    }
    return a2;
}

int32_t class_1465e5b70::vf8(void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    if ((uint8_t)class_1465e5b10__vf8((struct class_1465e5b10 *)this, a2, &local_28) == 0) {
        v1 = 0;
    } else {
        sub_1403df4b0(&local_2c, this->f0x50_32);
        v1 = sub_144351e80(a2, local_2c);
    }
    return v1;
}

int8_t sub_144351e30(struct s_144351e30_0 *a1, struct s_144351e30_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    if ((uint8_t)((struct class_1465e5b10 *)((struct class_1465e5b10 *)a1))->vf9(((struct s_140761510_1 *)(a2)), &local_28) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x50_32;
        v1 = v2 == a2->f0x50_32;
    }
    return v1;
}

struct class_14659e650 *class_1465e5b70__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce07b0));
}

int32_t sub_144351e80(void *a1, uint32_t a2)
{
    return sub_144351e90(a2, a1);
}

int32_t sub_144351e90(uint32_t a1, void *a2)
{
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    sub_140092f40(((struct s_140092f40_0 *)(local_18)), a1, a2);
    return sub_14505bd10(*(uint32_u *)local_18, ((struct s_140005d90_0 *)(*(uint64_u *)&local_18[8])));
}

struct class_1465e5b70 *class_1465e5b70::ctor(struct class_1465e5b70 *a2)
{
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)this))->ctor_2(((struct class_1465e5b10 *)(a2)));
    this->vt = ((struct class_1465e5b70_vtbl *)((void *)&g_1465e5b70));
    this->f0x50_32 = a2->f0x50_32;
    return this;
}
