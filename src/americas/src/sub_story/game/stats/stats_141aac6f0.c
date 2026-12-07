#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aac6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_141921a20.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"

void sub_141aac6f0(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    sub_141aac720(sub_144f61f30(local_14) + 1064, a1); return;
}

void sub_141aac720(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141aac720_32 *v3;
    uint128_t v5;
    void *v6;

    if (a2 != 0) {
        v1 = sub_141921a20(a1, a2);
        if (v1 != 0) {
            v2 = sub_145332a70((uint32_t)(int8_t)a2);
            v3 = *(ptr_u *)v1;
            v4 = v3->f0x28_64;
            if (v4 != 0) {
                v5 = v2 - v4;
                v6 = (void *)v3 + 16;
                *(uint128_u *)v6 = v_add64x2(v_shuffle64x2(v5, v5, 0, 0), *(uint128_u *)v6);
                v3->f0x28_64 = 0;
            }
        }
    }
    return;
}
