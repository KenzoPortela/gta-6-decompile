#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454c520.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14454c250.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void class_14662af30::vf2()
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    uint64_t v3, v4, v5;
    uint32_t local_534;
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint128_t local_498;
    uint8_t local_10e[38];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        v3 = *(uint64_u *)(this->f0x48_64 + 16);
        local_534 = 0;
    } else {
        v4 = sub_143d1f3a0(v2);
        v3 = *(uint64_u *)(this->f0x48_64 + 16);
        if ((uint8_t)v4 == 0) {
            local_534 = 0;
        } else {
            local_534 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    local_528 = (uint64_t)this;
    v5 = v3 + 104;
    local_4c8 = v3 + 68;
    local_4d0 = v3 + 88;
    local_4c0 = v3 + 60;
    local_4d8 = v3 + 116;
    local_4e0 = v3 + 44;
    local_4e8 = v3 + 52;
    local_4f0 = v3 + 84;
    local_4f8 = v3 + 112;
    local_500 = v3 + 28;
    local_508 = v3 + 36;
    local_510 = v3 + 80;
    local_518 = v3 + 108;
    local_4a0 = v3 + 12;
    local_4a8 = v3 + 20;
    local_4b0 = v3 + 76;
    local_498 = u128(0x8000000080000000, 0x8000000080000000);
    local_520 = (uint64_t)local_10e;
    __indirect_jump(0x14454c773,   local_4a8,   local_4a0,   v5,   0,   v3,   v5,   ((char *)((void *)this)) + 104,   local_4b0,   0x14454c773,   &g_146768fdc);
}
