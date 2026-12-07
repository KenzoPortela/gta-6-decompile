#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab200.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/physics/physics_1414e4b50.h"
#include "americas/src/sub_story/game/audio/audio_14245c660.h"

struct class_1461d9010 *class_1461d9010::ctor()
{
    uint128_t v1;

    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->ctor((uint64_t)(&v1));
    this->vt = ((struct class_1461d9010_vtbl *)((void *)&g_1461d9010));
    this->f0x3e8_64 = 0;
    this->f0x3f0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1012) = v_eq32x4(v1, v1);
    this->f0x388_32 = 1;
    return this;
}
