#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144370310.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

void sub_144370310(struct s_144370310_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v9;
    void *v4, *v5;
    uint32_t v7, v8;

    v1 = a1->f0x64_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 4) - 16;
    v3 = v1;
    for (;;) {
        v4 = (void *)a1->f0x68_64;
        v5 = v4 + v2;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 == 0) {
            v7 = a1->f0x64_32;
            if (v3 == v7) {
                v8 = v7;
            } else {
                *(uint128_u *)v5 = *(uint128_u *)(v4 + ((uint64_t)(v7 - 1) << 4));
                v8 = a1->f0x64_32;
            }
            a1->f0x64_32 = v8 - 1;
        } else {
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                ((fn_t)v6)(a2, a3);
            } else {
                ((fn_t)v6)(v9, a2, a3);
            }
        }
        if (v3 > 1) {
            v2 = v2 - 16;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
