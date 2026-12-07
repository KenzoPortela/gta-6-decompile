#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141793980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/script/script_141793c50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void sub_141793980(struct s_141793980_0 *a1, void *a2, struct s_141793980_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v6, v10, v13, v14, v15, v16, v19, v20, v21, v22;
    struct s_141793980_32 *v3;
    uint64_t v5;
    struct s_141793980_33 *v7;
    struct s_141793980_34 *v8;
    uint8_t v9;
    struct s_140685d30_1 *v11;
    struct s_141793980_35 *v12;
    struct s_140685d30_0 *v17;
    struct s_141793980_36 *v18;
    struct s_141793980_37 *v23;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a3->f0x8_32;
    if ((uint8_t)sub_1404a5670(v1) == 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0x1ffff) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    if (v3->f0x0_64 == 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v5 = sub_1404a56a0(v1);
    v6 = a3->f0xc_32;
    if (v6 == 0) {
        local_4c = 0xffffffff;
    } else {
        v7 = (struct s_141793980_33 *)sub_144f1b9b0((uint16_t)v5);
        if (v7 == NULL) {
            local_4c = 0xffffffff;
        } else {
            v8 = (struct s_141793980_34 *)sub_140bb9320(v7->f0x70_64, v7->f0x78_16, v6);
            local_4c = 0xffffffff;
            if (v8 != NULL) {
                v9 = v8->f0x1e0_8;
                if (v9 != 0) {
                    local_48 = *(uint128_t *)((void *)a1 + 64);
                    sub_141793c50(&local_48, (uint16_t)v5, v9, &local_4c, 1);
                }
            }
        }
    }
    v10 = a1->f0x34_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)&g_14ab7f648;
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v10 ^ v14) > 0x1ffff) {
            v11 = NULL;
        } else {
            v15 = v12->f0x30_32;
            if ((v14 & v15) != v15) {
                v11 = NULL;
            } else {
                v11 = (struct s_140685d30_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
    }
    v16 = a1->f0x30_32;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = *(ptr_u *)&g_14abb6918;
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct s_140685d30_0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    v21 = ((uint32_t)(uint8_t)sub_141793b90(v17, v11) << 6) | 0x183;
    if (a4 == 0) {
        v22 = a3->f0xc_32;
    } else {
        v22 = 0;
    }
    v23 = *(ptr_u *)&g_14abb6918;
    sub_141793bb0(a2, (a1->f0x30_32 & 0x1ffff) * v23->f0x8_32 + v23->f0x0_64, (uint16_t)v5, v21, v22, local_4c);
    return;
}

int8_t sub_141793b90(struct s_140685d30_0 *a1, struct s_140685d30_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140685d30(a1, a2, 0, 0) == 0;
    return v1;
}
