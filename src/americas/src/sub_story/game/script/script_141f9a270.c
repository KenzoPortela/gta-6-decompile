#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141f9a270(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141f9a270_32 *v1;
    struct s_140da2e90_0 *v2;
    int32_t v3;
    uint64_t v4, v9;
    void *v5, *v6, *v31;
    uint32_t v7, v27, v28, v29, v30;
    struct s_141f9a270_34 *v8;
    struct s_141f9a270_35 *v10;
    struct s_141f9a270_36 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25;
    struct s_141f9a270_37 *v23;
    struct s_1404d0e10_2 *v24;
    struct s_141f9a270_38 *v26;
    uint8_t local_2178[72];
    uint32_t local_212c;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint8_t local_2088[8192];

    __chkstk();
    v1 = (struct s_141f9a270_32 *)a5;
    *(uint64_u *)&local_2178[48] = a2;
    *(ptr_u *)&local_2178[64] = a4;
    *(ptr_u *)&local_2178[56] = a3;
    v1->f0x4_32 = 0;
    local_212c = 0x42480000;
    v2 = *(ptr_u *)&g_14ab72e08;
    local_2098 = *(uint128_t *)a4;
    local_20a8 = *(uint128_t *)a3;
    v3 = (uint32_t)sub_140da2e90(v2, &local_20a8, &local_2098, &local_212c, local_2088, 1024);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2178 + (v4 << 3) + 240) - 32) & 0xfffffffffffffff0);
        if (v5 == a1) goto continue_b13;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v5 + 32) + 612)) == 0) goto continue_b13;
        v6 = v5 + 156;
        v7 = *(uint32_u *)v6;
        v8 = (struct s_141f9a270_34 *)sub_14501d140(v7);
        if (v8 != NULL && v8->f0x10_8 != 0) goto continue_b13;
        if ((uint8_t)sub_14506d5a0(v7) == 0) goto continue_b13;
        v9 = sub_144f20050(v7);
        if (v9 == 0) goto continue_b13;
        v10 = (struct s_141f9a270_35 *)sub_144ef6280(v7);
        v11 = (struct s_141f9a270_36 *)sub_144ef6110(v7);
        if (v10 == NULL || ((int32_t)v10->f0x8c_32 >= 0 && (int32_t)v10->f0x118_32 >= 0)) {
            if (v11 != NULL) {
                if (sub_144f81f90(v11->f0x128_32) != 0) goto L_b16;
            }
            if ((uint8_t)sub_144ef6160(v5) == 0) goto continue_b13;
        }
    L_b16:
        sub_145225c10(*(uint32_u *)v6, &local_20b8);
        sub_14060d5b0(&local_20c8, *(uint32_u *)v6);
        v12 = local_20b8;
        v13 = local_20c8;
        v14 = *(uint128_t *)*(uint64_u *)&local_2178[56];
        v15 = *(uint128_t *)*(uint64_u *)&local_2178[64];
        v16 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v14, v12)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v12), v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b13;
        }
        local_20e8 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_20e8, &local_2128);
        v20 = local_2128;
        local_2108 = v_fsub32x4(v15, v14);
        local_20f8 = v14;
        local_2118 = v20;
        v21 = sub_14516af60(&local_20f8, &local_2108, &local_2118);
        ((void * (*)(FD_ANYARGS))sub_14534ea50)(v9 + 24, 0, 2,   &v22);
        if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)v22))) {
            v23 = *(ptr_u *)&local_2178[48];
            v24 = (struct s_1404d0e10_2 *)v23->f0xe0_64;
            local_20d8 = local_2128;
            v25 = sub_1404d0e10(&local_20d8, v23, v24, 1);
            v26 = *(ptr_u *)&g_14abb6918;
            v27 = (uint32_t)(((uint64_t)v5 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            v29 = v1->f0x4_32;
            v30 = v29 + 1;
            v1->f0x4_32 = v30;
            v31 = (void *)v1 + ((uint64_t)v29 << 3);
            *(uint32_u *)(v31 + 8) = v28;
            *(uint8_t *)(v31 + 12) = as_f32((uint32_t)v25) > 0.0f;
            if (v30 == v1->f0x0_32) {
                return;
            }
        }
    continue_b13:
        v4 = v4 + 1;
    } while (v4 != (uint32_t)v3);
    return;
}
