#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144fda6f0.h"

struct class_14667b090 *class_14667b090::ctor(void *a2, uint64_t x1)
{
    struct class_14667b090 *self = this;
    void *v1;
    uint128_t v2, v3;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667af70));
    self->f0x10_32 = 511;
    self->f0x14_64 = 0;
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0x3f8000003f800000;
    v1 = ((char *)((void *)self)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3d23d70a00000000;
    self->f0x3c_32 = 1;
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667b090));
    self->f0x10_8 = 3;
    self->f0x5c_32 = 0;
    self->f0x4c_32 = 0;
    v2 = *(uint128_t *)a2;
    v3 = v_fmuladd32x4(v_fneg32x4(v2), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    self->f0x30_64 = v3;
    self->f0x38_32 = (uint32_t)(v3 >> 64);
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3d23d70a, 0, 1, 2, 4);
    class_14667b090__vf24(self);
    return self;
}
