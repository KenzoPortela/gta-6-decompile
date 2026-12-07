#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7c570.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145a7c570(void)
{
    struct s_145a7c570_32 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    return sub_145a7c5a0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8c54cea, 1));
}

uint64_t sub_145a7c5a0(uint64_t a1)
{
    return sub_1417abae0(&g_147c17b30, 136, a1, 8);
}
