#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b606a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"

void sub_141b606a0(struct s_141b606a0_0 *a1, struct s_141b606a0_1 *a2)
{
    struct s_141b606a0_32 *v1;
    void *v2;
    struct s_141b606a0_34 *v3;
    struct s_141b606a0_35 *v4;
    struct s_141b606a0_33 *v5;
    struct s_140872980_1 *v6;
    uint64_t v7;

    v1 = (struct s_141b606a0_32 *)sub_14513b810(a1->f0x2c_32);
    if ((void *)v1 == a2) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == NULL) {
        a1->f0x2c_32 = 0xffffffff;
        a1->f0x10_8 = a1->f0x10_8 & 0xef;
        if (*(uint8_t *)(v2 + 48) != 3) {
            return;
        }
        v3 = (struct s_141b606a0_34 *)sub_144edb7b0(*(uint32_u *)(v2 + 156));
        if (v3 != NULL) {
            v4 = (struct s_141b606a0_35 *)v3->f0x1b80_64;
            if (v4 != NULL && v4->f0x8_64 == v1->f0x828_64) {
                sub_141b60820((void *)v3 + 7024, 3); return;
            }
        }
    } else {
        v5 = *(ptr_u *)&g_1492defb0;
        a1->f0x2c_32 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
        a1->f0x10_8 = a1->f0x10_8 | 0x10;
        if (*(uint8_t *)(v2 + 48) != 3) {
            return;
        }
        v6 = (struct s_140872980_1 *)a2->f0x828_64;
        if (v6 != NULL) {
            v7 = sub_144edb7b0(*(uint32_u *)(v2 + 156));
            if (v7 == 0) {
                v7 = sub_141b607b0(*(uint64_u *)&g_14ab56e30, v2);
                if (v7 == 0) {
                    return;
                }
            }
            sub_1458682b0(v7 + 7024, 3, v6, 0); return;
        }
    }
    return;
}

void *sub_141b607b0(struct class_1465a8b10 *a1, struct s_141b607b0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144edb7b0(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x2000f, 1, 1, 1, 1, 5);
    return sub_144edb7b0(a2->f0x9c_32);
}
