#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524d420.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbd90.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b56c10.h"
#include "americas/src/sub_story/game/peds/peds_143989970.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14523da20.h"
#include "americas/src/sub_story/game/peds/peds_145346270.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/camera/camera_145896460.h"

void sub_14524d420(struct s_14524d420_0 *a1)
{
    void *v1, *v2, *v5, *v8, *v11, *v15, *v24, *v29;
    uint128_t v3, v6, v9, v12, v16, v18, v20, v22, v26;
    uint64_t v4, v7, v10, v13, v14, v17, v19, v21, v23, v27, v28;
    uint32_t v25;
    struct s_14524d420_32 *v30;
    struct s_14524d420_33 *v31;
    struct s_14524d420_34 *v32;
    struct s_14524d420_35 *v33;
    struct s_14524d420_36 *v34;
    uint64_t local_198;
    uint8_t local_190[40];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 1264;
    local_198 = (uint64_t)sub_1450bccf0;
    sub_144dd57c0(local_190, a1, 0, &local_198, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_190;
    v4 = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_68[16] = v4;
    *(uint128_u *)local_68 = v3;
    sub_1403dbda0(v2, local_68);
    sub_1403dbdb0(v1, v2, 0, 1);
    v5 = (void *)a1 + 1328;
    local_198 = (uint64_t)sub_1450bce30;
    sub_144dd57c0(local_190, a1, 0, &local_198, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_190;
    v7 = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_88[16] = v7;
    *(uint128_u *)local_88 = v6;
    sub_1403dbda0(v5, local_88);
    sub_1403dbdb0(v1, v5, 0, 0);
    v8 = (void *)a1 + 1392;
    local_198 = (uint64_t)sub_1450bd270;
    sub_144dd57c0(local_190, a1, 0, &local_198, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_1403b4dc0;
    v9 = *(uint128_u *)local_190;
    v10 = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_a8[16] = v10;
    *(uint128_u *)local_a8 = v9;
    sub_1403dbda0(v8, local_a8);
    sub_1403dbdb0(v1, v8, 0, 2);
    v11 = (void *)a1 + 1456;
    local_198 = (uint64_t)sub_145346270;
    sub_144dd57c0(local_190, a1, 0, &local_198, 8);
    *(ptr_u *)&local_190[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_190;
    v13 = *(uint64_u *)&local_190[16];
    *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_190[24];
    *(uint64_u *)&local_c8[16] = v13;
    *(uint128_u *)local_c8 = v12;
    sub_1403dbda0(v11, local_c8);
    sub_1403dbdb0(v1, v11, 2, 2);
    *(ptr_u *)&local_190[32] = v1;
    v14 = sub_144f124c0(v1, 0);
    if (v14 != 0) {
        v15 = (void *)(v14 + 600);
        local_198 = (uint64_t)sub_14523dbb0;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_1403b52d0;
        v16 = *(uint128_u *)local_190;
        v17 = *(uint64_u *)&local_190[16];
        *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_190[24];
        *(uint64_u *)&local_e8[16] = v17;
        *(uint128_u *)local_e8 = v16;
        sub_1403dbe00(v15, (void *)a1 + 2008, 0xe2623a6, local_e8, 1, 2);
        local_198 = (uint64_t)sub_141b56c10;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_1403b52d0;
        v18 = *(uint128_u *)local_190;
        v19 = *(uint64_u *)&local_190[16];
        *(uint64_u *)&local_108[24] = *(uint64_u *)&local_190[24];
        *(uint64_u *)&local_108[16] = v19;
        *(uint128_u *)local_108 = v18;
        sub_1403dbe00(v15, (void *)a1 + 1208, 0x7043499b, local_108, 0, 2);
        local_198 = (uint64_t)sub_1412d2090;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_1403b52d0;
        v20 = *(uint128_u *)local_190;
        v21 = *(uint64_u *)&local_190[16];
        *(uint64_u *)&local_128[24] = *(uint64_u *)&local_190[24];
        *(uint64_u *)&local_128[16] = v21;
        *(uint128_u *)local_128 = v20;
        sub_1403dbe00(v15, (void *)a1 + 1232, 0x874f613c, local_128, 0, 2);
        local_198 = (uint64_t)sub_143989970;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_1403b52d0;
        v22 = *(uint128_u *)local_190;
        v23 = *(uint64_u *)&local_190[16];
        *(uint64_u *)&local_148[24] = *(uint64_u *)&local_190[24];
        *(uint64_u *)&local_148[16] = v23;
        *(uint128_u *)local_148 = v22;
        sub_1403dbe00(v15, (void *)a1 + 472, 0xc5e1f715, local_148, 0, 0);
        v24 = (void *)a1 + 448;
        v25 = 0;
        do {
            local_198 = (uint64_t)sub_1403b66d0;
            sub_144dd57c0(local_190, a1, 0, &local_198, 8);
            *(ptr_u *)&local_190[24] = (void *)sub_1403b52d0;
            v26 = *(uint128_u *)local_190;
            *(uint64_u *)&local_168[16] = *(uint64_u *)&local_190[16];
            v27 = *(uint64_u *)&local_190[24];
            *(uint128_u *)local_168 = v26;
            *(uint64_u *)&local_168[24] = v27;
            v28 = sub_1403dbd90((uint8_t)v25);
            sub_1403dbe00(v15, v24, (uint32_t)v28, local_168, 0, 0);
            v25 = v25 + 1;
        } while (v25 != 31);
    }
    v29 = *(ptr_u *)&local_190[32];
    v30 = (struct s_14524d420_32 *)sub_145007fc0(v29, 0);
    if (v30 != NULL) {
        local_198 = (uint64_t)sub_145896460;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_145896050;
        *(uint128_u *)((void *)v30 + 80) = *(uint128_u *)local_190;
        v30->f0x60_64 = *(uint64_u *)&local_190[16];
        v30->f0x68_64 = *(uint64_u *)&local_190[24];
    }
    v31 = (struct s_14524d420_33 *)sub_145007fc0(v29, 1);
    if (v31 != NULL) {
        local_198 = (uint64_t)sub_145896460;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_145896050;
        *(uint128_u *)((void *)v31 + 80) = *(uint128_u *)local_190;
        v31->f0x60_64 = *(uint64_u *)&local_190[16];
        v31->f0x68_64 = *(uint64_u *)&local_190[24];
    }
    v32 = (struct s_14524d420_34 *)sub_145007fc0(v29, 2);
    if (v32 != NULL) {
        local_198 = (uint64_t)sub_145896460;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_145896050;
        *(uint128_u *)((void *)v32 + 80) = *(uint128_u *)local_190;
        v32->f0x60_64 = *(uint64_u *)&local_190[16];
        v32->f0x68_64 = *(uint64_u *)&local_190[24];
    }
    v33 = (struct s_14524d420_35 *)sub_145007fc0(v29, 3);
    if (v33 != NULL) {
        local_198 = (uint64_t)sub_145896460;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_145896050;
        *(uint128_u *)((void *)v33 + 80) = *(uint128_u *)local_190;
        v33->f0x60_64 = *(uint64_u *)&local_190[16];
        v33->f0x68_64 = *(uint64_u *)&local_190[24];
    }
    v34 = (struct s_14524d420_36 *)sub_145007fc0(v29, 4);
    if (v34 != NULL) {
        local_198 = (uint64_t)sub_145896460;
        sub_144dd57c0(local_190, a1, 0, &local_198, 8);
        *(ptr_u *)&local_190[24] = (void *)sub_145896050;
        *(uint128_u *)((void *)v34 + 80) = *(uint128_u *)local_190;
        v34->f0x60_64 = *(uint64_u *)&local_190[16];
        v34->f0x68_64 = *(uint64_u *)&local_190[24];
    }
    return;
}
