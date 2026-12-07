#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b46c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/task/ai_1409b2990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab330.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_141b46c10(struct s_141b46c10_0 *a1, struct s_141b46c10_1 *a2, struct s_144ebbeb0_0 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (void *)a5;
    v2 = a2->f0x80_64;
    if (((uint8_t)v2 & 1) != 0) {
        if (a3 != NULL) {
            v3 = sub_140626f60(a1->f0x9c_32);
            v4 = sub_144ebbeb0(a3);
            a4 = (uint32_t)a4;
            if (((uint8_t)v4 | (uint8_t)v3) == 0) {
                v5 = v1 + 269;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
                v2 = a2->f0x80_64;
            }
        } else {
            a4 = (uint32_t)a4;
        }
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        v6 = v1 + 269;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
        v2 = a2->f0x80_64;
    }
    if ((v2 >> 12) & 1) {
        v7 = v1 + 270;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        v2 = a2->f0x80_64;
    }
    if ((((uint8_t)a4 ^ 1) | ((int8_t)v2 < 0)) == 0) {
        v8 = v1 + 270;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
    }
    if ((uint8_t)sub_141b46d10(a2, a1) != 0) {
        v9 = v1 + 271;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
    }
    if ((uint8_t)sub_141b46d90(a1, a2) != 0) {
        v10 = v1 + 270;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    }
    return;
}

int8_t sub_141b46d10(struct s_141b46d10_0 *a1, struct s_141b46d10_1 *a2)
{
    struct s_141b46d10_32 *v1;
    uint8_t v2, v5;
    struct s_140aab330_0 *v3;
    uint64_t v4;

    if ((int32_t)a1->f0x6c_32 < 0) {
        return 0;
    }
    v1 = (struct s_141b46d10_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
        v2 = 0;
    } else {
        v3 = (struct s_140aab330_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint8_t)sub_140aab330(v3, v1, 1);
        }
    }
    v4 = sub_1409b2990(a1->f0x80_64, a2, v1);
    v5 = 1;
    if (v2 != 0 || (uint8_t)v4 != 0) {
        return v5;
    }
    return 0;
}

int32_t sub_141b46d90(struct s_141b46d90_0 *a1, struct s_141b46d90_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v11;
    uint32_t v2, v3, v9, v10;
    struct s_141b46d90_32 *v4;
    uint16_t v5;
    struct s_141b46d90_33 *v6;
    struct s_140394a80_0 *v7;
    struct s_141b46d90_34 *v8;

    v1 = sub_140ce3470(a2->f0x10_64, a2->f0x80_64, a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((a2->f0x80_8 & 1) == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_140626f60(v3) != 0) {
        return v2;
    }
    v4 = (struct s_141b46d90_32 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x10_32;
    if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
        return 0;
    }
    v6 = (struct s_141b46d90_33 *)v4->f0x898_64;
    if (((v6 == NULL) | (((uint8_t)v5 & 0x20) == 0)) != 0) {
        return 0;
    }
    v7 = (struct s_140394a80_0 *)sub_144eb3780(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141b46d90_34 *)sub_140394a60(v7, a1);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x30_32;
    v10 = v9 & 0x2001;
    if ((v9 >> 13) & 1) {
        v11 = 0;
    } else {
        v11 = sub_14510c600();
    }
    if (((v10 == 8192) | (uint8_t)v11) != 0) {
        return v2;
    }
    return 0;
}
