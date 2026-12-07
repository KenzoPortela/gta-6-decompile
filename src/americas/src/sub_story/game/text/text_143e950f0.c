#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e950f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/task/ai_142371fa0.h"

void sub_143e950f0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    float v3;
    uint64_t v4;

    v1 = a6;
    v2 = a7;
    v3 = as_f32(a5);
    sub_142370e20(1);
    v4 = sub_141cd5210(a1);
    if ((uint32_t)v4 >= *(uint32_u *)&g_14ab45e80) {
        return;
    }
    if (((a4 ^ 1) | (!f32_lessgreater(v3, 0.0f) & !f32_unordered(v3, 0.0f))) != 0) {
        if (a2 == 0) {
            if (a3 != 0) {
                sub_142371fa0((uint32_t)v4);
            }
        } else if (a3 == 0) {
            sub_142370c10((uint32_t)v4, 0);
        } else {
            sub_142371e60((uint32_t)v4, v1);
        }
    } else {
        sub_142370eb0((uint32_t)v4, v3, 1);
    }
    if (v2 != 0) {
        *(uint32_u *)&g_14ab4622c = 0;
        *(uint32_u *)&g_14ab46220 = 0;
    }
    return;
}
