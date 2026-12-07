#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5bd0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5b20.h"

uint64_t sub_1458a5bd0(struct s_1458a5bd0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 31) {
        v1 = NULL;
    } else {
        v1 = (void *)a1 + ((uint64_t)a2 << 6) + 1152;
        sub_141bb5a50(a1, a2, 0);
        sub_1458a5c20(v1);
        a1->f0x19998_32 = a1->f0x19998_32 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return (uint64_t)v1;
}

void sub_1458a5c20(struct s_1458a5c20_0 *a1)
{
    uint8_t local_50[63];

    sub_140849040(local_50);
    sub_141bb5b20(a1, local_50);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)&local_50[24];
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)&local_50[40];
    a1->f0x38_32 = *(uint32_u *)&local_50[56];
    a1->f0x3e_8 = *(uint8_t *)&local_50[62];
    a1->f0x3c_16 = *(uint16_u *)&local_50[60];
    return;
}
