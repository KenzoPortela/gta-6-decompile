#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7df80.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5d10.h"

int8_t sub_145b7df80(void *a1)
{
    uint8_t local_2c8[8];
    uint8_t local_2c0[24];
    uint8_t local_2a8[127];
    uint8_t local_228[520];

    memset(local_228, 0, 512);
    sub_140643cd0();
    sub_14128bb70(local_228, 512, a1, "zmt");
    sub_145b7e020(local_2c0);
    *(ptr_u *)local_2a8 = (void *)&g_147bdd7b0;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint32_u *)&local_2a8[120] = 0;
    *(uint32_u *)&local_2a8[123] = 0;
    sub_141621ae0(local_2c0, local_2c8, local_228, local_2a8);
    return *(uint8_t *)&local_2a8[120] != 0;
}

void sub_145b7e020(struct s_145b7e020_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469be078;
    return;
}
