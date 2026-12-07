#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fab30 *sub_142890270(void)
{
    struct class_1462fab30 *v1;

    v1 = (struct class_1462fab30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1462fab30 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428902a0(uint64_t a1, struct class_1462fab30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fab30 *)(a2))->ctor(); return;
}

struct class_1462fab30 *class_1462fab30::ctor()
{
    this->vt = ((struct class_1462fab30_vtbl *)((void *)&g_1462fab30));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 57) = v256(0, 0, 0, 0);
    return this;
}
