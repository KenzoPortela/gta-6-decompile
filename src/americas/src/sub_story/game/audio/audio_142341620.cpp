#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341620.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/audio/audio_142341570.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b59a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423417e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b59a0__vf4(uint64_t a1, void *a2)
{
    sub_1423417e0(a2);
    return a2;
}

uint64_t class_1461b59a0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_142341680_32 *v3;
    struct s_14530e230_0 *v4;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    a2->vt->vf1(a2, &local_4c);
    sub_140591580(&local_50);
    v1 = local_4c;
    if (v1 != local_50) {
        v2 = (void *)(uint64_t)v1;
    } else {
        sub_142341770(this, ((struct s_140196350_32 *)(&local_40)));
        v3 = (struct s_142341680_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        v4 = (struct s_14530e230_0 *)v3->f0x70_64;
        local_38 = v3->f0x108_64;
        sub_14530e230(v4, &local_38, &local_48);
        v5 = (void *)a2->f0x8_64;
        *(uint64_u *)v5 = v_fmuladd32x4((uint128_t)local_48, (uint128_t)local_40, (uint128_t)*(uint64_u *)v5);
        v2 = (void *)a2->f0x10_64;
        *(uint64_u *)v2 = v_fadd32x4((uint128_t)*(uint64_u *)v2, (uint128_t)this->f0x40_64);
    }
    return (uint64_t)v2;
}

uint64_t sub_142341730(struct s_142341730_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 64;
    v2 = v1 == a2;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((((uint64_t)a1 + 68 == (uint64_t)a2) | v2) != 1) {
        return v3;
    }
    return sub_14076be40(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
}

void sub_142341770(struct class_1461b59a0 *a1, struct s_142341770_1 *a2)
{
    uint32_t v1, v3, v4;
    float v2, v5;

    a2->f0x0_64 = 0;
    v1 = a1->f0x4c_32;
    if (v1 == 2) {
        v2 = a1->f0x40_f32 * -0.5f;
        a2->f0x0_32 = as_u32(v2);
    } else if (v1 == 1) {
        v3 = (uint128_t)a1->f0x40_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x0_32 = v3;
    }
    v4 = a1->f0x48_32;
    if (!(v4 == 2)) {
        if (v4 != 1) {
            return;
        }
        v5 = as_f32((uint32_t)((uint128_t)a1->f0x44_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    } else {
        v5 = a1->f0x44_f32 * -0.5f;
    }
    a2->f0x4_32 = as_u32(v5);
    return;
}

void sub_1423417e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864ba8;
    return;
}
