#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14545b080.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145f05810.h"

void sub_14545b080(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_14545b080_32 *v5;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(uint64_u *)(v5->f0x0_64 + 32);
        if (v6 == (uint64_t)sub_145955790) goto continue_b3;
        if (v6 != (uint64_t)class_1465b7d20__vf4) {
            ((fn_t)v6)(v5);
        } else {
            sub_140a88460(v5);
        }
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
