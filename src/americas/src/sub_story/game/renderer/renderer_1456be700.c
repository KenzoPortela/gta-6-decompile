#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be700.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1456be700(struct s_1456be700_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_145189ef0_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1); return;
    }
    v4 = v1 + (v2 << 4) - 8;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_145189ef0(v5);
        }
        v4 = v4 - 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v1); return;
}
