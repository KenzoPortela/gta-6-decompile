#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c650.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_145d8c650(void)
{
    uint128_t v1;

    *(uint16_u *)&g_148fc3120 = (uint16_t)sub_1408e8930(0x2737f80b, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9e15abe8, 2.0f,   &v1);
    *(uint32_u *)&g_146ba7c2c = v1;
    sub_14501aca0(0x47b5b69a, 0.0f);
    sub_14501aca0(0x83c2b8f7, 1.0f);
    sub_14501aca0(0xaf3c85a2, 0.5f); return;
}
