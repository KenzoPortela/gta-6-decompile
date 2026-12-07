#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142437670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void sub_142437670(void *a1, void *a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v7, v12;
    uint16_t v4;
    void *v5, *v9, *v10, *v14, *v15;
    struct s_1456b3960_0 *v6;
    struct s_142437670_32 *v8;
    uint32_t v11, v16;
    struct s_140365a60_0 *v13;

    sub_142437800();
    v1 = *(uint32_u *)&g_14a9fbd84;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 24 - 24;
        v3 = (int64_t)v1 + 1;
        do {
            sub_14068ade0(*(uint64_u *)&g_14a9fbd88 + v2);
            sub_1456b3960(*(uint64_u *)&g_14a9fbd88 + v2);
            v3 = v3 - 1;
            v2 = v2 - 24;
        } while (v3 > 1);
    }
    v4 = *(uint16_u *)&g_14a9fbd78;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14a9fbd70;
    v6 = (struct s_1456b3960_0 *)(uint64_t)((uint32_t)v4 - 1);
    if (a3 == 0) {
        for (;;) {
            v7 = (uint64_t)v6 << 3;
            v8 = *(ptr_u *)(v5 + v7);
            if (((v8 == a2) | (v8 == a1)) != 0) goto continue_b18;
            if ((uint8_t)sub_1408a62e0(v8->f0xb4_32) != 0) goto continue_b18;
            sub_140365a60(v8);
            v9 = *(ptr_u *)&g_14a9fbd70;
            v10 = *(ptr_u *)(v9 + v7);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = *(ptr_u *)&g_14a9fbd70;
            }
            v11 = *(uint32_u *)&g_14a9fbd78 - 1;
            *(uint16_u *)&g_14a9fbd78 = v11;
            *(uint64_u *)(v9 + ((uint64_t)((uint32_t)(uint64_t)v6 & 0xffff) << 3)) = *(uint64_u *)(v9 + ((uint64_t)(v11 & 0xffff) << 3));
            v5 = *(ptr_u *)&g_14a9fbd70;
        continue_b18:
            if ((int64_t)v6 <= 0) {
                return;
            }
            v6 = (void *)v6 - 1;
        }
    }
    for (;;) {
        v12 = (uint64_t)v6 << 3;
        v13 = *(ptr_u *)(v5 + v12);
        if (((v13 == a2) | (v13 == a1)) != 0) goto continue_b10;
        sub_140365a60(v13);
        v14 = *(ptr_u *)&g_14a9fbd70;
        v15 = *(ptr_u *)(v14 + v12);
        if (v15 != NULL) {
            VCALL(v15, 0)(v15, 1);
            v14 = *(ptr_u *)&g_14a9fbd70;
        }
        v16 = *(uint32_u *)&g_14a9fbd78 - 1;
        *(uint16_u *)&g_14a9fbd78 = v16;
        *(uint64_u *)(v14 + ((uint64_t)((uint32_t)(uint64_t)v6 & 0xffff) << 3)) = *(uint64_u *)(v14 + ((uint64_t)(v16 & 0xffff) << 3));
        v5 = *(ptr_u *)&g_14a9fbd70;
    continue_b10:
        if ((int64_t)v6 > 0) {
            v6 = (void *)v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142437800(void)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    struct s_140d87a10_0 *v6;

    v1 = *(uint32_u *)&g_14a9fbd84;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9fbd88;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (struct s_140d87a10_0 *)sub_1451dc190(*(uint64_u *)(v2 + v3));
        if (v6 != NULL) {
            sub_140d87a10(v6, 0);
            v5 = *(uint32_u *)&g_14a9fbd84;
            v2 = *(ptr_u *)&g_14a9fbd88;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 < v5);
    return;
}

void sub_142437860(uint8_t a1, uint8_t a2, int32_t a3)
{
    struct s_142437860_32 *v1;
    uint8_t local_19;

    sub_140004b40(&g_14a9fbde8);
    *(uint32_u *)&g_14a9fbdb4 = a3 > -1 ? a3 : 15000;
    if (a1 == 0) {
        sub_144d9dab0(&g_14a9fbde8);
        return;
    }
    v1 = (struct s_142437860_32 *)sub_140ad65a0();
    if (v1 != NULL) {
        if ((((uint8_t)sub_1408a62e0(v1->f0xb4_32) ^ 1) | a2) == 1) {
            local_19 = 0;
            sub_1401272f0(v1);
        }
    }
    sub_142437670(0, 0, a2);
    sub_144d9dab0(&g_14a9fbde8);
    return;
}
