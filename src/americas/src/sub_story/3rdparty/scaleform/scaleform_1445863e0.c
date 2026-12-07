#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445863e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"

void sub_1445863e0(struct s_14456d580_0 *a1, uint64_t a2, struct s_1445863e0_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a3->f0x0_32;
    *(uint64_u *)&local_6c[4] = a2;
    v2 = a3->f0x4_32;
    local_44 = v1;
    local_48 = v2;
    v3 = a3->f0x8_32;
    local_4c = v3;
    local_50 = v2;
    local_54 = v3;
    v4 = a3->f0xc_32;
    *(uint32_u *)local_6c = v1;
    local_58 = v4;
    local_5c = v4;
    sub_14456d580(a1, &local_44, &local_48);
    sub_14456d580(a1, &local_4c, &local_50);
    sub_14456d580(a1, &local_54, &local_58);
    sub_14456d580(a1, local_6c, &local_5c);
    v5 = local_44;
    v6 = local_48;
    v7 = local_4c;
    v8 = local_50;
    v9 = v_shuffle32x4(v5, v6, 0, 4, 2, 3);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 2, 3);
    v11 = (uint64_t)v9;
    v12 = (uint64_t)v10;
    v13 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(v9, v7, 0, 1, 4, 3), v8, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v10, v5, 0, 1, 4, 3), v6, 0, 1, 2, 4)), v_shuffle64x2(v12, v12, 0, 0), v_shuffle64x2(v11, v11, 0, 0));
    v14 = v_shuffle64x2(v13, v13, 1, 2);
    v15 = ((uint64_t)local_58 << 32) | local_54;
    v16 = v_shuffle64x2(v15, v15, 0, 0);
    v17 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v14, v16), v_fcmp_olt32x4(v16, v14), 4, 5, 2, 3), v16, v14);
    v18 = ((uint64_t)local_5c << 32) | *(uint32_u *)local_6c;
    v19 = v_shuffle64x2(v18, v18, 0, 0);
    *(uint128_t *)*(uint64_u *)&local_6c[4] = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v17, v19), v_fcmp_olt32x4(v19, v17), 4, 5, 2, 3), v19, v17);
    return;
}
