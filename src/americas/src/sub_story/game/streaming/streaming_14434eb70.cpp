#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434eb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e96c0 *sub_14434eb70(void)
{
    struct class_1465e96c0 *v1;

    v1 = (struct class_1465e96c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e7ba0 *)((struct class_1465e7ba0 *)v1))->ctor();
        v1->vt = ((struct class_1465e96c0_vtbl *)((void *)&g_1465e96c0));
    }
    return v1;
}

void sub_14434ebb0(uint64_t a1, struct class_1465e96c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7ba0 *)((struct class_1465e7ba0 *)a2))->ctor();
        a2->vt = ((struct class_1465e96c0_vtbl *)((void *)&g_1465e96c0));
    }
    return;
}

struct class_1465e96c0 *class_1465e96c0::vf1()
{
    struct class_1465e96c0 *v1;
    void *v2;

    v1 = (struct class_1465e96c0 *)sub_144f97130(64);
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)v1)) + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    ((struct class_1465e7ba0 *)((struct class_1465e7ba0 *)v1))->ctor();
    v1->vt = ((struct class_1465e96c0_vtbl *)((void *)&g_1465e96c0));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_8 = this->f0x30_8;
    v1->f0x31_8 = this->f0x31_8;
    return v1;
}
