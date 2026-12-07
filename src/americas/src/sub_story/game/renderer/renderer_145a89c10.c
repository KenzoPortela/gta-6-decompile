#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89c10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1457219a0.h"

void sub_145a89c10(void *a1, struct s_145a89c10_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[20];

    sub_145a89c90(local_38);
    *(uint64_u *)&local_38[12] = 0x100000000;
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] & 0xfe;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_38, a1, "zmt", a2);
    v1 = a2->f0x0_64;
    *(uint64_u *)a3 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146b915c8, a2);
    }
    return;
}

void sub_145a89c90(struct s_145a89c90_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b915c8;
    return;
}
