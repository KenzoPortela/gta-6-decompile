#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbeff0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f00.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406230c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_141fbeff0(struct s_141fbeff0_0 *a1, struct s_141fbeff0_1 *a2)
{
    struct s_144e36e50_0 *v1;
    struct s_141fbeff0_33 *v2;
    uint64_t v3, v5, v9, v14;
    uint16_t v4;
    uint8_t v6, v8;
    void *v7;
    uint128_t v10;
    float v11, v12, v13;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140622f40(a1, a2);
    sub_1406234e0(a1, &local_70, a2->f0x10_64, a2, a2->f0x25_8, 0x3f800000);
    sub_1406230c0(a1->f0x78_64, a1->f0xe8_32, a2);
    local_48 = *(uint64_u *)(a2->f0x8_64 + 292);
    sub_140622ef0(&local_48, &local_70);
    v1 = *(ptr_u *)(a2->f0x10_64 + 24);
    local_58 = local_70;
    sub_140622f70(v1, &local_58);
    v2 = (struct s_141fbeff0_33 *)a2->f0x8_64;
    v3 = (int32_t)a1->f0x144_32;
    v4 = a1->f0x114_16;
    v5 = a1->f0x119_8;
    v6 = *(uint8_t *)(a2->f0x18_64 + 8);
    v7 = (void *)v2->f0x50_64;
    v8 = v2->f0x12d_8;
    local_68 = *(uint128_t *)((void *)a1 + 208);
    v9 = v6 == 4;
    v10 = sub_140622f10(v7, v8, &local_68);
    v11 = f32_round_floor(as_f32((uint32_t)v10)) / *(float_u *)&g_14999aaa0;
    v12 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa4;
    v13 = (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aaa6;
    v14 = (((uint16_t)f32_to_i32_trunc(v12 - as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(v13, v11))) * v12 / v13) + ((v9 + (((((((uint32_t)v4 >> 6) & 1) + ((uint64_t)(((uint32_t)v4 >> 3) & 1) << 1)) << (*(uint8_t *)&g_14999ab4c & 0x3f)) + v5) << 1)) << (*(uint8_t *)&g_14999ab4d & 0x3f))) << 12) + v3;
    sub_140622f00(a2->f0x10_64, v14); return;
}
