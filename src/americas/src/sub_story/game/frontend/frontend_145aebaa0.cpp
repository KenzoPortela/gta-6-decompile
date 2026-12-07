#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aebaa0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e800.h"
#include "americas/src/sub_story/game/weapons/weapons_144231170.h"

struct class_1465b9000 *class_146646700::vf1()
{
    struct class_1465b9000 *v1;

    v1 = (struct class_1465b9000 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9000 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9000 *class_1465b9000::ctor(struct class_146646700 *a2)
{
    ((struct class_1465bde00 *)((struct class_1465bde00 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9000_vtbl *)((void *)&g_1465b9000));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 144)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 192)))->ctor();
    return this;
}
