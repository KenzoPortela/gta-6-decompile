#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145141100.h"

void sub_145141100(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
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
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3, v4, v6;
    void *v2;
    uint32_t v5;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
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

    v1 = a5;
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
    if ((uint32_t)a4 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = (void *)&g_146681790;
        v3 = 0;
        v4 = (uint64_t)a1 + 4;
    } else {
        v2 = (void *)&g_146681640;
        v3 = 1;
        v4 = (uint64_t)a1;
        a1 = a1 + ((uint64_t)*(uint16_u *)a2 << 2);
    }
    local_100 = a3 + 16;
    local_f8 = a3 + 2;
    local_f0 = a3 + 24;
    v5 = *(uint32_u *)a1;
    v6 = v5 >> 24;
    __indirect_jump(*(uint64_u *)(v2 + (v6 << 3)),   v6,   v5,   v2,   a2,   v3,   (uint32_t)a4,   a3,   a3,   a4,   r10,   r11,   v1,   v4);
}
