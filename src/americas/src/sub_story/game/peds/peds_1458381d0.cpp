#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458381d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int32_t sub_1458381d0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_1458381d0_32 *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;
    bool v6;
    uint8_t v7;
    uint128_t v8, v9, v10;
    struct s_1458381d0_33 *v11;
    void *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = (struct s_1458381d0_32 *)a1->f0x20_64;
    v2 = a1->f0x105c_32;
    if (v2 != -1) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = sub_141b01240(((uint64_t)(a1)), a2);
        a1->f0x105c_32 = v4;
        if ((uint32_t)v4 == -1) {
            return 0;
        }
        v3 = (struct s_1458381d0_32 *)a1->f0x20_64;
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v3->f0x731_8 != 0 || (uint32_t)v4 == 3 || v1->f0x728_8 == 0) {
            return v5;
        }
        *(uint32_u *)(a1->f0xf40_64 + 300) = v1->f0x6c0_32;
    }
    if (v3->f0x731_8 != 1) {
        v6 = (uint32_t)v4 != 0;
        v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v6 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_78))->ctor_2(a2, v7, v6);
        local_78 = (uint64_t)&g_14669b0e0;
        v8 = (uint128_t)as_u32(0.017453292f * v1->f0x6c8_f32);
        sub_141575750(((struct s_141575190_0 *)(&local_78)), &local_88);
        v9 = v_fcmp_olt32x4(local_88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v10 = (uint128_t)as_u32(0.017453292f * v1->f0x6c4_f32);
        sub_141b0ac10(((struct s_141b0ac10_0 *)(&local_78)), &local_98);
        if ((v_fcmp_olt32x4(local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & v9 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v11 = (struct s_1458381d0_33 *)a1->f0xf40_64;
    v12 = ((char *)((void *)v11)) + 560;
    if (sub_1415707a0(((struct s_140a584c0_0 *)(v12)), v11->f0x78c_32 + 2) == 0) {
        a1->f0x105c_32 = 0xffffffff;
        return 0;
    }
    if ((uint32_t)sub_141c407b0(((struct s_140a584c0_0 *)(v12)), v11->f0x488_32) != 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
