#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8df0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_144be8df0(void *a1, void *a2, uint32_t a3)
{
    struct s_144be8df0_32 *v1;
    struct s_144be8df0_33 *v2;
    struct s_144be8df0_34 *v3;
    struct s_144be8df0_35 *v4;
    struct s_144be8df0_37 *v5;
    struct s_144be8df0_39 *v6;
    struct s_1413b13e0_0 *v7;
    uint128_t v8;
    struct s_144be8df0_38 *v9;
    void *v10;
    uint128_t local_38;

    local_38 = *(uint128_u *)a2;
    v1 = (struct s_144be8df0_32 *)sub_140445600(&local_38);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = (struct s_144be8df0_33 *)v1->f0x28_64;
    if ((uint8_t)sub_145307fe0(v2->f0x58_64, v1->f0x50_64) != 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = (struct s_144be8df0_34 *)v2->f0x48_64;
    if (v3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = (struct s_144be8df0_35 *)sub_1409a68c0(v3->f0x7c_32, v3->f0x80_64, a3);
    if (v4 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 88);
    if ((uint8_t)sub_145309330(v5->f0xc_32, v5->f0x10_64) == 0) {
        v6 = (struct s_144be8df0_39 *)v5->f0x18_64;
        if (v6 == NULL || v6->f0x38_8 != 1) {
            v7 = (struct s_1413b13e0_0 *)sub_140579000(v3->f0x7c_32, v3->f0x80_64, a3);
            if (v7 == NULL) {
                *(uint128_t *)a1 = 0;
                return;
            }
            sub_1413b13e0(v7, a1); return;
        }
        if ((int32_t)v6->f0x1c_32 < 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v8 = *(uint128_t *)v6->f0x20_64;
    } else {
        v9 = (struct s_144be8df0_38 *)sub_1413b1ae0(*(uint64_u *)(v4->f0x8_64 + 88));
        if (v9 == NULL) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v10 = (void *)v9->f0x48_64;
        if (v10 == NULL) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v8 = *(uint128_t *)(v10 + 16);
    }
    *(uint128_t *)a1 = v8;
    return;
}
