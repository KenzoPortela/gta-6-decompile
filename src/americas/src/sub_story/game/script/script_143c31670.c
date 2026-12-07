#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

uint64_t sub_143c31670(struct s_143c31670_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v10;
    struct s_143c31670_32 *v3;
    struct s_140aeb590_16 *v4;
    uint32_t v5, v9, v12, v13;
    struct s_144ef3fe0_0 *v7;
    struct s_143c31670_33 *v8;
    struct s_143c31670_35 *v11;
    void *v14, *v15;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c31670_32 *)sub_1407ba630(local_78);
    if (v3 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v4 = (struct s_140aeb590_16 *)sub_140aeb590(0, 6, &g_14abc47d8);
        v5 = (uint32_t)sub_14522cfa0(v3, local_78, 6);
        if (v5 == 0) {
            return (uint64_t)v4;
        }
        v6 = 0;
        do {
            v7 = *(ptr_u *)(local_a8 + (v6 << 3) + 48);
            if (v7 == NULL) goto continue_b18;
            if ((uint32_t)sub_1401e85d0(v7) == a2) {
                local_88 = 0;
                sub_1402a6520(v7, &local_88, 2);
                sub_140e5eee0(v4, &local_88);
            }
        continue_b18:
            v6 = v6 + 1;
        } while (v5 != v6);
        return (uint64_t)v4;
    }
    v4 = (struct s_140aeb590_16 *)sub_140aeb590(0, 1, &g_14abc47d8);
    v8 = (struct s_143c31670_33 *)sub_144f3f020(v3->f0x9c_32);
    if (v8 == NULL) {
        return (uint64_t)v4;
    }
    v9 = *(uint32_u *)(sub_140081ac0(v8->f0x30_64, v8->f0x40_64, a3) + 8);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return (uint64_t)v4;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return (uint64_t)v4;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return (uint64_t)v4;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return (uint64_t)v4;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return (uint64_t)v4;
    }
    v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
    if ((uint32_t)sub_1401e85d0(v15) != a2) {
        return (uint64_t)v4;
    }
    *(uint128_t *)local_78 = 0;
    sub_1402a6520(v15, local_78, 2);
    sub_140e5eee0(v4, local_78);
    return (uint64_t)v4;
}
