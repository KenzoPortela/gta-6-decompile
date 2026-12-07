#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a7300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/task/ai_14237aff0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461ca020::vf3()
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_68[52];

    v1 = (void *)this->f0x18_64;
    v2 = sub_140299090(((void *)(this->f0x28_64)));
    if ((uint8_t)v2 == 0) {
        if (v1 != NULL) {
            v3 = (uint32_t)(uint8_t)sub_1458a73b0() | 6;
            v4 = sub_144fc1290(1, v1);
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0;
            *(uint64_u *)&local_68[24] = 0x3f8000003f800000;
            *(uint32_u *)&local_68[32] = v4;
            *(uint64_u *)&local_68[40] = 0x100000000;
            *(uint32_u *)&local_68[48] = 1;
            *(uint32_u *)&local_68[36] = v3;
            sub_1458a7400(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 40)), ((struct s_14000c2f0_35 *)(local_68)));
            v2 = sub_140299090(((void *)(this->f0x28_64)));
        }
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), ((uint64_t)((uint8_t)v2 ^ 1) << 1) + 1);
}

int8_t sub_1458a73b0(void)
{
    uint64_t v1;

    v1 = sub_14031f7a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    return ((uint8_t)v1 ^ 1) & *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
}

void sub_1458a7400(struct s_1458a7400_0 *a1, struct s_14059dd40_2 *a2)
{
    struct s_1458a7400_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    if (a1->f0x0_64 != 0) {
        return;
    }
    sub_14059dd40(((struct s_14059dd40_0 *)(*(uint64_u *)&g_14999aba8)), ((struct s_14059dd40_1 *)(&local_28)), a2);
    v1 = (struct s_1458a7400_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = local_28;
    return;
}
