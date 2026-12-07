#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c9e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"

void sub_145a4c9e0(void *a1, uint64_t a2)
{
    sub_145a4ca00(a1, a2); return;
}

void sub_145a4c9f0(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_141b6a960(a1, a2); return;
}

void sub_145a4ca00(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145a4ca60(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_145a4ca60(struct s_145a4ca60_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b8d8b8;
    return;
}
