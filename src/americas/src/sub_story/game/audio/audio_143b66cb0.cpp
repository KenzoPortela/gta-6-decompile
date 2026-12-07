#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b66cb0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c6e0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"

struct class_14652b9b0 *class_14652b9b0::ctor_2(uint64_t a2, struct s_140d72a80_0 *a3)
{
    uint64_t v1;

    v1 = sub_14504c7d0(a2);
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor_3(a3, 11, (uint32_t)v1);
    this->vt = ((struct class_14652b9b0_vtbl *)((void *)&g_14652b9b0));
    this->f0xa0_64 = (uint64_t)a3;
    this->f0xa8_64 = a2;
    sub_143b57280(a3);
    sub_14053ed90(this);
    return this;
}
