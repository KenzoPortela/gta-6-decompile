#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f38b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int32_t sub_1435f38b0(struct s_1435f38b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2, v5, v9;
    void *v3, *v12;
    uint64_t v4, v6;
    struct s_1435f38b0_32 *v7;
    uint16_t v8;
    uint8_t v10, v11;
    uint128_t local_48;

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 < 1) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a4 + (v4 << 2));
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff || (uint32_t)v6 > 4799) goto continue_1435f393c;
        v7 = *(ptr_u *)(v3 + (v6 << 3) + 3120);
        if (v7 == NULL) goto continue_1435f393c;
        v8 = v7->f0x8_16;
        v9 = v5 >> 16;
        v10 = v8 != 0;
        v11 = v7->f0x48_16 != 0;
        if (v9 >= v8) goto continue_1435f393c;
        if ((v10 | v11) == 0) goto continue_1435f393c;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL || (*(uint8_t *)(v12 + (uint64_t)v9 * 52 + 12) & 0x20) == 0) goto continue_1435f393c;
        local_48 = *(uint128_t *)(a2 + 48);
        if ((uint8_t)sub_145254e00(&g_14aad3e50, &local_48, ((uint64_t)a3 & 0xffffffffffff0000) | 1, 0) != 0) {
            v2 = 0;
            break;
        }
        if (a1 == NULL) {
            *(uint8_t *)a3 = 1;
        } else {
            sub_142669fb0(sub_144e29d40(a1->f0x9c_32));
        }
        return 1;
    continue_1435f393c:
        v4 = v4 + 1;
    } while ((uint32_t)v1 != v4);
    return v2;
}
