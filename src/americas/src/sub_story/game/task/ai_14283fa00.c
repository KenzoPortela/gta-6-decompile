#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_14283a820.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_14283fa00(struct s_14283fa00_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14283fa00_32 *v4;
    void *v6;

    if ((uint8_t)sub_14283fa90(a1, a2) != 0) {
        return;
    }
    v1 = a1->f0x288_32;
    if (v1 != 3) {
        v2 = v1;
    } else {
        sub_14283fb20(a1);
        v2 = a1->f0x288_32;
    }
    a1->f0x288_32 = v2 + 1;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14ab7f648;
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = (void *)a1 + ((int64_t)(int32_t)v2 << 3);
    *(uint32_u *)(v6 + 624) = v3;
    *(uint32_u *)(v6 + 628) = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_14283fa90(struct s_14283fa90_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    struct s_14283fa90_32 *v3;
    uint64_t v4, v9;
    void *v5;
    uint32_t v6, v7, v8, v10;

    v1 = a1->f0x288_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = 0;
        v2 = 1;
        do {
            v5 = (void *)a1 + (v4 << 3);
            v6 = *(uint32_u *)(v5 + 624);
            if (v6 != 0x1ffff) {
                v7 = v6 & 0x1ffff;
                v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v6 ^ v8) > 0x1ffff) {
                    v9 = 0;
                } else {
                    v10 = v3->f0x30_32;
                    if ((v8 & v10) != v10) {
                        v9 = 0;
                    } else {
                        v9 = v7 * v3->f0x8_32 + v3->f0x0_64;
                    }
                }
            } else {
                v9 = 0;
            }
            if (v9 == a2) {
                *(uint32_u *)(v5 + 628) = *(uint32_u *)&g_14abbef40;
                return v2 & 1;
            }
            v4 = v4 + 1;
            v2 = v4 < (uint64_t)v1;
        } while (v4 != (uint64_t)v1);
    }
    return v2 & 1;
}

void sub_14283fb20(struct s_14283fb20_0 *a1)
{
    int32_t v1, v3, v5;
    uint64_t v2;
    uint32_t v4, v7;
    bool v6;

    v1 = a1->f0x288_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0xffffffff;
    do {
        v5 = (uint32_t)sub_144dc06c0(*(uint32_u *)((void *)a1 + (v2 << 3) + 628));
        v6 = v5 > v3;
        v7 = v6 ? (uint32_t)v2 : v4;
        v2 = v2 + 1;
        v3 = v6 ? v5 : v3;
        v4 = v7;
    } while ((uint64_t)v1 != v2);
    if (v7 != -1) {
        sub_14283a820(a1, v7); return;
    }
    return;
}
