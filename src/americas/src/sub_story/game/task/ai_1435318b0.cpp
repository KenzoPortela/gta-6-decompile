#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435318b0.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/peds/peds_142786830.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t class_146419750::vf5(uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf5(a2, a3, a4, v1, a6);
    if (((uint8_t)a2 | v1) == 1 && (*(uint8_t *)&g_148766380 & 1) != 0) {
        this->f0x11d_8 = 1;
        v2 = sub_144fd53c0();
        this->f0x110_32 = v2;
    }
    return v2;
}
