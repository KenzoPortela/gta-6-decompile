#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f9c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c55690.h"

uint64_t sub_14582f9c0(void *a1)
{
    struct s_140715f40_0 *v1;
    void *v2;

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    v2 = (void *)sub_141c55690();
    sub_140715f40(v1, v2);
    sub_14582fa00(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140704900)(sub_140643cd0());
}

void sub_14582fa00(uint64_t a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_14582fa60(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(uint64_u *)local_90 = a1;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, "renderconfigs", "zmt", local_90);
    return;
}

void sub_14582fa60(struct s_14582fa60_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a46bc0;
    return;
}
