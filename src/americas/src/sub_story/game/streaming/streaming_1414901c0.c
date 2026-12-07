#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414901c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_1414901c0(uint64_t a1)
{
    struct s_1414901c0_32 *v1;
    uint8_t v2, v4;
    struct s_1414901c0_33 *v3;

    v1 = (struct s_1414901c0_32 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1414901c0_33 *)sub_144da10f0(v1->f0x9c_32);
        v4 = 1;
        if (v3 != NULL) {
            v3 = (struct s_1414901c0_33 *)sub_144f3ea40(v3->f0x650_64, 18);
            if (v3 != NULL) {
                v3 = (struct s_1414901c0_33 *)sub_141490220(v3);
                v4 = 0;
            }
        }
        v2 = (uint8_t)(uint64_t)v3 | v4;
    }
    return v2 & 1;
}

int8_t sub_141490220(struct s_141490220_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v6;
    struct s_14516b740_0 *v3;
    uint64_t v4;
    bool v5;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 3) {
        v2 = 0;
    } else if (v1 == 1) {
        v3 = (struct s_14516b740_0 *)a1->f0x20_64;
        v4 = sub_14516b710(v3, a1->f0x68_32);
        v5 = v4 == 0;
        if (v5) {
            v6 = __clobbered_rcx;
        } else {
            v4 = VCALL(v4, 141)(v4);
            v6 = v4;
        }
        v2 = v5 | v6;
    } else {
        v2 = 1;
    }
    return v2 & 1;
}
