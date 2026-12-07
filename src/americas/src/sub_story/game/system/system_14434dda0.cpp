#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14434dda0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9300 *sub_14434dda0(void)
{
    struct class_1465e9300 *v1;

    v1 = (struct class_1465e9300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9300_vtbl *)((void *)&g_1465e9300));
    }
    return v1;
}

void sub_14434dde0(uint64_t a1, struct class_1465e9300 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)a2))->ctor();
        a2->vt = ((struct class_1465e9300_vtbl *)((void *)&g_1465e9300));
    }
    return;
}

struct class_1465e9300 *class_1465e9300::vf1()
{
    struct class_1465e9300 *v1;

    v1 = (struct class_1465e9300 *)sub_144f97130(32);
    ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9300_vtbl *)((void *)&g_1465e9300));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return v1;
}
