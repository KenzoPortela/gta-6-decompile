#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c1d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/task/ai_143f586a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"

void sub_1459c1d10(void)
{
    memset(&g_14a951468, 0, (uint64_t)*(uint32_u *)&g_14a951464 << 3);
    sub_1459c1d70(4, *(uint32_u *)(*(uint64_u *)&g_1499aae10 + 12));
    sub_1459c1d70(3, *(uint32_u *)(*(uint64_u *)&g_1499ab190 + 12));
    sub_1459c1d70(2, *(uint32_u *)(*(uint64_u *)&g_1499aad98 + 12)); return;
}

void sub_1459c1d70(uint32_t a1, uint32_t a2)
{
    struct s_1459c1db0_0 *v1;

    v1 = (struct s_1459c1db0_0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1459c1db0(v1, a2);
    }
    *(ptr_u *)(g_14a951468 + ((uint64_t)a1 << 3)) = v1;
    return;
}

struct s_1459c1db0_0 *sub_1459c1db0(struct s_1459c1db0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint128_u *)a1 = 0;
    if (a2 == 0) {
        a1->f0x18_32 = 0;
        a1->f0x10_64 = 0;
        v1 = NULL;
        v2 = 0;
    } else {
        a1->f0x8_64 = sub_144d9c140(16, (uint64_t)a2 << 4);
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a2;
        a1->f0x10_64 = 0;
        sub_14550abd0((void *)a1 + 16, a2);
        v1 = (void *)a1->f0x8_64;
        v2 = (uint64_t)a1->f0x4_32 << 4;
    }
    a1->f0x20_16 = 0;
    memset(v1, 0, v2);
    return a1;
}
