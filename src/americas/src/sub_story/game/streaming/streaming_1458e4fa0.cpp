#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4fa0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/control/control_1427e62a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462edca0 *sub_1458e4fa0(void)
{
    struct class_1462edca0 *v1;

    v1 = (struct class_1462edca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_1462edca0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462edca0 *class_1462edca0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462edca0_vtbl *)((void *)&g_1462edca0));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 104)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 120)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 152)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 168)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 184)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 216)))->ctor_2();
    this->f0xe8_32 = 0;
    this->f0x28_64 = 0;
    sub_1458e50b0(this, ((char *)((void *)this)) + 40);
    this->f0x20_64 = (uint64_t)this;
    return this;
}

struct class_1461c9550 *class_1461c9550::ctor_2()
{
    this->vt = ((struct class_1461c9550_vtbl *)((void *)&g_1461c9550));
    this->f0x8_32 = 0;
    this->f0xc_16 = 0;
    return this;
}

struct class_1462edca0 *sub_1458e50b0(struct class_1462edca0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427e65e0;
    return a1;
}
