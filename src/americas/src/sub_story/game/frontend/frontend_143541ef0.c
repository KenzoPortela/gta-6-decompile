#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541ef0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"

__regs_t sub_143541ef0(struct s_143541ef0_0 *a1)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint64_t rax;
    uint32_t v1, v4;
    uint64_t v2;
    struct s_143541ef0_32 *v3;
    void *v5;
    float v6, v9;
    uint128_t v7, v8;

    if (a1->f0x108_32 == -1 || a1->f0x128_32 == -1) {
        return __regs(  rax,   xmm1);
    }
    v1 = a1->f0x104_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (__builtin_expect(!!(v2 == 0xffff || (uint32_t)v2 > 4799), 0)) {
        rax = v1;
        return __regs(  rax,   xmm1);
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v2 << 3) + 32);
    if (v3 == NULL) {
        rax = v1;
    } else {
        v4 = v1 >> 16;
        if (v4 >= v3->f0x8_16) {
            rax = v4;
        } else {
            v5 = (void *)v3->f0x0_64;
            if (v5 == NULL) {
                rax = v4;
            } else {
                v6 = (float)(int32_t)(uint32_t)*(uint16_u *)(v5 + (v4 << 6) + 48) * 0.017453292f;
                v7 = insert128(xmm2, as_u32(v6), 0, 32);
                fmodf(v6 + 3.1415927f, 6.2831855f);
                v9 = as_f32((uint32_t)v8) + -3.1415927f;
                rax = __clobbered_rax;
                xmm1 = v_select32x4(insert128(xmm2, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v7, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v8, as_u32(v9), 0, 32)));
            }
        }
    }
    return __regs(  rax,   xmm1);
}
