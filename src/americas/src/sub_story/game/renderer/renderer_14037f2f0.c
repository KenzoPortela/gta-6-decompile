#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

uint64_t sub_14037f2f0(uint32_t a1, uint32_t a2, struct s_14037f2f0_2 *a3, uint8_t a4)
{
    return sub_1452274a0(a3->f0x18_64, a3->f0x20_16, a4 == 0 ? a1 : (a2 == 0 ? a1 : a2));
}
