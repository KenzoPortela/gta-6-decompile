#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145173280.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_145173280(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint16_u *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + ((uint64_t)a2 << 4) + 868) = a3 < 0x5dc0 ? a3 : 0x5dc0;
    return;
}
