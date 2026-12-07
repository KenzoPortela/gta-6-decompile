#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ded0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7450.h"

void sub_145a3ded0(void)
{
    sub_145a3dee0(); return;
}

void sub_145a3dee0(void)
{
    uint8_t local_a0[9];
    uint8_t local_88[127];

    sub_145a3df40(local_a0);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 1;
    *(ptr_u *)local_88 = (void *)&g_147127630;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[120] = 0;
    *(uint32_u *)&local_88[123] = 0;
    sub_141621a70(local_a0, "platform:/data/grassPivotPositionTables", "zmt", local_88);
    return;
}

void sub_145a3df40(struct s_145a3df40_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146842a08;
    return;
}
