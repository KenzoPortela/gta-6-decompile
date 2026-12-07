#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5f0.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/physics/physics_1420f1610.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"

void sub_1451e5020(struct s_1451c3650_0 *a1)
{
    sub_1451e5050(a1);
    sub_1451e5110((void *)a1 + 8);
    sub_1451c3650(a1); return;
}

void sub_1451e5050(struct s_1451e5050_0 *a1)
{
    a1->f0x5f_8 = 0;
    sub_1451e5070((void *)a1 + 72, *(uint64_u *)&g_14abbf348 + 344); return;
}

void sub_1451e5070(struct s_1451e5070_0 *a1, struct s_1451e5070_1 *a2)
{
    uint16_t v1, v2, v6;
    int32_t v3, v4;
    uint64_t v5, v7, v8, v9;
    bool v10;

    v1 = a1->f0x2_16;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        a1->f0x0_32 = 0xffffffff;
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = a2->f0x14_32;
        v4 = v2 * v3;
        v5 = a2->f0x8_64 + v4;
        v6 = *(uint16_u *)(v5 + 32);
        v7 = (uint64_t)(uint16_t)(v4 / v3) << 32;
        v8 = a2->f0x0_64;
        for (;;) {
            *(uint16_u *)v5 = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)a2, v8, (uint32_t)(v8 + 1) | (((v8 & 0xffff000000000000) | v7) + 0x1000000000000));
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? v8 : v9;
            } else {
                break;
            }
        }
        if (v6 == 0xffff) break;
        v2 = v6;
    }
    a1->f0x0_32 = 0xffffffff;
    return;
}

void sub_1451e5110(struct s_1451e5110_0 *a1)
{
    struct s_1451e5110_32 *v1, *v3;
    struct s_1451e5110_33 *v2;
    uint64_t v4, v5, v6;
    bool v7;

    v1 = (struct s_1451e5110_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)&g_14a95dee0;
        for (;;) {
            v3 = (struct s_1451e5110_32 *)v1->f0x20_64;
            sub_1453c7180(v1);
            v4 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v2->f0x138_32) / v2->f0x144_32) << 32;
            v5 = v2->f0x130_64;
            for (;;) {
                v1->f0x0_16 = (uint16_t)(v5 >> 32);
                v6 = atomic_cas64((uint64_t)&v2->f0x130_64, v5, (uint32_t)(v5 + 1) | (((v5 & 0xffff000000000000) | v4) + 0x1000000000000));
                v7 = v5 == v6;
                if (v5 != v6) {
                    v5 = v7 ? v5 : v6;
                } else {
                    break;
                }
            }
            if (v3 == NULL) break;
            v1 = v3;
        }
    }
    a1->f0x22_8 = 0;
    a1->f0x20_16 = 0xffff;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}
