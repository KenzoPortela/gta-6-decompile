#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d050.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417474a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127df0.h"
#include "americas/src/sub_story/game/animation/animation_143c46b80.h"
#include "americas/src/sub_story/game/text/text_143c46d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct class_146702620 *sub_144c7d050(uint64_t a1)
{
    struct class_146702620 *v1;

    v1 = (struct class_146702620 *)sub_144f97130(224);
    ((struct class_146702620 *)(v1))->ctor(a1);
    ((struct class_146702620 *)(v1))->sub_144c7d190();
    return v1;
}

void class_146702620::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6fd8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146702620::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x2040201;
    return;
}

int32_t class_146702620::vf15()
{
    struct s_143c46b80_0 *v1;

    v1 = (struct s_143c46b80_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        return sub_143c46b80(v1);
    }
    return 0;
}

int32_t class_146702620::sub_144c7d100(uint128_t a2, void *a3, uint8_t a4)
{
    struct s_143c46d80_0 *v1;
    uint128_t v2, v3;

    v1 = (struct s_143c46d80_0 *)this->f0xd0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    return sub_143c46d80(v1, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), as_f32((uint32_t)a2))), 0, 32), a3, a4);
}

void class_146702620::sub_144c7d190()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 != NULL) {
        this->f0xd0_64 = VCALL(v1, 1)(v1);
    }
    return;
}
