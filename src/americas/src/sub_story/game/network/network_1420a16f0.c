#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a16f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_1420a16f0(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1420a16f0_32 *v4;

    v1 = sub_14053c150(a1);
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)sub_140081740(v1, a2);
        v4 = (struct s_1420a16f0_32 *)sub_1452fb8a0(v3, a3);
        if (v4 != NULL) {
            v2 = v4->f0x2c2c_32;
        } else {
            v2 = 0xffffffff;
        }
    }
    return v2;
}
