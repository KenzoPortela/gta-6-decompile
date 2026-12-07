#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b25410.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/script/script_1459ae690.h"

int8_t sub_145b25410(void *a1, void *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b25470(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_145b25470(struct s_145b25470_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c70c8;
    return;
}
