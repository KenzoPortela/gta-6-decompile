#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145938c50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c55690.h"

uint64_t sub_145938c50(void *a1, void *a2)
{
    struct s_140715f40_0 *v1;
    void *v2;

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    v2 = (void *)sub_141c55690();
    sub_140715f40(v1, v2);
    sub_145938ca0(a2, a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140704900)(sub_140643cd0());
}

void sub_145938ca0(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145938d00(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_145938d00(struct s_145938d00_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a47958;
    return;
}
