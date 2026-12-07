#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420797e0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_140752a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"

struct class_14652ba50 *class_14652ba50::ctor_2(struct s_1400f4bb0_1 *a2, void *a3, uint8_t a4)
{
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_14652ba50_vtbl *)((void *)&g_14652ba50));
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 188) = v256(0, 0, 0, 0);
    this->f0xf0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x108_32 = 0xffffffff;
    ((struct class_14652b870 *)(this))->sub_140752a20(((struct s_140d72a80_0 *)(sub_140752a40(a2))));
    return this;
}
