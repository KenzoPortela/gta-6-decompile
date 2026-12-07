#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884260.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141884260(struct s_141884260_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    struct s_1400b25e0_0 *v5;
    void *v8;
    uint32_t local_24;

    local_24 = a2;
    v1 = (int64_t)a3 << 2;
    v2 = (uint64_t)a1 + v1 + 0x10c90;
    if (*(uint32_u *)v2 == a2) {
        return;
    }
    v3 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v4 = sub_144e6ea40(*(uint32_u *)v3);
    if (v4 != 0) {
        v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v4);
        v6 = *(uint32_u *)(g_14653d758 + v1);
        if (a2 == 0) {
            sub_1400b25e0(v5, v6);
        } else {
            sub_1404b8950(v5, v6, &local_24, 0x8000);
        }
        v7 = sub_144d9f7c0(*(uint32_u *)v3);
        if (v7 != 0) {
            v8 = (void *)(v7 + 8144);
            sub_140a00ca0(v8);
            sub_140bd3520(v8);
        }
    }
    *(uint32_u *)v2 = a2;
    if (a3 == 0 && a1->f0x4c0_8 != 0) {
        sub_140450240((void *)a1 + 1236, 9, a2);
        a1->f0x20_8 = a1->f0x20_8 | 2;
    }
    return;
}
