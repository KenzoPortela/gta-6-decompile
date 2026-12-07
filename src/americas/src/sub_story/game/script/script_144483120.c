#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/task/ai_141aba1a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_144483120(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402a6520_1 *v1;
    uint64_t v2, v4, v5, v11;
    uint32_t v3, v10;
    uint128_t v6;
    struct s_144ef3fe0_0 *v7;
    struct s_144483120_33 *v8;
    void *v9;
    uint8_t local_78[48];

    v1 = (struct s_1402a6520_1 *)a6;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    v2 = sub_141aba2a0(a1, local_78);
    *(uint128_u *)v1 = 0;
    if ((uint32_t)v2 != 2) {
        return v2;
    }
    v3 = *(uint32_u *)&local_78[32];
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        *(uint32_u *)a2 = 0;
    } else {
        v5 = *(uint64_u *)v4;
        *(uint32_u *)a2 = v5 != 0;
        if (v5 == 0) {
            return v2;
        }
        *(uint128_t *)a3 = *(uint128_t *)local_78;
        v6 = *(uint128_t *)&local_78[16];
        *(uint128_t *)a4 = v6;
        v7 = (struct s_144ef3fe0_0 *)sub_14540d1f0(v3);
        if (v7 != NULL) {
            sub_1402a6520(v7, v1, 2);
        }
        v8 = *(ptr_u *)&g_14a9b33c0;
        v9 = (void *)a5;
        v10 = (uint32_t)(v6 >> 96) & v8->f0x10_16;
        if (v10 >= v8->f0x18_32) {
            v11 = 0;
        } else {
            v11 = v10;
        }
        *(uint32_u *)v9 = (uint32_t)sub_144fc21d0(*(uint64_u *)(v8->f0x20_64 + v8->f0x1c_32 * v11 + 24), 0);
        v2 = (uint32_t)v2;
    }
    return v2;
}
