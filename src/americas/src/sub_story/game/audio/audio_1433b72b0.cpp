#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b72b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_1433b7260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1463fe5b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1433b72b0_32 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint64_t local_158;
    uint8_t local_148[264];

    v1 = (struct s_1433b72b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140d4a330(v1)));
    if (v3 != 0) {
        v4 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0 ? (uint32_t)0x1006b : 0x7b4a;
        local_1ac = v4;
        if (this->f0xd_8 == 0) {
            local_1ac = v4 & 0x17b43;
        }
        local_158 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_148)));
        *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[204] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_148[240] = 0;
        *(uint64_u *)&local_148[256] = 0x17bef;
        local_1a8 = 0;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_198)), v2);
        sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_158)), v1, ((struct s_1401013c0_1 *)(local_198)), &local_1ac, ((uint64_t)(&local_1a8)));
        v5 = (void *)(v3 + 944);
        sub_1403f7e30(((struct s_1403e6660_0 *)(v5)), ((struct s_1403f7e30_1 *)(&local_158)), 1500, this->f0x8_32, 0);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
