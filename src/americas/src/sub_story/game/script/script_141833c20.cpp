#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141833c20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/script/script_141833ea0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6ba0.h"

void class_14619eba0::vf109()
{
    struct s_141833c20_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf109();
    if (this->f0x1c0_64 != 0) {
        v1 = (struct s_141833c20_32 *)this->f0x2c8_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_14530e200((uint16_t)v1->f0x148_32) != 0) {
                sub_141833dd0(((struct s_14050c330_0 *)(v1)), &local_50, &local_58);
                v2 = local_50;
                v3 = (void *)this->f0x1c0_64;
                local_48 = local_58;
                local_38 = v2;
                sub_141833ce0(v3, &local_38, &local_48);
            }
        }
    }
    return;
}

void class_14619e340::vf109()
{
    void *v1;

    v1 = (void *)this->f0x1c0_64;
    if (v1 != NULL) {
        sub_141833cd0(v1); return;
    }
    return;
}

uint64_t sub_141833cd0(void *a1)
{
    return sub_141833d10(a1);
}

void sub_141833ce0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_18 = v1;
    sub_141833d40(a1, &local_18, &local_28);
    return;
}

uint64_t sub_141833d10(void *a1)
{
    uint64_t v1;

    v1 = sub_141833ea0(((struct s_141833ea0_0 *)(((char *)(a1)) + 16)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_145af6ba0(((struct s_142a61610_0 *)(((char *)(a1)) + 0x19bd0)));
    }
    return v1;
}

void sub_141833d40(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_18 = v1;
    sub_141833d80(((struct s_141833d80_0 *)(((char *)(a1)) + 0x1a4e0)), &local_18, &local_28);
    return;
}

void sub_141833d80(struct s_141833d80_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint64_u *)(a1->f0x758_64 + 0x19a34);
    v2 = v_fmul32x4(v1, *(uint128_u *)a2);
    v3 = v_fmuladd32x4(v1, *(uint128_u *)a3, v2);
    a1->f0x940_32 = v2;
    a1->f0x944_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    a1->f0x94c_32 = (uint32_t)(v2 >> 32);
    sub_1409f63c0(((struct s_1409f6400_0 *)(((char *)((void *)a1)) + 2064)), ((struct s_140303700_1 *)(((char *)((void *)a1)) + 2368))); return;
}

void sub_141833dd0(struct s_141833dd0_0 *a1, void *a2, void *a3)
{
    uint8_t local_30[8];
    uint8_t local_28[8];

    sub_14102d630(((struct s_14050c330_0 *)(a1->f0x70_64)), local_28, local_30);
    sub_141833e30(a1, a2, a3, *(uint32_u *)local_30, *(uint32_u *)&local_30[4]);
    return;
}

void sub_141833e30(struct s_14102d630_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = a5;
    sub_14102d630(a1, a2, a3);
    v2 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3));
    v3 = v_fmul32x4((uint128_t)*(uint64_u *)a3, v2);
    *(uint64_u *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)a2, v2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}
