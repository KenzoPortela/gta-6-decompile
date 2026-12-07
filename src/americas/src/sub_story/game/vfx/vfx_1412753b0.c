#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412753b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"

void sub_1412753b0(struct s_1412753b0_0 *a1, struct s_1412753b0_1 *a2, struct s_1412753b0_2 *a3)
{
    float v1, v2, v10;
    struct s_1412753b0_32 *v3, *v6;
    uint64_t v4, v9;
    uint32_t v5;
    void *v7;
    uint128_t v8, v11;
    uint8_t local_e0[4];
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1->f0x408_64, local_98, 1);
    v1 = *(float_u *)&local_98[24] - *(float_u *)&local_98[8];
    local_c8 = *(uint128_t *)a3;
    if ((uint8_t)sub_1402f8280((void *)a1 + 2532, &local_c8) != 0 || a1->f0xa24_32 != 0) {
        a1->f0x418_32 = 1;
        v2 = f32_fma(v1, 0.5f, 1.0f);
        v3 = (struct s_1412753b0_32 *)a1->f0x408_64;
        *(ptr_u *)local_d8 = v3;
        v4 = sub_144e4f2a0(v3->f0x9c_32);
        if (v4 != 0) {
            *(uint64_u *)&local_d8[8] = v4;
            v5 = 2;
        } else {
            v5 = 1;
        }
        sub_144fe3300(v3, &local_dc, local_e0);
        v6 = (struct s_1412753b0_32 *)a1->f0x408_64;
        v7 = (void *)a1 + 2480;
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a3->f0x8_f32 < a2->f0x8_f32), u128(0x3e860a923e860a92, 0x3e860a923e860a92), u128(0x3f060a923f060a92, 0x3f060a923f060a92));
        v9 = sub_141275620(v6->f0x9c_32, v6->f0xfa_8);
        v10 = as_f32(local_dc);
        ((__regs_t (*)(FD_ANYARGS))sub_1412755e0)(v6, a1->f0xb34_8,   &v11);
        local_a8 = *(uint128_t *)a2;
        local_b8 = *(uint128_t *)a3;
        sub_140548f10(v7, &local_b8, &local_a8, v10 + as_f32((uint32_t)v11), 1, v9, 0, v5, local_d8, (uint32_t)v8, 0, 0, v2, v2, 1, 0x3f800000);
        sub_140579a20(*(uint32_u *)(a1->f0x408_64 + 156));
    }
    return;
}

__regs_t sub_1412755e0(struct s_14198e650_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint128_t v1, v2;

    if (a2 == 2) {
        v1 = 0xbdcccccd;
    } else {
        rax = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a1,   &v2)).reg[0]);
        v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.5f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    }
    return __regs(  rax,   v1);
}

uint64_t sub_141275620(uint32_t a1, uint64_t a2)
{
    uint64_t v1;

    if ((uint8_t)((uint32_t)a2 - 9) < 3) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_144dd09f0(a1) != 0 ? (uint64_t)0 : 0x1400000;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)a2 > 14) {
            return v1;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            return v1;
        }
    }
    return (uint8_t)a2 < 12 ? v1 + 0x4000000 : v1;
}
