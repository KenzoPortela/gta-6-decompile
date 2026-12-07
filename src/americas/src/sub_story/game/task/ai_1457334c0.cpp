#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457334c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_14330eae0.h"
#include "americas/src/sub_story/game/system/system_14330eb70.h"
#include "americas/src/sub_story/game/system/system_14330ebd0.h"
#include "americas/src/sub_story/game/system/system_14330ecc0.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/script/script_14330f6f0.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#include "americas/src/sub_story/game/system/system_145d51870.h"

struct class_1463f0600 *class_1463f0600::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1;
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0600_vtbl *)((void *)&g_1463f0600));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x39e665be, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x9752184e, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xdc6cb343, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xda2d2c14, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x66c83505, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0x76e7fda9, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), 0x5ed90554, 0x336165a1, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 128)), 0x9a32aa0a, 0x336165a1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 144)), 0x875b5e28, 0xb951228b, 0xd609028b);
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_14330eae0, &local_28, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_145d51870)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 200, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330eb70)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 199, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330ebd0)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 201, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330ecc0)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 202, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330ee30)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 220, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457337c0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 221, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457337d0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 225, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457337e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 226, ((uint64_t)(&local_30)));
    *(uint64_u *)v1 = 0x1a4b1e0828c1baf5;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x76fb57678544f3fa;
    return this;
}

struct class_1463f0600 *class_1463f0600::sub_1457337c0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330eee0;
    return this;
}

struct class_1463f0600 *class_1463f0600::sub_1457337d0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330ef90;
    return this;
}

struct class_1463f0600 *class_1463f0600::sub_1457337e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330f030;
    return this;
}
