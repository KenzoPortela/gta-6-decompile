#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14211d610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

void sub_14211d610(void)
{
    struct s_14211d610_32 *v1;
    struct s_14211d610_33 *v2;
    void *v3;
    uint8_t v4;
    struct s_14211d610_34 *v5;
    uint64_t v6, v9;
    uint32_t v7, v8;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[44];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[36];

    v1 = *(ptr_u *)&g_14ab760c8;
    *(uint8_t *)&g_14aac0691 = 0;
    if (v1 == NULL) {
        if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
            sub_141568800(&g_14aabc4b0, 1, &g_14aac0650, 1);
        }
        *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
        sub_144ecf6c0(&g_14aac0650); return;
    }
    v2 = (struct s_14211d610_33 *)sub_14506c3d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v1 + 112;
    local_88 = *(uint128_t *)v3;
    sub_144dc3790(&local_88, local_e8);
    *(uint128_t *)&g_14aac0680 = *(uint128_t *)local_e8;
    v4 = v2->f0x120_8;
    if ((v4 & 1) != 0) {
        if ((uint8_t)sub_1453f62a0(v4) != 0) {
            sub_144ec37c0(&local_68);
            local_98 = local_68;
            sub_144f3ce30(local_e8, &local_98);
            *(uint128_t *)&g_14aac0680 = *(uint128_t *)local_e8;
            *(uint8_t *)&g_14aac0691 = 1;
        }
    }
    v5 = (struct s_14211d610_34 *)sub_140259e70(v2);
    if (v5 == NULL) {
        return;
    }
    sub_145213fe0((uint8_t)v5->f0x5c_32, v5->f0x60_32, &local_100);
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_100, local_e8);
    if (*(uint32_u *)local_e8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_e8 = v6 | 0xffffffff00000000;
        sub_145213ee0(local_e8, &local_f0);
        v7 = local_f0;
        sub_145213ee0(&local_100, &local_f8);
        if (v7 != local_f8) {
            *(uint64_u *)local_e8 = *(uint64_u *)&g_14aac0648;
            sub_145213ee0(local_e8, &local_f0);
            v8 = local_f0;
            sub_145213ee0(&local_100, &local_f8);
            if (v8 != local_f8) {
                sub_145213ee0(&g_14aac0648, local_e8);
                if (*(uint32_u *)local_e8 - 1 < 0xfffffffd) {
                    if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
                        sub_141568800(&g_14aabc4b0, 1, &g_14aac0650, 1);
                        *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
                        sub_144ecf6c0(&g_14aac0650);
                        return;
                    }
                }
                *(uint64_u *)&local_e8[8] = 0xfffffffffffcffff;
                *(uint32_u *)&local_e8[16] = 0xffffffff;
                *(uint64_u *)&local_e8[32] = 0xffffffffffffffff;
                *(uint32_u *)&local_e8[40] = 0xffffffff;
                sub_144ecf6c0(local_e8);
                *(uint64_u *)local_b4 = 0xffffffffffffffff;
                *(uint32_u *)&local_b4[8] = 0xffffffff;
                v9 = local_100;
                if ((uint8_t)sub_1413af430(&g_14aabc4b0, v9, 3, local_e8, 0xfffcffff, 4, local_b4) == 0) {
                    return;
                }
                *(uint64_u *)&g_14aac0648 = v9;
                sub_144ecf790(&g_14aac0650, local_e8);
                return;
            }
        }
    }
    if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) != 0) {
        if ((uint8_t)sub_1453c7c60(1, &g_14aac0650) == 0) {
            *(uint32_u *)&local_58[32] = 0xfffcffff;
            sub_1451159a0(local_58);
            local_a8 = *(uint128_t *)v3;
            sub_144dc3790(&local_a8, local_78);
            sub_140799f90(1, &g_14aac0650, local_78, local_58, 0xffffffff);
        }
    }
    return;
}
