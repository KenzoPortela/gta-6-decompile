#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140065e80.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"

int8_t sub_144eab5e0(struct s_144eab5e0_0 *a1)
{
    uint8_t v1, v10;
    uint64_t v2, v6, v7, v8, v11;
    uint32_t v3, v4;
    int64_t v5;
    int16_t v9;

    if (*(uint8_t *)&g_148d59c28 != 0) {
        v1 = 1;
    } else {
        v1 = *(uint8_t *)&g_148d59c29;
    }
    if ((v1 & 1) != 0) {
        return 0;
    }
    v2 = a1->f0x340_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x7c_32 & 0x4000180;
    if (v3 != 384) {
        return 0;
    }
    v4 = a1->f0x354_32;
    if (v4 == -1) {
        return 1;
    }
    v5 = (uint64_t)v4 * 336;
    if ((*(uint8_t *)(g_1484c590b + v5) & 8) != 0 || *(uint16_u *)(g_1484c58fc + v5) != 0) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (int64_t)*(int32_u *)(g_1484ce040 + v6) * 752;
        if (__builtin_expect(!!(*(uint64_u *)(g_1484be478 + v8) == v2), 0)) {
            v9 = *(uint16_u *)(g_1484be486 + v8);
            v10 = *(uint8_t *)(g_1484be480 + v8) & 4;
            v5 = v10 == 0 ? (uint32_t)v5 : (uint32_t)v9;
            v7 = v10 != 0 ? (int64_t)v9 * 336 + (uint64_t)g_1484c57c0 : v7;
        }
        v11 = v6 + 4;
        if (v6 != 76) {
            v6 = v11;
        } else {
            break;
        }
    }
    if (v7 == 0) {
        return 1;
    }
    return sub_1402e75d0(v5);
}
