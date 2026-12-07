#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf43a0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba7510.h"

void sub_145bf43a0(struct s_14195b690_1 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3, *v6;
    uint8_t v5;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_14a9fbd84;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a9fbd80), 0)) {
        sub_145bf4450((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a9fbd84;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14a9fbd88;
    *(uint32_u *)&g_14a9fbd84 = v2 + 1;
    if (v3 != NULL) {
        v5 = *(uint8_t *)a3;
        v4 = *(uint32_u *)a2;
        v6 = v3 + (uint64_t)(uint32_t)v2 * 24;
        sub_14195b660(local_38, a1);
        sub_14195b660(v6, local_38);
        *(uint32_u *)(v6 + 16) = v4;
        *(uint8_t *)(v6 + 20) = v5;
        sub_14068ade0(local_38);
    }
    return;
}

void sub_145bf4450(uint32_t a1)
{
    uint64_t v1, v5, v8, v9;
    struct s_145bf4450_32 *v2, *v6;
    uint32_t v3;
    struct s_145bf4450_33 *v4, *v7;

    v1 = a1;
    v2 = (struct s_145bf4450_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_14a9fbd84;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)&g_14a9fbd88;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_14195b660(v6, v7);
                v6->f0x10_32 = v7->f0x10_32;
                v6->f0x14_8 = v7->f0x14_8;
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        do {
            sub_14068ade0(v4);
            v4 = (void *)v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v9 = *(uint64_u *)&g_14a9fbd88;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_14a9fbd88 = v2;
    *(uint32_u *)&g_14a9fbd80 = a1;
    return;
}
