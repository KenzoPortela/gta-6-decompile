#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141522a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/audio/audio_14134fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"

struct class_14667eec0 *sub_141522a60(struct class_14667eec0 *a1, struct s_140508e80_0 *a2)
{
    ((struct class_146197250 *)((struct class_146197250 *)a1))->ctor();
    a1->f0x4b_8 = a1->f0x4b_8 | 1;
    sub_141522ad0(a1, a2, 0);
    return a1;
}

struct class_146197250 *class_146197250::ctor()
{
    this->vt = ((struct class_146197250_vtbl *)((void *)&g_146197250));
    this->f0x8_64 = 0x7fffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 43) = v256(0, 0, 0, 0);
    this->f0x4b_8 = 91;
    return this;
}
