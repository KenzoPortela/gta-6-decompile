#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9ac0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b351c0.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"

struct s_141b351d0_1 *class_1461d8dd0::vf12()
{
    uint64_t v1;
    struct s_144dd9ac0_16 *v2;

    v1 = (uint64_t)this->vt->vf6;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461d96f0__vf6), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1461d9dc0__vf6), 0)) {
            v2 = (struct s_144dd9ac0_16 *)((fn_t)v1)(this, class_1461d9dc0__vf6);
        } else {
            v2 = (struct s_144dd9ac0_16 *)((void * (*)(FD_ANYARGS))class_1461d9dc0__vf6)((struct class_1461d9dc0 *)this, 16);
        }
    } else {
        v2 = (struct s_144dd9ac0_16 *)((uint64_t (*)(FD_ANYARGS))class_1461d96f0__vf6)((struct class_1461d96f0 *)this, 48);
    }
    return v2;
}

void *class_1461d9dc0__vf6(struct class_1461d9dc0 *self)
{
    struct s_144dd9b10_32 *v1;

    v1 = (struct s_144dd9b10_32 *)self->f0x3f0_64;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x48_64;
}

uint64_t class_1461d96f0__vf6(struct class_1461d96f0 *self)
{
    struct s_144dd9b30_32 *v1;
    uint64_t v2;

    v1 = (struct s_144dd9b30_32 *)((struct class_1461d96f0 *)(self))->vf28();
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 160);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465fb190__vf20), 0)) {
        return ((fn_t)v2)(v1, 0);
    }
    return class_1465fb190__vf20((struct class_1465fb190 *)v1, 0);
}
