#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"

void sub_145d5cfa0(void)
{
    struct s_145d5cfa0_32 *v1;

    v1 = (struct s_145d5cfa0_32 *)sub_141adcc20("deferred_to_gbuffer_fill", 0);
    *(ptr_u *)&g_148767750 = v1;
    *(uint8_t *)&g_146b4d718 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x5488cc10);
    *(uint8_t *)&g_146b4d707 = (uint8_t)sub_1415f2230("deferred2gbuff_draw");
    *(uint8_t *)&g_146b4d708 = (uint8_t)sub_1415f2230("deferred2gbuff2pass_draw");
    *(uint16_u *)&g_148769b7a = (uint16_t)sub_1408e8930(0xcd298441, 1);
    *(uint16_u *)&g_148769b7c = (uint16_t)sub_1408e8930(0xfae2dfb3, 1);
    *(uint16_u *)&g_148769b7e = (uint16_t)sub_1408e8930(0x8a77b3c, 1);
    *(uint16_u *)&g_148769b80 = (uint16_t)sub_1408e8930(0xfafbdfe1, 1);
    *(uint16_u *)&g_148769b82 = (uint16_t)sub_1408e8930(0x8607aaa, 1);
    *(uint16_u *)&g_148769b84 = (uint16_t)sub_1408e8930(0xd3b06c7d, 0);
    *(uint16_u *)&g_148769b86 = (uint16_t)sub_1408e8930(0xcea74024, 0);
    return;
}
