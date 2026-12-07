#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2a40.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/audio/audio_141cbbdf0.h"
#include "americas/src/sub_story/game/peds/peds_144276b20.h"

struct class_1465bb360 *class_146648060::vf1()
{
    struct class_1465bb360 *v1;

    v1 = (struct class_1465bb360 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb360 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb360 *class_1465bb360::ctor(struct class_146648060 *a2)
{
    ((struct class_1465bff40 *)((struct class_1465bff40 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb360_vtbl *)((void *)&g_1465bb360));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 144)))->ctor();
    this->f0xc0_32 = 0;
    this->f0x45_8 = 1;
    return this;
}
