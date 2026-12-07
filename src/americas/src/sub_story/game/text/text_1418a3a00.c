#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a3a00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d710.h"

void sub_1418a3a00(struct s_1418a3a00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_144d9d710_0 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        memcpy(v4, v2, (v5 << 2) + (v5 << 3));
    }
    if (a3 != a2) {
        v6 = (v5 << 2) + (v5 << 3);
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                sub_144d9d710(v7);
            }
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
