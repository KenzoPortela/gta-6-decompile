#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445961b0.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"

uint64_t sub_1445961b0(struct s_1445961b0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 10)(v1, a2 + 8, 0);
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint64_u *)v2 = a1->f0x10_64;
        a1->f0x10_64 = v2;
        v3 = v2 + 8;
    }
    return v3;
}
