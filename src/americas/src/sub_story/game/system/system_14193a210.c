#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193a210.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/system/system_14193a530.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/system/system_14597d300.h"

uint64_t sub_14193a210(struct s_14193a220_0 *a1)
{
    return sub_14193a220(a1);
}

uint64_t sub_14193a220(struct s_14193a220_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14193a220_32 *v3;
    struct s_14193a2b0_0 *v4;
    void *v5;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14193a220_32 *)sub_145038590(v2);
    if (v3->f0xc_32 == 8) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14193a220_32 *)sub_14121dc30(v2);
    if (*(uint8_t *)v3 == 1) {
        v4 = *(ptr_u *)(v1 + 32);
        v5 = (void *)a1 + 1952;
        local_28 = *(uint128_t *)(v1 + 112);
        if ((uint8_t)sub_14193a2b0(v4, &local_28) != 0) {
            sub_14597d300(v5, 0.0);
            a1->f0x7e8_8 = a1->f0x7e8_8 | 0xa4;
        }
        return sub_14193a2e0(v5, 1, 0);
    }
    return (uint64_t)v3;
}

uint64_t sub_14193a2b0(struct s_14193a2b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    if (a1 == NULL || (int32_t)a1->f0x418_32 > -1) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_14193a530(&local_18, 0);
    }
    return v1;
}
