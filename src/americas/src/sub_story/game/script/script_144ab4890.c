#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab4890.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141897770.h"

int8_t sub_144ab4890(uint32_t a1, void *a2)
{
    struct s_144ab4890_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11, *v21;
    uint64_t v5, v6, v12, v13, v22;
    struct s_144ab4890_33 *v8;
    int32_t v9;
    struct s_144ab4890_34 *v17;
    uint16_t v18;
    struct s_144ab4890_35 *v19;
    uint8_t v20;
    struct s_144ab4890_36 *v23;
    struct s_144ab4890_37 *v24;

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = (struct s_144ab4890_34 *)sub_141899950(v8->f0x28_64);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x118_16;
    v19 = *(ptr_u *)a2;
    if (v19 != NULL) {
        if (v19->f0xc_32 >= v18) {
            v19->f0x8_32 = v18;
            goto L_b25;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v18, v18, &g_14abc4288));
    v19 = *(ptr_u *)a2;
    if (v19 == NULL) {
        return 0;
    }
L_b25:
    v20 = 1;
    if (v18 == 0) {
        return v20;
    }
    v21 = (void *)v17->f0x110_64;
    v22 = 0;
    do {
        v23 = *(ptr_u *)(v21 + (v22 << 3));
        if (v23 == NULL) goto continue_144ab49e6;
        v24 = (struct s_144ab4890_37 *)v23->f0x28_64;
        if (v24 != NULL) {
            *(uint32_u *)((void *)v19 + v19->f0x10_32 * (uint32_t)v22 + 40) = v24->f0x20_32;
        }
    continue_144ab49e6:
        v22 = v22 + 1;
    } while (v18 != v22);
    return v20;
}
