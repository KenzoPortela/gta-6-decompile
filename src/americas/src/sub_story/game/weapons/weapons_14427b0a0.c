#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14427b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1403299e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141209640.h"
#include "americas/src/sub_story/game/text/text_141be2f30.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_145148900.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_14427b0a0(uint32_t a1, struct class_1466465a0 *a2)
{
    struct s_14427b0a0_32 *v1;
    struct s_14073da00_1 *v2;
    uint32_t v3;

    if (a1 != 2) {
        v1 = (struct s_14427b0a0_32 *)sub_14520d610();
        if (v1 != NULL) {
            v2 = (struct s_14073da00_1 *)sub_14427b100(v1->f0x9c_32, a2->f0x14_32);
            if (v2 != NULL) {
                v3 = a2->f0x10_32;
                sub_14422bd60(sub_145073c10() + 640, v3, v2); return;
            }
        }
    }
    return;
}

void *sub_14427b100(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14427b100_32 *v2;

    v1 = a2 - 1;
    if (v1 > 4) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_14427b100_32 *)sub_1437019f0(a1);
        break;
    case 1:
        v2 = (struct s_14427b100_32 *)sub_14427b160(a1);
        break;
    case 2:
        v2 = (struct s_14427b100_32 *)sub_14427b1e0(a1);
        break;
    case 3:
        v2 = (struct s_14427b100_32 *)sub_14427b260(a1);
        break;
    case 4:
        v2 = (struct s_14427b100_32 *)sub_14427b290(a1);
        break;
    default:
        __unreachable();
    }
    if (v2 != NULL) {
        return v2->f0x30_8 == 2 ? (void *)v2 : NULL;
    }
    return NULL;
}

void *sub_14427b160(uint32_t a1)
{
    struct s_14427b160_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14427b160_33 *v4;

    v1 = (struct s_14427b160_32 *)sub_1403299e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1a8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_14427b1e0(uint32_t a1)
{
    struct s_14427b1e0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14427b1e0_33 *v4;

    v1 = (struct s_14427b1e0_32 *)sub_1403299e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x160_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_14427b260(uint32_t a1)
{
    struct s_14427b260_32 *v1;

    v1 = (struct s_14427b260_32 *)sub_145148900(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411d14d0(v1->f0x140_32);
}

uint64_t sub_14427b290(uint32_t a1)
{
    struct s_14427b290_32 *v1;

    v1 = (struct s_14427b290_32 *)sub_141209df0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411d14d0(v1->f0x140_32);
}
