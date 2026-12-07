#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f00.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406230c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

int8_t sub_140622d30(struct s_140622d30_0 *a1, struct s_140622d30_1 *a2)
{
    struct s_140622d30_34 *v1;
    uint128_t v2, v12;
    struct s_144e36e50_0 *v3;
    struct s_140622d30_33 *v4;
    uint64_t v5, v7, v11, v16;
    uint16_t v6;
    uint8_t v8, v10;
    void *v9;
    float v13, v14, v15;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_140622f40(a1, a2);
    sub_1406234e0(a1, local_80, a2->f0x10_64, a2, a2->f0x25_8, 0x3f800000);
    sub_1406230c0(a1->f0x78_64, a1->f0xe8_32, a2);
    local_58 = *(uint64_u *)(a2->f0x8_64 + 292);
    sub_140622ef0(&local_58, local_80);
    v1 = (struct s_140622d30_34 *)a1->f0xe0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint128_t)as_u32(v1->f0x24_f32 * 0.5f * a2->f0x20_f32 * a1->f0xe8_f32);
    }
    v3 = *(ptr_u *)(a2->f0x10_64 + 24);
    local_68 = v_shuffle32x4((uint128_t)*(uint32_u *)local_80, insert128(v2, as_u32(as_f32((uint32_t)v2) + *(float_u *)&local_80[4]), 0, 32), 0, 4, 2, 3);
    sub_140622f70(v3, &local_68);
    v4 = (struct s_140622d30_33 *)a2->f0x8_64;
    v5 = (int32_t)a1->f0x144_32;
    v6 = a1->f0x114_16;
    v7 = a1->f0x119_8;
    v8 = *(uint8_t *)(a2->f0x18_64 + 8);
    v9 = (void *)v4->f0x50_64;
    v10 = v4->f0x12d_8;
    local_78 = *(uint128_t *)((void *)a1 + 208);
    v11 = v8 == 4;
    v12 = sub_140622f10(v9, v10, &local_78);
    v13 = f32_round_floor(as_f32((uint32_t)v12)) / *(float_u *)&g_14999aaa0;
    v14 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa4;
    v15 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa6;
    v16 = (((uint16_t)f32_to_i32_trunc(v14 - as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(v15, v13))) * v14 / v15) + ((v11 + (((((((uint32_t)v6 >> 6) & 1) + ((uint64_t)(((uint32_t)v6 >> 3) & 1) << 1)) << (*(uint8_t *)&g_14999ab4c & 0x3f)) + v7) << 1)) << (*(uint8_t *)&g_14999ab4d & 0x3f))) << 12) + v5;
    return sub_140622f00(a2->f0x10_64, v16);
}
