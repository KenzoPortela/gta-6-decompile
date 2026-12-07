#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d258e0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0030.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int32_t sub_145d258e0(struct class_1463b0070 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v13;
    uint64_t v2, v9;
    uint16_t v5, v8, v12;
    struct s_145d258e0_32 *v11;

    v1 = a1->f0x138_32;
    v2 = a1->f0x150_64;
    v3 = v1 & 8;
    v4 = ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) | (v3 << 5);
    if ((v2 >> 46) & 1) {
        v5 = v4;
    } else if ((uint8_t)sub_1410c0030(a1->f0x158_64, a1->f0x3a4_32) == 0) {
        v5 = v4;
    } else {
        v6 = v4 | 2;
        if ((v1 >> 10) & 1) {
            v5 = (v2 >> 12) & 1 ? v6 : v4 | 0x42;
        } else {
            v5 = v6;
        }
    }
    v7 = (((uint32_t)v2 >> 3) & 8) | ((uint32_t)(v2 >> 36) & 4) | v5;
    if ((v2 >> 10) & 1) {
        v8 = v7 | 0x10;
    } else if (v3 == 0) {
        v8 = (uint8_t)sub_141778600(a1->f0x158_64, a1->f0x3a4_32) != 0 ? v7 | 0x10 : v7;
    } else {
        v8 = v7;
    }
    v9 = a1->f0x158_64;
    v10 = ((uint32_t)(v9 >> 44) & 0x400) | (v8 | ((v1 >> 12) & 0x20));
    v11 = (struct s_145d258e0_32 *)sub_141778f20(v9, a1->f0x3a4_32);
    if (v11 == NULL || (v11->f0x101_8 & 1) == 0) {
        v12 = v10;
    } else {
        v12 = v10 | ((uint32_t)(v2 >> 37) & 0x200);
    }
    v13 = v12;
    return a1->f0x5f0_32 != 0 ? v13 | 0x80 : v13;
}
