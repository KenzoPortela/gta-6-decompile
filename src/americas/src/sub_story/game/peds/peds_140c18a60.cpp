#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405daee0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_145497740.h"

int32_t class_1461dd890::vf9()
{
    uint128_t xmm0;
    uint128_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140c18ac0(this) != 0) {
        ((void (*)(FD_ANYARGS))sub_145497740)(this,   &xmm0);
    }
    v1 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)this->f0x58_32 * 0.05f), 0, 32);
    v2 = this->vt->vf5(this, v1);
    return sub_1405daf30(((struct class_1461dcdf0 *)(this)), (uint16_t)v2, v1);
}

int8_t sub_140c18ac0(struct class_1461dd890 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(*(float_u *)(g_14758fc20 + ((uint64_t)*(uint8_t *)&g_14758fc2c << 2))) + a1->f0x54_32 < v1), 0)) {
            a1->f0x5c_8 = 1;
            a1->f0x54_32 = v1;
            return 1 & 1;
        }
        return a1->f0x5c_8 & 1;
    }
    return 0 & 1;
}
