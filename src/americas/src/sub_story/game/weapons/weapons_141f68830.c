#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68830.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_14162b780.h"
#include "americas/src/sub_story/game/network/network_141a3f570.h"

void sub_141f68830(void)
{
    *(uint8_t *)&g_147453130 = 0;
    if ((uint8_t)sub_141a3f6c0(&g_14678d1bb) != 0) {
        strcpy(&g_147453130, &g_1474530b0);
    }
    sub_14162b780(sub_140643cd0(), &g_147453130); return;
}
