#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145968220.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfad0.h"
#include "americas/src/sub_story/game/stats/stats_141c84c40.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1465c09e0 *class_1465c09e0::deleting_dtor(uint32_t a2)
{
    struct s_145968220_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c09e0::dtor()
{
    this->vt = ((struct class_1465c09e0_vtbl *)((void *)&g_1465c09e0));
    sub_1459682a0(this);
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfbc0 *)((struct class_1465bfbc0 *)this))->deleting_dtor(); return;
}

void sub_1459682a0(struct class_1465c09e0 *a1)
{
    struct s_1459682a0_32 *v1;
    void *v2;
    uint64_t local_18;

    v1 = (struct s_1459682a0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 88);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)a1)) + 96);
        }
    }
    return;
}
