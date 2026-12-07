#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439da70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"

uint64_t sub_14439da70(struct s_14439da70_0 *a1)
{
    struct s_14439da70_32 *v1;
    uint32_t v2, v6, v9;
    void *v3, *v10, *v13;
    uint64_t v4, v5, v11, v12, v14;
    struct s_14439da70_33 *v7;
    struct s_14439da70_34 *v8;

    v1 = *(ptr_u *)&g_149ab13a0;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 53;
    }
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v3 = (void *)a1->f0x30_64;
        v5 = 0;
        do {
            v6 = (*(uint32_u *)(v3 + v5 + 16) >> 24) & 1;
            if ((uint8_t)sub_144f830d0((uint8_t)v6) == 0) {
                return v6 | 0x30;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    v7 = *(ptr_u *)&g_149ab1460;
    if (v7->f0xc_32 - v7->f0x10_32 < a1->f0x3c_32) {
        return 54;
    }
    v8 = *(ptr_u *)&g_149ab1468;
    if (v8->f0xc_32 - v8->f0x10_32 < a1->f0x4c_32) {
        return 55;
    }
    v9 = a1->f0x5c_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)a1->f0x60_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v10 + v12);
        if (v13 != NULL) {
            v14 = VCALL(v13, 7)(v13);
            if ((uint32_t)v14 != 0) {
                return v14;
            }
        }
        v12 = v12 + 8;
    } while (v11 != v12);
    return 0;
}
