#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7a0.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"

struct s_145a58610_16 *sub_145a58610(struct s_140938fd0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_145a58610_16 *v1;
    int32_t v2, v8;
    uint64_t v3, v9, v10, v12, v16, v18;
    uint16_t v4;
    struct s_1439e0240_1 *v5;
    void *v6, *v14;
    uint32_t v7, v11, v15, v19, v20, v21;
    int64_t v13;
    struct s_145a58610_32 *v17;

    v1 = (struct s_145a58610_16 *)sub_140938fd0(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x1414_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 2571;
        for (;;) {
            v4 = *(uint16_u *)((void *)v1 + (v3 << 1));
            v5 = (struct s_1439e0240_1 *)sub_144ef6cc0(v4);
            v6 = (void *)sub_144ef6ea0(a2);
            if (v6 == NULL) goto continue_b9;
            if ((uint8_t)sub_1439e0240(v6, v5) == 0) goto continue_b9;
            if (a3 == 0) {
                sub_14093a7a0(v1, v4);
            } else {
                sub_1439e0610(v5, -1.0f);
            }
        continue_b9:
            if (v3 - 2571 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    sub_140004b40(&g_14ab03000);
    v7 = *(uint32_u *)&g_14ab03024;
    v8 = v7 - 1;
    if (v8 < 0) {
        return sub_144d9dab0(&g_14ab03000);
    }
    v9 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
    v10 = *(uint64_u *)&g_14ab03028;
    v11 = v7;
    v12 = 0xffffffffffffffe8 - v9;
    v13 = (uint64_t)(uint32_t)v8 + 1;
    for (;;) {
        v14 = (void *)(v10 + v9);
        v15 = *(uint32_u *)(v14 + 8);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                v20 = v17->f0x30_32;
                v18 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
            }
        } else {
            v18 = 0;
        }
        if (v18 != (uint64_t)a1) goto continue_b15;
        if (*(uint32_u *)*(uint64_u *)v14 == a2) {
            memmove(v14, v14 + 24, v12 + (uint64_t)v11 * 24);
            v21 = *(uint32_u *)&g_14ab03024 - 1;
            *(uint32_u *)&g_14ab03024 = v21;
            v10 = *(uint64_u *)&g_14ab03028;
            v11 = v21;
        }
    continue_b15:
        if (v13 > 1) {
            v9 = v9 - 24;
            v12 = v12 + 24;
            v13 = v13 - 1;
        } else {
            break;
        }
    }
    return sub_144d9dab0(&g_14ab03000);
}
