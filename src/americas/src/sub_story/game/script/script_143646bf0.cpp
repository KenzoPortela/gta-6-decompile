#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143646bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_143646b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

int32_t class_14647d930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143646bf0_32 *v1;
    uint32_t v2;
    struct s_143646bf0_34 *v3;
    float v4, v5, v6;
    uint128_t v7;
    struct s_143646bf0_33 *v8;

    v1 = (struct s_143646bf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x10_8 != 1) {
        v3 = (struct s_143646bf0_34 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = 0.0f;
            v5 = this->f0x14_f32;
            v6 = this->f0x1c_f32;
            return (this->f0x20_8 != 0 ? (uint32_t)(v6 >= v4) : (uint32_t)(v4 > v6)) & (this->f0x18_8 != 0 ? (uint32_t)(v4 >= v5) : (uint32_t)(v4 > v5));
        }
        if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144))) == 0) {
            v4 = 0.0f;
            v5 = this->f0x14_f32;
            v6 = this->f0x1c_f32;
            return (this->f0x20_8 != 0 ? (uint32_t)(v6 >= v4) : (uint32_t)(v4 > v6)) & (this->f0x18_8 != 0 ? (uint32_t)(v4 >= v5) : (uint32_t)(v4 > v5));
        }
        v7 = v3->f0x624c_32;
    } else {
        v8 = (struct s_143646bf0_33 *)sub_144fa1050(v2);
        if (v8 == NULL) {
            v4 = 0.0f;
            v5 = this->f0x14_f32;
            v6 = this->f0x1c_f32;
            return (this->f0x20_8 != 0 ? (uint32_t)(v6 >= v4) : (uint32_t)(v4 > v6)) & (this->f0x18_8 != 0 ? (uint32_t)(v4 >= v5) : (uint32_t)(v4 > v5));
        }
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v8->f0x8_64,   &v7);
    }
    v4 = f32_fma(as_f32((uint32_t)as_u128(cosf(v7))), 0.5f, 0.5f);
    v5 = this->f0x14_f32;
    v6 = this->f0x1c_f32;
    return (this->f0x20_8 != 0 ? (uint32_t)(v6 >= v4) : (uint32_t)(v4 > v6)) & (this->f0x18_8 != 0 ? (uint32_t)(v4 >= v5) : (uint32_t)(v4 > v5));
}
