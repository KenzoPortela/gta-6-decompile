#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1470.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/camera/camera_140f5db90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1456d1470(void *a1, uint32_t a2)
{
    struct s_140f5dd90_0 *v1;
    void *v2, *v3, *v4;
    struct s_140f5db90_1 *v5;
    uint64_t v6;

    v1 = (struct s_140f5dd90_0 *)sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = a1 + (uint64_t)a2 * 184;
    v3 = v2 + 9760;
    v4 = v2 + 9768;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_140f5db90(a1, v5, v1);
    }
    if (*(uint64_u *)(v2 + 9776) != 0) {
        sub_140f5cfd0(v3, v1, 0);
    }
    v6 = *(uint64_u *)v4;
    if (v6 != 0) {
        sub_140f5d2f0(a1 + 0x46d0, v6);
    }
    sub_1409c4330(v3); return;
}
