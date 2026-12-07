#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414330a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

void sub_1414330a0(struct s_1414330a0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_1414330a0_32 *v2;
    float v3, v4, v6, v7;
    struct s_1414330a0_33 *v5;
    uint8_t local_48[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    v3 = v2->f0x44_f32;
    *(float_u *)a2 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    v4 = v2->f0x34_f32;
    *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
    if (*(uint8_t *)(v1 + 48) == 2) {
        v5 = (struct s_1414330a0_33 *)sub_144e2a320(*(uint32_u *)(v1 + 156));
        if (v5 != NULL) {
            sub_14113c1f0(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_48);
            v6 = *(float_u *)&local_48[4];
            *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
            sub_140c45e50(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_48);
            v7 = *(float_u *)&local_48[4];
            *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
            if ((uint8_t)sub_1414331a0(a1->f0x8_64) != 0) {
                sub_144e9ec20(a2, a3); return;
            }
        }
    }
    return;
}

int32_t sub_1414331a0(uint64_t a1)
{
    uint64_t v1;
    struct s_1414331a0_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v2 = (struct s_1414331a0_32 *)sub_144e2a320(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            return sub_140a06b70(v2->f0x8_64, (uint8_t)v2->f0x14_32);
        }
    }
    return 0;
}
