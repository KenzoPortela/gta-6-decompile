#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434d240.h"
#include "americas/src/sub_story/game/audio/audio_14434cda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9520 *sub_14434d240(void)
{
    struct class_1465e9520 *v1;

    v1 = (struct class_1465e9520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
        v1->vt = ((struct class_1465e9520_vtbl *)((void *)&g_1465e9520));
    }
    return v1;
}

void sub_14434d280(uint64_t a1, struct class_1465e9520 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)a2))->ctor();
        a2->vt = ((struct class_1465e9520_vtbl *)((void *)&g_1465e9520));
    }
    return;
}

struct class_1465e9520 *class_1465e9520::vf1()
{
    struct class_1465e9520 *v1;

    v1 = (struct class_1465e9520 *)sub_144f97130(40);
    ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
    v1->vt = ((struct class_1465e9520_vtbl *)((void *)&g_1465e9520));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_u *)(((char *)((void *)v1)) + 16) = *(uint128_u *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
