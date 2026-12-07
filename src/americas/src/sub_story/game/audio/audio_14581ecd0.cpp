#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581ecd0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/streaming/streaming_143610700.h"

struct class_146477180 *class_1464775f0::vf1(uint64_t a2)
{
    struct class_146477180 *v1;

    v1 = (struct class_146477180 *)sub_1408e6090();
    if (v1 != NULL) {
        ((struct class_146477180 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_146477180 *class_146477180::ctor(uint64_t a2, struct class_1464775f0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_146477180_vtbl *)((void *)&g_146477180));
    this->f0x20_64 = 0;
    return this;
}
