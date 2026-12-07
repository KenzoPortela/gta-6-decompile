#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142648ca0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"

int32_t sub_142648ca0(void *a1, void *a2, struct s_142648ca0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10;
    int32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v11, v14;
    uint32_t v12, v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    local_58 = *(uint128_t *)a4;
    v2 = (uint32_t)sub_1409828c0(a3, &local_58, 0);
    v3 = v2 > 1 ? v2 : 1;
    v4 = v3 - 1;
    v5 = a3->f0x14_32 - 1;
    local_68 = *(uint128_t *)v1;
    v6 = (uint32_t)sub_1409828c0(a3, &local_68, 0) + 1;
    v7 = v6 >= v5 ? v5 : v6;
    if (v4 > v7) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v9 = (void *)a3 + ((uint64_t)(uint32_t)v4 << 6);
    if ((*(uint8_t *)(v9 + 56) & 5) == 0) {
        v10 = v9 + 120;
        v11 = (uint32_t)v4;
        v8 = 1;
        v12 = v7 - v3 + 1;
        while ((*(uint8_t *)(v10 - 46) & 0x60) == 0) {
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v11 < (uint32_t)v7);
            v13 = v12 - 1;
            if (v12 == 0) {
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
            v11 = v11 + 1;
            if ((*(uint8_t *)v10 & 5) != 0) break;
            v10 = v10 + 64;
            v12 = v13;
        }
    } else {
        v11 = (uint32_t)v4;
        v8 = 1;
    }
    v14 = (uint64_t)a3 + 32 + (v11 << 6);
    *(uint128_t *)a1 = *(uint128_t *)v14;
    *(uint128_t *)a2 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v14 + 49) << 4));
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}
