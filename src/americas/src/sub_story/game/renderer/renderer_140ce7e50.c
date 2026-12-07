#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca7b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_140ce7e50(struct s_140ce7e50_0 *a1, struct s_140ce7e50_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_14026cae0_0 *v3;

    v1 = (void *)a5;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    if (a3 != NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14026cae0_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v3 == NULL) {
            a3 = NULL;
            v2 = 0;
        } else {
            a3 = (void *)sub_145130f70(v3, 0);
            if ((*(uint8_t *)a4 & 4) != 0) {
                v2 = 0;
            } else {
                v2 = sub_14026cae0(v3, 0);
            }
        }
    }
    v4 = sub_140ce7f20(a1, a2, a3 != NULL ? (uint64_t)a3 : v2, a4, v1);
    if ((uint32_t)v4 == 0) {
        v4 = sub_140ce8000(a1, a2, a4, v1);
        if ((uint32_t)v4 == 0) {
            v5 = sub_140ce80d0(a1, (uint8_t)a2->f0x3c_32, a3);
            return v5;
        }
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 1);
}

int32_t sub_140ce7f20(struct s_140ce82a0_0 *a1, struct s_140ce7f20_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_a0[4];

    if (a3 == NULL) {
        return 0;
    }
    sub_140ce7fb0(local_a0);
    sub_140ce84c0(local_a0, __noarg, a3);
    if ((*(uint8_t *)a4 & 2) != 0 && *(uint8_t *)&local_a0[3] != 1) {
        v1 = 0;
    } else {
        v1 = sub_140ce82a0(a1, a2->f0x48_32, local_a0, a5);
    }
    sub_140ce8180(local_a0);
    return v1;
}

struct s_140ce7fb0_0 *sub_140ce7fb0(struct s_140ce7fb0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x68_32 = 0xbf800000;
    a1->f0x70_64 = 0;
    return a1;
}

int32_t sub_140ce8000(struct s_140ce8000_0 *a1, struct s_140ce8000_1 *a2, void *a3, void *a4)
{
    struct s_140ce8000_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_39;
    uint64_t local_38;

    local_38 = 0;
    local_39 = 0;
    v1 = (struct s_140ce8000_32 *)sub_140d931a0(a1, &local_38, &local_39);
    if (v1 == NULL) {
        return 0;
    }
    if (local_39 == 0) {
        if ((uint8_t)sub_140e21510(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)a3 & 1) == 0 || v1->f0x3_8 != 0) {
        v2 = sub_140ce82a0(a1, a2->f0x48_32, v1, a4);
        return v2;
    }
    if (v1->f0x4_8 != 1) {
        return 0;
    }
    v3 = a2->f0x48_32;
    if ((uint8_t)sub_141146370(v3, 0xfa87084e) == 0) {
        if ((uint8_t)sub_141146370(v3, 0xd4b1d89c) == 0) {
            if ((uint8_t)sub_141146370(v3, 0x21c8051a) == 0) {
                return 0;
            }
        }
    }
    v2 = sub_140ce82a0(a1, a2->f0x48_32, v1, a4);
    return v2;
}

int32_t sub_140ce80d0(struct s_140ce80d0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (((uint8_t)a2 & 1) == 0) {
        if (((uint8_t)a2 & 2) != 0) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) goto L_140ce8110;
            a2 = (uint32_t)a2;
        }
        if (((uint8_t)a2 & 4) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
L_140ce8110:
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return 0;
    }
    v2 = sub_144da10f0(a1->f0x9c_32);
    if (a3 != NULL) {
        return 0;
    }
    if (v2 != 0) {
        if ((uint32_t)sub_144e92640(v2 + 288, 114) != -1) {
            return 0;
        }
    }
    return 1;
}
