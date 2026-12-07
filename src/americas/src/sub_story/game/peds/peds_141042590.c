#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1406888d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_141042590(struct s_141042590_0 *a1, uint8_t a2)
{
    struct s_1410425f0_1 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1410425f0_1 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (a1->f0x30_8 == 4) {
            sub_1410426c0(a1, a2, v1);
            sub_1410425f0(a1, v1); return;
        }
    }
    return;
}

void sub_1410425f0(struct s_1410425f0_0 *a1, struct s_1410425f0_1 *a2)
{
    struct s_14132ff90_0 *v1;
    struct s_1410425f0_32 *v2;
    uint32_t v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if ((a1->f0xee_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144fa4c80(a1, 39) == 0) {
        return;
    }
    if (a2 == NULL || a2->f0x138_64 == 0) {
        v1 = (struct s_14132ff90_0 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)sub_14132ff90(v1) == 0) {
            return;
        }
    }
    a1->f0xee_8 = a1->f0xee_8 | 1;
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_40 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    *(ptr_u *)&local_40[8] = a2;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142ffbfa0;
    *(ptr_u *)&local_30[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    return;
}

void sub_1410426c0(struct s_1410426c0_0 *a1, uint8_t a2, struct s_1410426c0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v7, v8;
    struct s_1410426c0_32 *v3;
    struct s_1410426c0_33 *v4;
    struct s_1410426c0_34 *v5;
    struct s_1410426c0_36 *v6;
    uint8_t local_1c;

    if (a2 == 0) {
        return;
    }
    v1 = sub_141042800(a1->f0x9c_32);
    if (a3 == NULL || v1 != 0 || (a3->f0xa3_8 & 0x10) == 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1410426c0_32 *)sub_144fa4e80(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1410426c0_33 *)sub_140b961e0(v3->f0x3d0_32);
    if (v4 == NULL || v4->f0x30_8 != 4) {
        return;
    }
    if (v4->f0xc0_16 != 12 && v4->f0xc2_16 != 12) {
        return;
    }
    v5 = (struct s_1410426c0_34 *)sub_144fbbe70(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e7c060(v5->f0x40_64) == 0) {
        return;
    }
    if (v5->f0x80_8 == 1) {
        return;
    }
    v6 = (struct s_1410426c0_36 *)sub_144fa4e80(v2);
    if (v6 != NULL) {
        sub_14003d990(v6->f0x10_32, v6->f0x108_32, &local_1c);
        if ((local_1c & 1) != 0) {
            return;
        }
    }
    v7 = (uint32_t)sub_142ff2190(v4);
    if (v7 == 5) {
        sub_1406888d0(v5, 2); return;
    }
    if (__builtin_expect(!!(v7 == 4), 1)) {
        v8 = *(uint32_u *)(v5->f0x40_64 + 52);
        if ((((v8 & 0x280000) == 0x80000) | (((uint8_t)v8 & 1) == 0)) == 0) {
            sub_1430aa550(v5);
        }
        sub_143ae64c0(v5, 1.0f, 0, 2, 0);
    }
    return;
}

uint64_t sub_141042800(uint32_t a1)
{
    struct s_141042800_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_141042800_32 *)sub_141042870(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xf0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(v1->f0xe8_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b8;
        v6 = VCALL(v5, 71)(v5, v4);
        if (v6 != 0) {
            return v6;
        }
        v4 = v1->f0xf0_16;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < (uint16_t)v4);
    return 0;
}

void *sub_141042870(uint32_t a1)
{
    struct s_141042870_32 *v1;
    void *v2, *v3;

    v1 = (struct s_141042870_32 *)sub_1401b01d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 4)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}
