#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

int8_t sub_1402e94b0(struct s_1402e94b0_0 *a1, struct s_1402e94b0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_1402e94b0_32 *v2;
    struct s_1402e94b0_33 *v3;
    uint128_t v4;
    uint64_t v5, v6;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[40];
    uint8_t local_48[48];

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_1402e94b0_32 *)sub_144e63d10(v1);
        if (v2 != NULL && (v2->f0x224_8 & 0x40) != 0) {
            *(uint32_u *)a3 = 0;
            return 0;
        }
        v3 = (struct s_1402e94b0_33 *)sub_144dd1230(v1);
        if (v3 != NULL) {
            if ((v3->f0x10_8 & 1) != 0) {
                local_8c = 0;
                v4 = *(uint128_t *)a2;
                *(ptr_u *)local_48 = &local_8c;
                *(uint128_t *)local_78 = v4;
                *(uint64_u *)&local_78[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_78[24] = 0;
                *(v256_u *)&local_48[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_48[40] = 0;
                ((int32_t (*)(FD_ANYARGS))sub_1453325c0)((void *)v3 + 16, local_78, local_48,   &v5);
                *(float_u *)a3 = f32_max_x86(0.0f, as_f32(local_8c) - a2->f0x8_f32);
                return (v5 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)a3 = 0;
            return 0;
        }
    }
    local_88 = *(uint128_t *)a2;
    v6 = sub_145362640(&local_88, a3);
    return v6;
}
