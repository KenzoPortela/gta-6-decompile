#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364a7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_143646bf0.h"
#include "americas/src/sub_story/game/script/script_14364a720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

void *class_14647d230::vf4(void *a2, struct s_14364a7a0_2 *a3)
{
    struct s_14364a7a0_32 *v1;
    uint128_t v2;
    float v3;
    struct s_14364a7a0_33 *v4;
    struct s_14364a7a0_34 *v5;

    v1 = (struct s_14364a7a0_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = as_f32((uint32_t)v2) + this->f0x18_f32;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(1.5707964f > f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) << 2) + 28);
        return a2;
    }
    v4 = (struct s_14364a7a0_33 *)sub_144fa1050(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v4->f0x8_64,   &v2);
        v5 = (struct s_14364a7a0_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144))) != 0) {
                v2 = v5->f0x624c_32;
            }
        }
    }
    v3 = as_f32((uint32_t)v2) + this->f0x18_f32;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(1.5707964f > f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) << 2) + 28);
    return a2;
}
