#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813bd0.h"

struct class_146719fd0 *sub_144ca1df0(void)
{
    struct class_146719fd0 *v1;

    v1 = (struct class_146719fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146719fd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca1e20(uint64_t a1, struct class_146719fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719fd0 *)(a2))->ctor(); return;
}

struct class_146719fd0 *class_146719fd0::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146719fd0_vtbl *)((void *)&g_146719fd0));
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)this + 48)))->ctor();
    this->f0x60_32 = 0x3f000000;
    return this;
}

struct class_146719fd0 *class_146719fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146719fd0_vtbl *)((void *)&g_146719fd0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
