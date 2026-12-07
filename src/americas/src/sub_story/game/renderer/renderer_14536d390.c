#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1406a79d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a10.h"
#include "americas/src/sub_story/game/task/ai_1406a7a30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_14536d390(struct s_14536d390_0 *a1)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3, v6, v8, v9, v10;
    bool v4;
    uint8_t v7;
    int32_t v11;
    struct s_14536d390_34 *v12;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_145119050(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145119080(v2) != 0) {
        VCALL(&a1->f0xa80_64, 5)((void *)a1 + 2688);
        v3 = a1->f0x10_32;
        if ((v3 >> 10) & 1) {
            a1->f0x10_32 = v3 & 0xfffffbff;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 10); return;
            }
        }
    } else {
        v4 = !((a1->f0x10_32 >> 10) & 1);
        v5 = sub_145119100(a1);
        v6 = a1->f0x10_32;
        if (!((v6 >> 10) & 1)) {
            a1->f0x10_32 = v6 | 0x400;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 10);
                v5 = (uint32_t)v5;
            }
        }
        v7 = (uint8_t)v5 | v4;
        v8 = (v5 & 0xffffffffffffff00) | v7;
        if (a1->f0xcb4_8 == 1) {
            if (a1->f0xcb5_8 != 0) {
                v9 = *(uint32_u *)&g_14abbef40;
                a1->f0xcac_32 = v9;
                a1->f0xcb5_8 = 0;
                v10 = v9;
                v11 = v9;
            } else {
                v10 = a1->f0xcac_32;
                v11 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v10 + a1->f0xcb0_32) <= v11) {
                a1->f0xcac_32 = v11;
                a1->f0xcb0_32 = 300;
                a1->f0xcb4_8 = 1;
                goto L_14536d430;
            }
        }
        if (v7 == 0) {
            return;
        }
    L_14536d430:
        VCALL(&a1->f0xa80_64, 4)((void *)a1 + 2688, v2, v8);
        if ((uint8_t)sub_1406a79d0(a1->f0x8_64, a1->f0xae8_32) != 0) {
            sub_1406a7a10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2248), a1);
            v12 = (struct s_14536d390_34 *)sub_144eb3750(*(uint32_u *)(v2 + 156));
            if (v12 != NULL) {
                if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                    sub_1406a7a30(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2248), a1); return;
                }
            }
        }
    }
    return;
}
