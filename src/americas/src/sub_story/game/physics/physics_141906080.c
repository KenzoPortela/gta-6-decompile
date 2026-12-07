#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141906080.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

__regs_t sub_141906080(struct s_141906080_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_141906080_33 *v1;
    uint64_t v2;
    void *v3;
    uint32_t local_1c;

    v1 = (struct s_141906080_33 *)sub_14058c770(a1->f0x1c_32);
    if ((uint8_t)(uint64_t)v1 == a2) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (a2 == 0) {
        a1->f0x1c_32 = 0;
    } else {
        sub_144fde940(&local_1c);
        a1->f0x1c_32 = local_1c;
        v2 = sub_141906100(*(uint32_u *)(a1->f0x20_64 + 140));
        sub_141906110((void *)a1 + 28, (uint32_t)v2);
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 384);
    if (v1 != NULL) {
        v3 = (void *)v1->f0x38_64;
        if (v3 != NULL) {
            return __tailcall(sub_145308840(v3));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int32_t sub_141906100(uint32_t a1)
{
    return a1 * 60;
}

void sub_141906110(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = add_carry_u32(a2, v1) ? 0xffffffff : a2 + v1;
    return;
}
