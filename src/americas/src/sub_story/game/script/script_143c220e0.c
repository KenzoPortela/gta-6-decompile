#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c220e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1429849e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142985000.h"
#include "americas/src/sub_story/game/vfx/vfx_142985030.h"
#include "americas/src/sub_story/game/script/script_143c21790.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a200.h"

void sub_143c220e0(uint32_t a1, struct s_143c220e0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11)
{
    struct s_143c220e0_32 *v1;
    uint64_t v2, v3, v11;
    struct s_143c220e0_33 *v4;
    uint32_t v5, v6;
    uint8_t v7, v8, v9;
    uint128_t v10;
    uint8_t local_98[16];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;

    if (a10 == 0) {
        v1 = NULL;
    } else {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_98 = v2;
        *(uint64_u *)&local_98[8] = v3;
        if (v2 == 0) {
            *(uint32_u *)&g_1492d793c = 0;
            return;
        }
        v1 = (struct s_143c220e0_32 *)sub_140350170(local_98);
        if (v1 == NULL) {
            *(uint32_u *)&g_1492d793c = 0;
            return;
        }
        v4 = (struct s_143c220e0_33 *)v1->f0x28_64;
        if (v4 == NULL) {
            *(uint32_u *)&g_1492d793c = 0;
            return;
        }
        if (v4->f0x8_64 == 0) {
            *(uint32_u *)&g_1492d793c = 0;
            return;
        }
    }
    if (*(uint32_u *)&g_1492d793c == 0) {
        sub_14405a270(local_98);
        if (*(uint32_u *)local_98 == 0) {
            *(uint32_u *)&g_1492d793c = 0;
            return;
        }
    }
    v5 = a6;
    v6 = a11;
    v7 = a9;
    v8 = a8;
    v9 = a7;
    sub_142985000(local_98, local_7c, local_80);
    sub_142985030(local_84);
    v10 = *(uint128_t *)a3;
    v11 = a5;
    local_78 = *(uint128_t *)a4;
    local_68 = v10;
    sub_1429849e0(a1, v1, v11, &local_68, &local_78, v5, v9, v8, v7, v6);
    *(uint32_u *)&g_1492d793c = 0;
    return;
}
