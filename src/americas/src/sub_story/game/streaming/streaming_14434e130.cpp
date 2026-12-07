#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e130.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"
#include "americas/src/sub_story/game/system/system_14434dee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9420 *sub_14434e130(void)
{
    struct class_1465e9420 *v1;

    v1 = (struct class_1465e9420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9420_vtbl *)((void *)&g_1465e9420));
    }
    return v1;
}

void sub_14434e170(uint64_t a1, struct class_1465e9420 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)a2))->ctor();
        a2->vt = ((struct class_1465e9420_vtbl *)((void *)&g_1465e9420));
    }
    return;
}

struct class_1465e9420 *class_1465e9420::vf1()
{
    struct class_1465e9420 *v1;

    v1 = (struct class_1465e9420 *)sub_144f97130(24);
    ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9420_vtbl *)((void *)&g_1465e9420));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    return v1;
}
