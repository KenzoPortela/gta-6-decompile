#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1458691a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_1412b5f50.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_141b61ba0.h"

struct class_1465bb3d0 *class_146648080::vf1()
{
    struct class_1465bb3d0 *v1;

    v1 = (struct class_1465bb3d0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb3d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb3d0 *class_1465bb3d0::ctor(struct class_146648080 *a2)
{
    ((struct class_1465bffb0 *)((struct class_1465bffb0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb3d0_vtbl *)((void *)&g_1465bb3d0));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    this->f0x80_64 = 0;
    return this;
}
