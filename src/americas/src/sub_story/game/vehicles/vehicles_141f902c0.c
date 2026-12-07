#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f902c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_141f902c0(struct s_141f902c0_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v10;
    void *v6, *v8, *v9;
    struct s_141f79130_0 *v11;

    v1 = a1->f0x80_32;
    if (v1 - 7 >= 2) {
        return;
    }
    v2 = a1->f0x8c_32;
    v3 = (uint32_t)sub_141d5a210(v2);
    v4 = (v3 & 0xf) * 144 + ((uint64_t)(v3 >> 4) * 2320 + *(uint64_u *)&g_147666a30);
    v5 = v3 != -1 ? v4 + 16 : 0;
    if (v3 != -1) {
        v6 = (void *)(v4 + 104);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v8 = (void *)((v5 + 23) & 0xfffffffffffffff0);
            ((fn_t)v7)(v8, v2, *(uint64_u *)(v4 + 128), v1 == 7);
            v9 = (void *)(v4 + 120);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                ((fn_t)v10)(v8);
            }
            *(uint64_u *)v9 = 0;
            *(uint128_u *)v6 = 0;
        }
    }
    a1->f0x90_64 = 0;
    *(uint128_u *)&a1->f0x80_32 = 0;
    v11 = (struct s_141f79130_0 *)a1->f0x98_64;
    if (v11 != NULL) {
        sub_142489320(v11);
        a1->f0x98_64 = 0;
    }
    return;
}
