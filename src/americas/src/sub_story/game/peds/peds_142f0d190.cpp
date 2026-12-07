#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d190.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/peds/peds_142f0d2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ac180 *sub_142f0d190(void)
{
    struct class_1463ac180 *v1;

    v1 = (struct class_1463ac180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1463ac180_vtbl *)((void *)&g_1463ac180));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142f0d1d0(uint64_t a1, struct class_1463ac180 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1463ac180_vtbl *)((void *)&g_1463ac180));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_1463ac180__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142f0d2a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1463ac180__vf1(uint64_t a1, void *a2)
{
    sub_142f0d2a0(a2);
    return a2;
}

struct class_1463ac180 *class_1463ac180::vf5()
{
    struct class_1463ac180 *v1;

    v1 = (struct class_1463ac180 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ac180_vtbl *)((void *)&g_1463ac180));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
