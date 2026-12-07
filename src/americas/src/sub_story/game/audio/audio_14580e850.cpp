#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e850.h"
#include "americas/src/sub_story/game/network/network_1411cc9a0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_141a40790.h"

struct class_1465b9cd0 *class_146647b60::vf1()
{
    struct class_1465b9cd0 *v1;

    v1 = (struct class_1465b9cd0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9cd0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b9cd0 *class_1465b9cd0::ctor_2(struct class_146647b60 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465b9cd0_vtbl *)((void *)&g_1465b9cd0));
    return this;
}
