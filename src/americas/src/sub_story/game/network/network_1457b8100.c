#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457b8100.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571de80.h"

void sub_1457b8100(struct s_1457b8100_0 *a1, struct s_14571de80_0 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x4c58_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x4c50_64;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != (uint64_t)a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_140d466f0(a1->f0xa0_64, v3, 1);
    sub_14571de80(a2, 1);
    sub_1445b1980((void *)a1 + 0x4c50, v3); return;
}
