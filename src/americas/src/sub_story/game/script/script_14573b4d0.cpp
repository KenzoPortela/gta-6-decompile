#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573b4d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_140653700.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

struct class_14668aef0 *class_14668aef0::ctor(struct s_1401ffbc0_0 *a2, void *a3)
{
    ((struct class_14668a800 *)((struct class_14668a800 *)this))->ctor(((struct s_14005bce0_47 *)(a2)), a3);
    this->vt = ((struct class_14668aef0_vtbl *)((void *)&g_14668aef0));
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 196) = v256(0, 0, 0, 0);
    this->f0xe4_64 = 0xffffffff;
    this->f0xec_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    this->f0x124_64 = 0xffffffff;
    this->f0x12c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_u *)(((char *)((void *)a2)) + 116);
    this->f0x140_32 = a2->f0x84_32;
    *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)this)) + 352) = v_shuffle64x2(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), (uint128_t)a2->f0x88_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)a2)) + 140), 0, 2);
    return this;
}
