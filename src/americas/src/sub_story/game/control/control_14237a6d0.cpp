#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237a6d0.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/streaming/streaming_14237a7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461ca240 *sub_14237a6d0(void)
{
    struct class_1461ca240 *v1;

    v1 = (struct class_1461ca240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ca240 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237a700(uint64_t a1, struct class_1461ca240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca240 *)(a2))->ctor(); return;
}

struct class_1461ca240 *class_1461ca240::ctor()
{
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)this))->ctor();
    this->vt = ((struct class_1461ca240_vtbl *)((void *)&g_1461ca240));
    this->f0x8_64 = 0;
    this->f0xd_64 = 0;
    return this;
}

int8_t class_1461ca240__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237a7f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ca240__vf1(uint64_t a1, void *a2)
{
    sub_14237a7f0(a2);
    return a2;
}

struct class_1461ca240 *class_1461ca240::vf5()
{
    struct class_1461ca240 *v1;

    v1 = (struct class_1461ca240 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461ca240_vtbl *)((void *)&g_1461ca240));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_32 = this->f0x10_32;
        v1->f0x14_8 = this->f0x14_8;
    }
    return v1;
}
