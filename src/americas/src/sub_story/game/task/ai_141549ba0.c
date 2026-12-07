#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141549ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_14576a520.h"

int8_t sub_141549ba0(uint64_t a1, struct s_141549ba0_1 *a2)
{
    struct s_141549ba0_32 *v1;
    struct s_141549ba0_33 *v2;
    struct s_141549ba0_34 *v3;
    struct s_141549ba0_35 *v4;
    struct s_14073f790_0 *v5;
    struct s_141549ba0_36 *v6;
    uint64_t v7, v9, v13, v14;
    uint32_t v8, v11, v12;
    struct s_141549ba0_37 *v10;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a2->f0x30_8 == 3) {
        v1 = (struct s_141549ba0_32 *)sub_144eda700(a2->f0x9c_32);
        a1 = (uint32_t)a1;
        if (v1 != NULL) {
            if ((int32_t)v1->f0x628_32 < 0) {
                return 0;
            }
            if ((int32_t)v1->f0x630_32 <= -1) {
                return 0;
            }
        }
    }
    v2 = (struct s_141549ba0_33 *)sub_144da6540(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141549ba0_34 *)v2->f0x10c0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141549ba0_35 *)v3->f0x10_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14073f790_0 *)v4->f0x18_64;
    v6 = (struct s_141549ba0_36 *)sub_145069ef0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_141549ce0(v5);
    v8 = v6->f0x38_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
            if (v7 == (uint64_t)a2 && v13 != 0 && v13 == v7) {
                return 0;
            }
        }
    }
    if (v6->f0xd8_8 != 1) {
        return 0;
    }
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, local_28);
    v14 = sub_14576a520(v6, local_28, 0.0);
    if ((uint8_t)v14 != 0) {
        return 1;
    }
    return 0;
}
