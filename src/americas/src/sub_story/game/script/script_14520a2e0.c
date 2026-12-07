#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520a2e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void sub_14520a2e0(struct s_14520a2e0_0 *a1)
{
    uint64_t v1, v7, v8;
    struct s_14520a2e0_33 *v2;
    uint8_t v3;
    struct s_14520a2e0_37 *v4;
    struct s_14520a2e0_36 *v5;
    struct s_1458a4db0_0 *v6;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint8_t local_78[64];
    uint128_t local_38;

    v1 = sub_145073c10();
    if ((uint8_t)sub_14520a510(v1) == 0) {
        return;
    }
    v2 = (struct s_14520a2e0_33 *)sub_1450b8cc0(a1->f0x20_64);
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v2->f0x1c_32) == 0) {
        if ((uint32_t)sub_144e66270(v2->f0x20_32) == 0) {
            return;
        }
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 4) & 0xc) == 4) {
        if ((uint8_t)sub_140890a40(*(uint64_u *)(sub_145073c10() + 2320)) == 0) {
            if ((uint8_t)sub_1450c5670(*(uint64_u *)(sub_145073c10() + 2320)) == 0) goto L_b11;
        }
        local_38 = *(uint128_t *)&g_14a9f4930;
        v3 = (uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_38);
        goto L_b9;
    }
L_b11:
    v4 = (struct s_14520a2e0_37 *)sub_1450c39a0(0);
    if (v4 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_145211da0(v4->f0x24cc0_32) == 0) {
        v3 = 0;
    } else {
        sub_1450c6c10(v4, local_78);
        local_88 = *(uint128_t *)&local_78[48];
        v3 = (uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_88);
    }
    v5 = (struct s_14520a2e0_36 *)sub_1450c39a0(1);
    if (v5 != NULL) {
        if ((uint8_t)sub_145211da0(v5->f0x24cc0_32) != 0) {
            sub_1450c6c10(v5, local_78);
            local_88 = *(uint128_t *)&local_78[48];
            v3 = v3 | (uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_88);
        }
    }
L_b9:
    if ((uint8_t)((a1->f0x104_8 & 8) == 0) != v3) {
        a1->f0x104_8 = (a1->f0x104_8 & 0xf7) | (v3 << 3);
        return;
    }
    if (v3 == 0) {
        if ((uint32_t)sub_144e66270(v2->f0x20_32) == 0) {
            a1->f0x104_8 = (a1->f0x104_8 & 0xf7) | (v3 << 3);
            return;
        }
        v6 = (struct s_1458a4db0_0 *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        v7 = v2->f0x20_32;
        v8 = (uint64_t)local_78;
    } else {
        if ((uint32_t)sub_144e66270(v2->f0x1c_32) == 0) {
            a1->f0x104_8 = (a1->f0x104_8 & 0xf7) | (v3 << 3);
            return;
        }
        v6 = (struct s_1458a4db0_0 *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        v7 = v2->f0x1c_32;
        v8 = (uint64_t)local_78;
    }
    sub_144dd3330(v7, local_8c);
    sub_1458a4db0(v6, local_8c, v8);
    a1->f0x104_8 = (a1->f0x104_8 & 0xf7) | (v3 << 3);
    return;
}
