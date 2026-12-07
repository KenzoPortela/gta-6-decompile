#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

int32_t sub_1451acc30(struct s_1451acc30_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t local_48;
    uint8_t local_30[32];

    if (a1->f0xd0_32 == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        local_48 = *(uint128_t *)a2;
        if ((uint8_t)sub_1402eb290(a1, &local_48) == 0) {
            return 0;
        }
    }
    v1 = a1->f0xe8_32;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    sub_1451accb0(v1, local_30);
    if ((int32_t)sub_1451acf50(&g_14ab5cdc0, local_30) >= 1) {
        return v2;
    }
    return 0;
}

void sub_1451accb0(uint32_t a1, struct s_1451acd40_0 *a2)
{
    sub_1451acce0(a2);
    sub_1451ace10(a2);
    sub_1451acfb0(a2, a1); return;
}
