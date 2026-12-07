#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144950c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1410 *sub_144950c80(void)
{
    struct class_1466a1410 *v1;

    v1 = (struct class_1466a1410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_144950cb0(uint64_t a1, struct class_1466a1410 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_1466a1410 *class_1466a1410::vf1()
{
    struct class_1466a1410 *v1;

    v1 = (struct class_1466a1410 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1410_vtbl *)((void *)&g_1466a1410));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}
