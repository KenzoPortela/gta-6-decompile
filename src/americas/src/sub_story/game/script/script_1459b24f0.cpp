#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b24f0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1412d0050.h"
#include "americas/src/sub_story/game/audio/audio_142f169a0.h"
#include "americas/src/sub_story/game/audio/EarlyResetTrackingActivation.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639c610 *class_14639c5e0::vf1()
{
    struct class_14639c610 *v1;

    v1 = (struct class_14639c610 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639c610 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639c610 *class_14639c610::ctor(struct class_14639c5e0 *a2)
{
    void *v1, *v2;

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639c610_vtbl *)((void *)&g_14639c610));
    this->f0x10_64 = 0;
    if (a2 != NULL) {
        v1 = (void *)a2->f0x10_64;
        if (v1 != NULL) {
            this->f0x10_64 = VCALL(v1, 1)(v1);
        }
    }
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 57)(v2, 0);
    }
    return this;
}
