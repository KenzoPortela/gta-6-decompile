#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84340.h"
#include "americas/src/sub_story/game/task/ai_144bf0330.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_145b6a230(struct s_145b6a230_0 *a1)
{
    uint64_t v1, v2, v5, v6, v15;
    struct s_145b6a230_32 *v3;
    uint32_t v4;
    void *v7;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_20[16];
    uint64_t local_10;

    if ((uint8_t)sub_141d84340() == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145b6a230_32 *)sub_1407ba630(local_20);
    local_10 = (uint64_t)v3;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if (sub_144d9fa40(v4) == 0) {
        return 0;
    }
    v5 = sub_144d9fa40(v4);
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(v7 + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            return 0;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    if (*(uint64_u *)(v5 + ((uint64_t)v10 << 3) + 160) != 0) {
        sub_145b6a320(local_20, &local_10);
        v15 = *(uint64_u *)local_20;
        if (v15 == 0) {
            return v15;
        }
        sub_145171ef0(*(uint32_u *)&local_20[8]);
        return v15;
    }
    return 0;
}

void sub_145b6a320(struct s_145b6a320_0 *a1, void *a2)
{
    struct s_145b6a320_32 *v1;
    struct s_145b6a320_33 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_145b6a320_34 *v5;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, &g_14a9eccb8);
    v1 = (struct s_145b6a320_32 *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v1);
    }
    v2 = *(ptr_u *)a2;
    v1->f0x8_64 = (uint64_t)&g_1466e5780;
    v1->f0x10_32 = 0x1ffff;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x10_32 = v3;
    return;
}
