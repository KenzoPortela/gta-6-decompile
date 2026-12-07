#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d11c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/scene/scene_1438329b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_14589d630.h"

void sub_143d11c60(struct s_143d11c60_0 *a1)
{
    struct s_143d11c60_32 *v1;
    uint32_t v2, v5;
    struct s_143d11c60_35 *v3;
    struct s_143d11c60_36 *v4;
    struct s_143d11c60_38 *v6;
    uint64_t v7;

    v1 = (struct s_143d11c60_32 *)a1->f0x20_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = v1->f0x9c_32;
        if ((*(uint8_t *)(sub_144db6340(v2) + 1696) & 4) == 0) {
            sub_1438329b0(v1, 0);
            break;
        }
        v1 = *(ptr_u *)(sub_144e2a320(v2) + 32);
    }
    v3 = (struct s_143d11c60_35 *)a1->f0x28_64;
    for (; v3 != NULL; v3 = v4->f0x28_64) {
        v5 = v3->f0x9c_32;
        v4 = (struct s_143d11c60_36 *)sub_144e2a320(v5);
        if ((*(uint8_t *)(sub_144db6340(v5) + 1696) & 4) == 0) {
            sub_1438329b0(v4->f0x20_64, 0);
            break;
        }
    }
    v6 = (struct s_143d11c60_38 *)sub_140830a90(a1->f0x3c_32);
    if (v6 != NULL) {
        sub_14589d750(v6);
        v7 = sub_140830ac0(v6->f0xb0_32);
        if (v7 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
            sub_141a01310(v6, a1->f0x20_64);
        }
    }
    sub_141a01390(a1, 0); return;
}
