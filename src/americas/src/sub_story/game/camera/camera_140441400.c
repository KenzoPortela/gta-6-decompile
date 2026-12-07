#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140441400.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

struct s_140441400_0 *sub_140441400(struct s_140441400_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    sub_140038160(*(uint64_u *)a2, (void *)a1 + 44);
    sub_144db82a0(*(uint64_u *)a2, (void *)a1 + 52);
    sub_144db82a0(*(uint64_u *)a2, (void *)a1 + 60);
    sub_144db82a0(*(uint64_u *)a2, (void *)a1 + 68);
    sub_144db82a0(*(uint64_u *)a2, (void *)a1 + 76);
    v1 = a1->f0x34_64;
    if (v1 != 0) {
        sub_1404414e0(v1, a2);
    }
    v2 = a1->f0x3c_64;
    if (v2 != 0) {
        sub_1404414e0(v2, a2);
    }
    v3 = a1->f0x44_64;
    if (v3 != 0) {
        sub_1404414e0(v3, a2);
    }
    v4 = a1->f0x4c_64;
    if (v4 != 0) {
        sub_1404414e0(v4, a2);
    }
    v5 = (void *)a1->f0x2c_64;
    if (v5 != NULL) {
        sub_1404414d0(v5, a2);
    }
    return a1;
}

void sub_1404414d0(void *a1, void *a2)
{
    sub_1404414f0(a1, a2); return;
}

void sub_1404414e0(struct s_140441400_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140441400(a1, a2); return;
    }
    return;
}

void *sub_1404414f0(void *a1, void *a2)
{
    sub_144ec5700(*(uint64_u *)a2, a1 + 8);
    sub_140324ef0(*(uint64_u *)a2, a1 + 16);
    return a1;
}
