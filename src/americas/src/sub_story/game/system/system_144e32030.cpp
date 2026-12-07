#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e32030.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/system/system_144e32150.h"

uint64_t class_14655e3d0::vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    uint64_t v1;

    v1 = ((struct class_14668c330 *)((struct class_14668c330 *)this))->vf8(a2, a3);
    this->f0x48_64 = (uint64_t)a2;
    return v1;
}

uint64_t class_14668c330::vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    sub_144e32150(((struct class_14655e3d0 *)(this)), a3);
    return sub_144e32090(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), a3, a2, 0);
}
