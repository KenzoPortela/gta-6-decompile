#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a10760.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/audio/audio_141cc4cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144272920.h"

struct class_1465bb210 *class_146647da0::vf1()
{
    struct class_1465bb210 *v1;

    v1 = (struct class_1465bb210 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb210 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb210 *class_1465bb210::ctor(struct class_146647da0 *a2)
{
    ((struct class_1465bfdf0 *)((struct class_1465bfdf0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb210_vtbl *)((void *)&g_1465bb210));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 144)), 0.0f, 0.0f);
    this->f0xa8_64 = 0;
    return this;
}
