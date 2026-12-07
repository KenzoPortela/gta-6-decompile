#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14573b590.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

struct class_14668a8a0 *class_14668a8a0::ctor(struct s_1401a8010_52 *a2, void *a3)
{
    uint128_t v1;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    this->vt = ((struct class_14668a8a0_vtbl *)((void *)&g_14668a8a0));
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    v1 = (uint32_t)as_u128(cosf(a2->f0x60_f32 * 0.017453292f));
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return this;
}
