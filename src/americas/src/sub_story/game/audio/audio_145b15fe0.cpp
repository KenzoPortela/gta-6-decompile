#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b15fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c540.h"

struct class_1465f1cc0 *class_1465f1cc0::ctor()
{
    v256_t v1;

    ((struct class_1465f1c40 *)((struct class_1465f1c40 *)this))->ctor();
    v1 = *(v256_t *)&g_14617c040;
    this->vt = ((struct class_1465f1cc0_vtbl *)((void *)&g_1465f1cc0));
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v1;
    return this;
}
