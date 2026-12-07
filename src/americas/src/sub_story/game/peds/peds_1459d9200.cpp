#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d9200.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/audio/audio_141cbab60.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_144281bb0.h"

struct class_1465bb870 *class_146648160::vf1()
{
    struct class_1465bb870 *v1;

    v1 = (struct class_1465bb870 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb870 *class_1465bb870::ctor(struct class_146648160 *a2)
{
    ((struct class_1465c03a0 *)((struct class_1465c03a0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb870_vtbl *)((void *)&g_1465bb870));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 128)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 160)))->ctor();
    return this;
}
