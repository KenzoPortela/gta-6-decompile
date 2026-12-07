#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436abf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

struct s_1400ff5d0_33 *class_1464c0ad0::vf46()
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10;
    float v6, v7;
    struct class_146194cc0 *v11;
    struct s_1436abf40_16 *v12;
    uint8_t local_50[8];
    uint8_t local_44[3];
    uint64_t local_40;

    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_50)), 0xc3f35f77);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_40, *(uint16_u *)local_50, *(uint8_t *)&local_50[2]);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_44)), 0xd234fbfa);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_50, *(uint16_u *)local_44, *(uint8_t *)&local_44[2]);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_50))))), v1);
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v1);
    v4 = v_shuffle32x4(v3, v2, 0, 4, 2, 3);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & v8;
    if (!(as_f32((uint32_t)v9) > 0.6f)) {
        v10 = *(uint128_t *)(((char *)((void *)this)) + 2448);
    } else {
        v10 = v_shuffle32x4(v4, v3, 0, 1, 4, 4);
        *(uint128_t *)(((char *)((void *)this)) + 2448) = v10;
        this->f0x9a0_32 = *(uint32_u *)&g_14a943768;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 3) != 0) {
        if ((uint32_t)sub_144dc06d0(this->f0x9a0_32, *(uint32_u *)&g_14a943768) >= 201) {
            *(uint128_t *)(((char *)((void *)this)) + 2448) = 0;
        }
    }
    this->f0x982_8 = 0;
    v11 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v12 = (struct s_1436abf40_16 *)v11->vt->vf9(v11, 0.0, v9, v8);
    if (v12->f0x2a8_32 != 1) {
        this->f0x981_8 = 0;
    }
    return v12;
}
