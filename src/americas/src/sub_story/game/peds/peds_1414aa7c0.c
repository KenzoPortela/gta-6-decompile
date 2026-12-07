#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aa7c0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_1414aa7c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1414aa7c0_32 *v1;
    struct s_1414aa7c0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1414aa850(&local_20);
    v1 = (struct s_1414aa7c0_32 *)local_30;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1414aa7c0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if (__builtin_expect(!!((v4 & 0x1e) > 9), 0)) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x0_32 = v5;
    v2->f0x10_64 = v3;
    return v5;
}

void sub_1414aa850(void *a1)
{
    *(double_u *)a1 = (double)(int64_t)(uint64_t)(uint32_t)sub_1414aa880() * 2.3283064370807974e-10;
    return;
}

int32_t sub_1414aa880(void)
{
    return sub_1414aa890(&g_149e3069c);
}

int32_t sub_1414aa890(struct s_1414aa890_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6, v7;
    void *v3;

    v1 = a1->f0x20_32;
    v2 = (a1->f0x24_32 + 1) & 7;
    a1->f0x24_32 = v2;
    v3 = (void *)a1 + ((uint64_t)v2 << 2);
    v4 = v1 + (uint64_t)*(uint32_u *)v3 * 0x2ab5245e;
    v5 = (uint32_t)v4 + (uint32_t)(v4 >> 32);
    v6 = v5 < (uint32_t)(v4 >> 32);
    a1->f0x20_32 = (uint32_t)(v4 >> 32) + v6;
    v7 = 0xfffffffe - (v5 + v6);
    *(uint32_u *)v3 = v7;
    return v7;
}
