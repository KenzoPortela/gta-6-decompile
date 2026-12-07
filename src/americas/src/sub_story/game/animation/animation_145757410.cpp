#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413c4df0.h"
#include "americas/src/sub_story/game/task/ai_1413c4e20.h"
#include "americas/src/sub_story/game/animation/animation_1413c53a0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/animation/animation_141c02b30.h"
#include "americas/src/sub_story/game/text/text_141cd9270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_145757410(struct class_146660100 *a1, struct s_145757410_1 *a2)
{
    uint32_t v1, v3, v5, v19;
    struct s_14529f360_0 *v2;
    void *v4;
    uint128_t v6, v7, v11, v12, v13, v14, v15, v18;
    struct s_145757410_32 *v8;
    float v9, v16, v17;
    struct s_145757410_33 *v10;
    uint16_t v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[16];
    uint8_t local_848[766];
    uint64_t local_498;
    uint8_t local_490[174];
    uint8_t local_3b8[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
        sub_1413c4df0(v3);
        return;
    }
    v4 = ((char *)((void *)a1)) + 320;
    a1->f0x368_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x36c_32 = 0;
    a1->f0x370_8 = 1;
    a1->f0x131_8 = a1->f0x131_8 | 0x80;
    v5 = (uint32_t)sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v4)));
    sub_141cd9270(a1, local_3b8, a2, ((struct s_1400028d0_0 *)(v4)), v5, 0);
    v6 = *(uint128_t *)local_3b8;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_868 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_858)), a2, ((struct s_1400028d0_0 *)(v4)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_848))->ctor(((struct s_140007b80_0 *)(local_858)), &local_868);
    sub_140c29de0(local_3b8, a2->f0x9c_32);
    v8 = (struct s_145757410_32 *)sub_140c29e20(*(uint32_u *)local_3b8);
    if (v8 == NULL) {
        v9 = 1.5f;
    } else {
        v10 = (struct s_145757410_33 *)v8->f0x0_64;
        if (v10 == NULL) {
            v9 = 0.5f;
        } else {
            v9 = v10->f0x10_f32;
        }
    }
    *(uint8_t *)&local_490[173] = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(10.0f, v9) * 25.5f)));
    *(uint8_t *)&local_490[29] = *(uint8_t *)&local_490[29] | 4;
    v11 = *(uint128_t *)&local_848[64];
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v13 = 0;
    } else {
        v13 = sub_1413c53a0(a1, a2, ((struct s_1400028d0_0 *)(v4)), v8, a1->f0x5c0_64, 0);
        local_888 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_888, &local_878);
        v14 = v_fsub32x4(*(uint128_t *)&local_848[64], local_878);
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        if (1.5f >= as_f32((uint32_t)v18) - as_f32((uint32_t)v13)) {
            v13 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18) + -1.5f, as_f32((uint32_t)sub_1413c6870(((struct s_140001440_32 *)(a1->f0x538_64)))))), 0, 32);
        }
    }
    *(uint32_u *)&local_848[756] = v13;
    *(uint8_t *)&local_848[765] = 0;
    *(uint8_t *)&local_490[24] = *(uint8_t *)&local_490[24] | 0x10;
    *(uint8_t *)&local_490[35] = *(uint8_t *)&local_490[35] | 1;
    sub_145302dc0(local_490, ((struct s_1400016d0_33 *)(sub_144de7c70(a1->f0x1a0_32))));
    if ((a1->f0x136_8 & 4) != 0) {
        *(uint64_u *)&local_490[24] = (*(uint64_u *)&local_490[24] & 0xfffffffffbfffbff) | 0x4000000;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v19 = (uint8_t)sub_141c02b30(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xa86_8) != 0 ? (uint32_t)0x3b8f078a : 0xf171b215;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_848)), v19);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_848)));
    sub_141711320(a1, v2, ((struct class_14641c458 *)(local_3b8)));
    sub_1413c4e20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_848 = (void *)&g_1466e1680;
    v20 = *(uint16_u *)&local_490[18];
    if (v20 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_490[8])), v20);
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_490));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_490);
    }
    *(uint64_u *)local_490 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_498;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_498);
    }
    v3 = a2->f0x9c_32;
    sub_1413c4df0(v3);
    return;
}
