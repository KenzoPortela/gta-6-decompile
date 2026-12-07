#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b83b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"

int8_t class_146353400::vf29(struct s_1400016d0_33 *a2)
{
    struct s_14170c7a0_0 *v1;
    struct s_1457b83b0_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10;
    void *v8;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14170c7a0_0 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14170c7a0(v1, a2, ((uint64_t)(local_4c)), this->f0x170_64, 1) == 0) {
        return 0;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = this->f0x17c_32;
    if (v4 != 0) {
        v5 = v3 & 0x1ffff;
        v6 = (uint64_t)v4 << 2;
        v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v8 = (void *)this->f0x180_64;
        v9 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v8)) + v9) == v7) {
                return 0;
            }
            v9 = v9 + 4;
            if (v6 == v9) break;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    v10 = sub_145206b00(((struct s_1400525e0_33 *)(v1)), &local_48, 0);
    return (uint8_t)v10 ^ 1;
}
