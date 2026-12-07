#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559900 *sub_143e28510(void)
{
    struct class_146559900 *v1;

    v1 = (struct class_146559900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146559900 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e28540(uint64_t a1, struct class_146559900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559900 *)(a2))->ctor(); return;
}

struct class_146559900 *class_146559900::ctor()
{
    this->vt = ((struct class_146559900_vtbl *)((void *)&g_146559900));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

struct class_14659e650 *class_146559900__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c4e598));
}

struct class_146559900 *class_146559900::vf3()
{
    struct class_146559900 *v1;
    v256_t v2;

    v1 = (struct class_146559900 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559900_vtbl *)((void *)&g_146559900));
        v2 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
    }
    return v1;
}
