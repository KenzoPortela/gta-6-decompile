#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b204d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/weapons/weapons_1449417a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1449417b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_146698188 *sub_145b204d0(void)
{
    struct class_146698188 *v1;

    v1 = (struct class_146698188 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146698188 *)(v1))->ctor();
    }
    return v1;
}

struct class_146698188 *class_146698188::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_146698188_vtbl *)((void *)&g_146698188));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
