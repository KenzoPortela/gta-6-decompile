#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405910e0.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d360.h"
#include "americas/src/sub_story/game/network/network_1420a8f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1440420f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042200.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_14586f520.h"
#include "americas/src/sub_story/game/network/network_145948c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145f018e0.h"

void sub_140590d30(struct s_140590fa0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140590fa0(a1) != 0), 0)) {
        sub_14076c100(((struct s_14050c330_0 *)(a1)), 4); return;
    }
    return;
}

uint64_t sub_140590d60(struct s_140590d60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4, *v6;
    uint8_t local_50[24];

    v1 = a1->f0xd0_32;
    if (v1 != 2) {
        if (v1 != 0) {
            return v1;
        }
        sub_141723220(((void *)(a1->f0xb0_64)), local_50);
        if ((~*(uint32_u *)local_50 & 0x3fffff) != 0) {
            v2 = sub_144e7ac10(((void *)(a1->f0xb0_64 + 4)));
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v2 = sub_141722f30(((void *)(a1->f0xb0_64)));
            if (v2 == 0) {
                return v2;
            }
            sub_1440420f0(a1);
            v3 = 1;
        } else {
            v3 = 2;
        }
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141b6d360)(a1, v3)));
    }
    sub_141723220(((void *)(a1->f0xb0_64)), local_50);
    if ((~*(uint32_u *)local_50 & 0x3fffff) != 0) {
        v2 = sub_144e7ac10(((void *)(a1->f0xb0_64 + 4)));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v4 = (void *)a1->f0xc0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_145f018e0(((struct class_14658fce8 *)(a1->f0xf0_64)));
        VCALL(v4, 27)(v4, 0);
        v6 = (void *)sub_14059d4a0();
        ((struct class_146568c50 *)((struct class_146568c50 *)local_50))->ctor(v4);
        *(ptr_u *)local_50 = (void *)&g_14658fd00;
        *(uint64_u *)&local_50[16] = v5;
        sub_145948c50(v6, ((struct s_145948c50_1 *)(local_50)));
        sub_14586f5d0(((char *)((void *)a1)) + 240);
        sub_1420a8f00(((char *)((void *)a1)) + 192, 0);
    }
    v2 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141b6d360)(a1, 3)));
    return v2;
}

uint64_t class_14619f340__vf25(struct class_14619f340 *self, float a2)
{
    float v1, v3, v4, v7, v8, v11;
    uint64_t v2;
    uint32_t v5, v6, v9;
    bool v10;

    v1 = self->f0x200_f32;
    v2 = sub_140590f90(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = self->f0x1ec_f32;
    v4 = self->f0x1f0_f32;
    if (!(v4 > v3)) {
        return v2;
    }
    v5 = self->f0x214_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = v5 + self->f0x218_32;
    if (v6 >= *(uint32_u *)&g_14abbef40) {
        return v6;
    }
    v7 = v1 * a2;
    if (!(v3 > v4)) {
        v8 = v4 - v7;
        v9 = as_u32(v8);
        v10 = !(v3 > v8);
    } else {
        v11 = v7 + v4;
        v9 = as_u32(v11);
        v10 = !(v11 > v3);
    }
    self->f0x1f0_32 = v9;
    if (__builtin_expect(!!(!v10), 0)) {
        self->f0x1f0_f32 = v3;
    }
    return sub_14076c100(((struct s_14050c330_0 *)(self)), 512);
}

int8_t sub_140590f90(float a1)
{
    return a1 > 0.0f;
}

int32_t sub_140590fa0(struct s_140590fa0_0 *a1)
{
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];

    *(ptr_u *)local_28 = (void *)&g_146316780;
    *(ptr_u *)&local_28[8] = &local_30;
    local_30 = 0;
    local_38 = 0;
    *(ptr_u *)&local_28[16] = &local_38;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_28);
    return sub_140591010(((struct s_14050c330_0 *)(a1)), ((struct class_146316780 *)(local_28)));
}

int8_t sub_140591000(uint32_t a1, uint8_t a2)
{
    return (a1 == 0) & (a2 != 0);
}

int32_t sub_140591010(struct s_140591010_0 *a1, struct class_146316780 *a2)
{
    uint32_t v1, v5;
    uint128_t v2, v3;
    bool v4;
    uint8_t v6;
    uint64_t local_48;
    uint8_t local_38[17];

    v1 = a1->f0x148_32 & 0xffffffbf;
    a1->f0x148_32 = v1;
    if (__builtin_expect(!!((uint8_t)sub_14530e200((uint16_t)v1) != 0), 0)) {
        sub_140591260(a1, ((struct s_140007b80_0 *)(&local_48)));
        v2 = v_fadd32x4((uint128_t)local_48, (uint128_t)*(uint64_u *)a2->f0x8_64);
        v3 = v_fcmp_une32x4((uint128_t)a1->f0x120_64, v2);
        v4 = (v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v4;
        if (v4) {
            a1->f0x120_64 = v2;
        }
        v6 = (a1->f0x148_8 >> 5) & 1;
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146316980;
        *(uint8_t *)&local_38[16] = v6;
        sub_140591110(a1, ((uint64_t)(local_38)));
        sub_1405910e0(((struct s_14050c330_0 *)(a1->f0x70_64)));
    } else {
        v5 = 0;
    }
    return v5;
}
