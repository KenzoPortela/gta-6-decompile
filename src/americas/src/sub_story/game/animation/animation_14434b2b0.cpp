#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14434b2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"
#include "americas/src/sub_story/game/streaming/streaming_14434afb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9660 *sub_14434b2b0(void)
{
    struct class_1465e9660 *v1;

    v1 = (struct class_1465e9660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e8190 *)((struct class_1465e8190 *)v1))->ctor();
        v1->vt = ((struct class_1465e9660_vtbl *)((void *)&g_1465e9660));
    }
    return v1;
}

void sub_14434b2f0(uint64_t a1, struct class_1465e9660 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e8190 *)((struct class_1465e8190 *)a2))->ctor();
        a2->vt = ((struct class_1465e9660_vtbl *)((void *)&g_1465e9660));
    }
    return;
}

struct class_1465e9660 *class_1465e9660::vf1()
{
    struct class_1465e9660 *v1;

    v1 = (struct class_1465e9660 *)sub_144f97130(48);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    ((struct class_1465e8190 *)((struct class_1465e8190 *)v1))->ctor();
    v1->vt = ((struct class_1465e9660_vtbl *)((void *)&g_1465e9660));
    v1->f0x8_8 = this->f0x8_8;
    v1->f0xc_64 = this->f0xc_64;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    return v1;
}
