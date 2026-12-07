#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f430.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_146643080::vf4()
{
    void *v1, *v2;
    float v3, v4;
    uint128_t v5;
    uint64_t v6;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            v2 = ((char *)(v1)) + 408;
            v3 = *(float_u *)(*(uint64_u *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(v2))))) + 104) + 4340);
            v4 = *(float_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(v2))))) + 8);
            v5 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & (uint128_t)as_u32(v3 / v4);
            v6 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v5) & v_fcmp_ole32x4(v5, (uint128_t)this->f0x14_32));
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
