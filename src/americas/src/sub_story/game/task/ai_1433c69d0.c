#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c69d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1433c6940.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t sub_1433c69d0(struct s_1433c69d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_1433c69d0_33 *v3;
    void *v7;

    v1 = sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14ab56668;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        v1 = v4;
    } else {
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            v1 = v4;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                return sub_1433c6940(v7 + v4 * v3->f0x8_32, a1->f0x0_64);
            }
            v1 = v4;
        }
    }
    return v1;
}
