#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142086790.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_14653d410 *class_14653d410::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14653d410_vtbl *)((void *)&g_14653d410));
    this->f0x80_32 = 0;
    this->f0x98_64 = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 160)));
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 284) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 320)));
    return this;
}
