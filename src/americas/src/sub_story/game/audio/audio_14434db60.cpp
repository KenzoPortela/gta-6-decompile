#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434db60.h"
#include "americas/src/sub_story/game/audio/audio_14434d820.h"
#include "americas/src/sub_story/game/system/system_14434d890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e93c0 *sub_14434db60(void)
{
    struct class_1465e93c0 *v1;

    v1 = (struct class_1465e93c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
        v1->vt = ((struct class_1465e93c0_vtbl *)((void *)&g_1465e93c0));
    }
    return v1;
}

void sub_14434dba0(uint64_t a1, struct class_1465e93c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d00 *)((struct class_1465e7d00 *)a2))->ctor();
        a2->vt = ((struct class_1465e93c0_vtbl *)((void *)&g_1465e93c0));
    }
    return;
}

struct class_1465e93c0 *class_1465e93c0::vf1()
{
    struct class_1465e93c0 *v1;

    v1 = (struct class_1465e93c0 *)sub_144f97130(32);
    ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
    v1->vt = ((struct class_1465e93c0_vtbl *)((void *)&g_1465e93c0));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    return v1;
}
