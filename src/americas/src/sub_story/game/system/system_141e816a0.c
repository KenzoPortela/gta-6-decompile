#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e816a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/system/system_143b7dd40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141e816a0(struct class_14652e0f0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v12, v13;
    bool v5, v7, v8;
    uint64_t v6, v10, v14, v15, v16;
    int32_t v11;

    v1 = a1->f0x898_32;
    if ((a1->f0x824_8 & 2) != 0) {
        if (v1 != 1) {
            v2 = v1;
            v3 = 5000;
            v4 = 8000;
        } else {
            v5 = (uint8_t)sub_143b7dd40(a1, 1) != 0;
            v2 = a1->f0x898_32;
            v3 = v5 ? (uint32_t)8000 : 0x61a8;
            v4 = v5 ? (uint32_t)0x3a98 : 0xafc8;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = v2 == 2;
        v8 = v2 == 3;
        v9 = v2 != 3 ? (v2 != 2 ? v3 : 3500) : 4000;
        v10 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v11 = f32_to_i32_trunc((float)(int32_t)((v8 ? 8000 : (v7 ? 5000 : v4)) - v9) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff));
        v12 = (uint32_t)sub_144fd53c0() + v9 + v11;
        if (v8) {
            if (a1->f0x7b8_32 == v12) {
                return;
            }
            a1->f0x7b8_32 = v12;
            return;
        }
        if (v7) {
            if (a1->f0x7a0_32 == v12) {
                return;
            }
            a1->f0x7a0_32 = v12;
            return;
        }
        if (v2 != 1) {
            if (a1->f0x7e8_32 == v12) {
                return;
            }
            a1->f0x7e8_32 = v12;
            return;
        }
        v13 = v12;
    } else {
        if (v1 == 4) {
            *(uint32_u *)&g_149298ac8 = (uint32_t)sub_144fd53c0() + 500;
            return;
        }
        if (v1 != 1) {
            return;
        }
        *(uint32_u *)&g_149298ad8 = (uint32_t)sub_144fd53c0() + 3000;
        if ((uint8_t)sub_143b7dd40(a1, 1) == 0) {
            return;
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.61035156f);
        v13 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v15)   + v16 + 0x61a8;
    }
    if (a1->f0x7d0_32 == v13) {
        return;
    }
    a1->f0x7d0_32 = v13;
    return;
}
