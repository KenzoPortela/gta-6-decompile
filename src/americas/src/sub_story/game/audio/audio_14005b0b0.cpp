#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_143be2650.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void class_146535450::sub_14005b0b0()
{
    void *v1, *v5;
    struct s_14005b0b0_32 *v2;
    uint128_t v3, v6;
    float v4, v7;
    uint64_t local_c50;
    uint8_t local_c48[16];
    uint8_t local_c38[24];
    uint8_t local_718[1680];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v1)) + 54) & 0x10) == 0) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c38)), ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_c38, *(uint32_u *)&local_c38[20]) == 0) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_718)), ((struct class_1461bf888 *)(local_c38)), 0);
    *(ptr_u *)local_c48 = local_718;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v2 = ((struct s_14005b0b0_32 *)(*(ptr_u *)local_c48));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v2->f0x66c_f32;
            if (v4 == 0.0f) goto continue_b10;
            v5 = *(ptr_u *)(((char *)(v1)) + 56);
            if (v5 == NULL) {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(this->f0x8_64,   &v6);
                v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0001f) & as_u32(1.0f / as_f32((uint32_t)v6)));
            } else {
                sub_144e3ba40(v2->f0x650_64, &local_c50);
                v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, local_c50, 0, 0));
            }
            v3 = (uint128_t)as_u32(v4 * v7 / (1.0f + v2->f0x58c_f32) + as_f32((uint32_t)v3));
        continue_b10:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
            v2 = ((struct s_14005b0b0_32 *)(*(ptr_u *)local_c48));
        } while (v2 != NULL);
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_718)));
    sub_143be2650(v1, ((struct s_140acc3f0_0 *)(local_c38)), v3);
    return;
}
