#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad05b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ecb30.h"

void sub_140ad05b0(struct s_140ad05b0_0 *a1)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v9;
    struct s_140ad05b0_33 *v3;
    struct s_140ad0710_2 *v5;
    struct s_140ad05b0_34 *v6;
    struct s_140ad05b0_32 *v10;
    void *v11;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = sub_144da6540(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140ad05b0_33 *)sub_145226dc0(v1);
    if (v3 != NULL) {
        v4 = v3->f0x660_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_140ad0710_2 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v9 = sub_1406ceb60(v1);
    v10 = (struct s_140ad05b0_32 *)a1->f0x8_64;
    v11 = (void *)(v2 + 0x2e50);
    if (((v5 == NULL) | ((uint8_t)v9 ^ 1)) == 0) {
        sub_142842e40(v11, v10, v5, 3);
    } else {
        sub_140ad0710(v11, v10, v5);
        sub_140ad06b0(v11, 3);
    }
    sub_140ad06b0(v11, 1); return;
}

void sub_140ad06b0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_14369d470_0 *v3;
    void *v5;

    v1 = a2;
    v2 = (uint64_t)a1 + v1 + 777;
    if (*(uint8_t *)v2 == 1) {
        v3 = *(ptr_u *)&g_14a9b3e18;
        v4 = v1 << 3;
        if ((uint8_t)sub_14369d470(v3, g_1462f7ce0 + v4, 2) == 0) {
            v5 = a1 + v4;
            sub_1428426c0(v5 + 32);
            sub_1428426c0(v5 + 64);
            *(uint8_t *)v2 = 0;
        }
    }
    return;
}

void sub_140ad0710(struct s_140ad0710_0 *a1, struct s_140ad0710_1 *a2, struct s_140ad0710_2 *a3)
{
    struct s_1454387e0_0 *v1;
    uint64_t v2, v7, v8;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_140ad0710_32 *v5;

    v1 = (struct s_1454387e0_0 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1454387e0(v1);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
            goto L_b4;
        }
    }
    if (a1->f0x307_8 == 1) {
        sub_1456ecb30(a1, 30.0f);
    }
    v3 = 0;
L_b4:
    a1->f0x307_8 = v3;
    v4 = a2->f0x9c_32;
    v5 = (struct s_140ad0710_32 *)sub_144eda820(v4);
    if (v5 == NULL || (v5->f0x36a_8 & 1) == 0) {
        v6 = v4;
    } else {
        a1->f0x2fc_32 = *(uint32_u *)&g_14abbef40;
        v6 = a2->f0x9c_32;
    }
    v7 = sub_144e6ea40(v6);
    if (v7 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v7), 0xbe5eeb88) != 0) {
            a1->f0x300_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    if (a3 == NULL) {
        return;
    }
    v8 = sub_144e6ea40(a3->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v8), 0xbe5eeb88) == 0) {
        return;
    }
    a1->f0x300_32 = *(uint32_u *)&g_14abbef40;
    return;
}
