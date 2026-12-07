#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_1416a4570(struct s_1416a45b0_0 *a1, void *a2)
{
    void *v1;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (void *)sub_1416a46c0(a1, a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_1416a45b0(a1, a2);
}

uint64_t sub_1416a45b0(struct s_1416a45b0_0 *a1, void *a2)
{
    struct s_1416a45b0_32 *v1;
    void *v2;
    struct s_1416a45b0_33 *v3;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416a45b0_32 *)sub_1416a4650(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112);
            if (v3 != NULL) {
                *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
                return sub_1416a4620(v3->f0x8_64, v3->f0x10_16, 0x23c538be);
            }
        }
    }
    return 0;
}

void *sub_1416a4620(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1416a4620_32 *v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1 + v2);
            if (v3->f0x40_32 == a3) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}

void *sub_1416a4650(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40b + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_1416a46c0(struct s_1416a46c0_0 *a1, void *a2)
{
    struct s_1416a46c0_32 *v1;
    struct s_1416a46c0_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t v7;
    struct s_1416a46c0_34 *v8;
    uint8_t local_838[48];

    *(uint32_u *)a2 = 0xffffffff;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_1416a46c0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1416a46c0_33 *)sub_140b44d10(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v6);
        if (v8->f0x40_32 == 0x23c538be) {
            *(ptr_u *)(local_838 + ((uint64_t)v7 << 3) + 40) = v8;
            v7 = v7 + 1;
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    if (v7 != 0) {
        *(uint32_u *)a2 = v1->f0x1030_32;
        return *(ptr_u *)&local_838[40];
    }
    return NULL;
}
