#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1456cec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650390.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"

void sub_1456cec40(struct class_1466b7fc0 *a1, struct s_1456cec40_1 *a2)
{
    uint8_t v1, v11, v12;
    struct s_1456cec40_32 *v2;
    uint64_t v3, v8, v9, v16;
    uint32_t v4, v6, v10, v18;
    struct s_1456cec40_33 *v5;
    struct s_140b40850_0 *v7;
    bool v13;
    uint128_t v14;
    struct s_1456cec40_34 *v15;
    int32_t v17;
    struct s_1456cec40_35 *v19;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = v2->f0x8_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v3) & 0x1ffff;
    a1->f0x2f0_32 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = (struct s_1456cec40_33 *)sub_145299740(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 1) == 0) {
            v5->f0x10_32 = v6 | 1;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)((void *)v5 + 24, 0, v2, v3);
            }
        }
    }
    v7 = (struct s_140b40850_0 *)sub_144db7a10(a2->f0x9c_32);
    if (v7 != NULL) {
        sub_140b40850(v7, 1);
    }
    v8 = a1->f0x530_64;
    if (v8 != 0) {
        v9 = sub_1456cee50(v8);
        if (v9 != 0) {
            v10 = *(uint32_u *)v9;
            if (a1->f0x4f8_32 != v10) {
                a1->f0x4f8_32 = v10;
            }
            sub_14064d230(a2, v10, 1);
        }
    }
    VCALL(a2, 138)(a2, &local_58, (a1->f0x140_32 >> 10) & 1);
    v11 = a1->f0x460_32;
    if ((v11 & 2) != 0 || a1->f0x458_32 == -1) {
        v12 = a2->f0xfa_8;
        v13 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v12) - 5) < 2;
        if (v12 == 1) {
            v14 = 0x41700000;
        } else {
            v14 = *(uint32_u *)(g_146183430 + ((uint64_t)v13 << 2));
        }
        v15 = (struct s_1456cec40_34 *)a1->f0x450_64;
        local_38 = local_58;
        local_48 = 0;
        v16 = sub_140650390(&local_38, &local_48, v15, v14);
        v17 = (uint32_t)sub_1404e8550(v15->f0x8_16) - 1;
        a1->f0x458_32 = (int32_t)v16 > -1 ? ((int32_t)v16 < v17 ? (uint32_t)v16 : (uint32_t)v17) : 0;
    }
    if ((v11 & 0x20) != 0) {
        v18 = a1->f0x140_32;
        if (!((v18 >> 13) & 1)) {
            a1->f0x140_32 = v18 | 0x2000;
        }
    }
    v19 = (struct s_1456cec40_35 *)sub_144e24670(a2->f0x9c_32);
    if (v19 != NULL) {
        sub_1408a3b40((void *)v19 + 3272, 0, 1);
        a1->f0x548_32 = v19->f0xcd8_32;
        a1->f0x544_32 = v19->f0xcd0_32;
    }
    return;
}
