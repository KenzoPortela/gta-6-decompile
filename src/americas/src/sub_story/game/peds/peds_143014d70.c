#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_1410853e0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_143014d70(struct s_143014d70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v8;
    struct s_143014d70_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_143014d70_33 *v9;
    uint32_t local_24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xe0_8 & 0x40) != 0 || a1->f0x6e_8 != 0 || (a1->f0xb0_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0x100_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = sub_144f68b80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
        sub_141c89ea0(&local_24, a1->f0xb8_32, v2);
        if (v7 != 0) {
            v8 = *(uint32_u *)sub_140081740(v7, local_24);
            v9 = (struct s_143014d70_33 *)sub_1452fb8a0(v8, 0);
            if (v9 != NULL && (v9->f0xaca8_8 & 1) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
