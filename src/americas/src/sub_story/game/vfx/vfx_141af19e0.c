#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af19e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ae0.h"
#include "americas/src/sub_story/game/network/network_143df9f60.h"

int32_t sub_141af19e0(struct s_141af1ae0_1 *a1, struct s_141af1ae0_0 *a2, struct s_141af19e0_2 *a3, uint32_t a4)
{
    uint64_t r14;
    struct s_141af19e0_32 *v1;
    uint64_t v2, v3, v4, v7;
    struct s_141af19e0_33 *v5;
    struct s_141af19e0_34 *v6;
    uint8_t v8;

    v1 = (struct s_141af19e0_32 *)sub_141af1ae0(a2, a1);
    if (a4 == 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 0;
    v2 = 0;
    for (;;) {
        v4 = v1->f0x0_64 + ((v1->f0xd_8 + v3) << 4);
        v5 = (struct s_141af19e0_33 *)sub_143dfae80(*(uint32_u *)(v4 + 4), a2);
        v6 = *(ptr_u *)((void *)a3 + a3->f0x10_32 * (uint32_t)v3 + 40);
        if (v6 == NULL) {
            if ((v5->f0x6c_8 & 0x1c) != 0) break;
        } else {
            v7 = v6->f0x10_64;
            v8 = *(uint8_t *)(v4 + 12);
            if (((((uint8_t)v7 >> 1) ^ v8) & 1) != 0) break;
            if ((uint8_t)(((uint32_t)v7 & 3) == 1) != (v8 & 2) >> 1) break;
            if ((uint8_t)sub_1407c62b0(v5, v7 & 0xfffffffffffffff8) == 0) break;
        }
        v3 = v3 + 1;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 >= a4);
        if (a4 == (uint32_t)v3) break;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
