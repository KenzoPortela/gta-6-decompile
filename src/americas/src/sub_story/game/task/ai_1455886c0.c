#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455886c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"

int32_t sub_1455886c0(struct s_1455886c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    a1->f0x188_8 = 0;
    if (a1->f0x182_8 == 0) {
        v1 = a1->f0x184_32;
        if (v1 != 0) {
            if ((uint32_t)sub_144dc06c0(v1) <= 499) {
                v2 = sub_144e4bbe0();
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
            }
        }
    }
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x184_32 = v3;
    a1->f0x188_8 = 1;
    return (uint64_t)v3;
}
