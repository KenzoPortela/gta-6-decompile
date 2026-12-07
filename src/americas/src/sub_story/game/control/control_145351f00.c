#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145351f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

int8_t sub_145351f00(struct s_145351f00_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v8;
    uint32_t v3, v4, v6, v7, v9, v10;

    v1 = a1->f0x60_32;
    if (v1 < 0 || ((~a1->f0x64_32 & 0x3fffff) != 0 && (a1->f0x70_8 & 1) != 0)) {
        return 0;
    }
    v2 = a1->f0x30_64 + (int64_t)v1 * 24;
    if (a1->f0x7c_32 >= *(uint32_u *)(v2 + 8)) {
        return 0;
    }
    v3 = a1->f0xf4_32;
    if (v3 != 0) {
        if (*(uint8_t *)(v2 + 17) != 1) {
            v4 = *(uint32_u *)&g_14abbef40 - a1->f0xd0_32;
        } else {
            v5 = (uint32_t)sub_1451acf50((void *)a1 + 212, &g_14ab5cdc0);
            v4 = v5 > 0 ? v5 * 1000 : 0;
        }
        if (v4 < v3) {
            return 0;
        }
    }
    v6 = a1->f0xfc_32;
    if (v6 != 0 && *(uint32_u *)&g_14abbef40 - v6 < 0x2710) {
        return 0;
    }
    v7 = a1->f0x88_32;
    if (v7 == 0) {
        v8 = v7;
        return 1;
    }
    if (*(uint8_t *)(v2 + 17) != 1) {
        v9 = *(uint32_u *)&g_14abbef40;
        if (*(uint8_t *)(v2 + 16) == 0) {
            v8 = v7;
        } else {
            v8 = a1->f0xac_32;
        }
        v10 = v9 - (uint32_t)v8;
    } else {
        v8 = sub_1451acf50(*(uint8_t *)(v2 + 16) == 0 ? (uint64_t)a1 + 140 : (uint64_t)a1 + 176, &g_14ab5cdc0);
        v10 = (int32_t)v8 > 0 ? (uint32_t)v8 * 1000 : 0;
    }
    if (v10 < *(uint32_u *)(v2 + 12)) {
        return 0;
    }
    return 1;
}
