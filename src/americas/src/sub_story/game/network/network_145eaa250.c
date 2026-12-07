#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eaa250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_145eaa1b0.h"

struct s_145eaa250_0 *sub_145eaa250(struct s_145eaa250_0 *a1, struct s_145eaa250_1 *a2)
{
    struct s_140596d10_2 *v1;
    struct s_140596d10_0 *v2;

    if ((void *)a1 == a2) {
        return a1;
    }
    if ((a1->f0x18_8 & 0x40) != 0) {
        sub_140eaec00(a1, a1->f0x20_64);
        a1->f0x10_64 = 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    v1 = (struct s_140596d10_2 *)a2->f0x20_64;
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x28_64 = a2->f0x28_64;
    if ((a2->f0x18_8 & 0x40) != 0) {
        v2 = (struct s_140596d10_0 *)a2->f0x10_64;
        a1->f0x10_64 = (uint64_t)v2;
        sub_140596d10(v2, a1, v1);
    }
    return a1;
}
