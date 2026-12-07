#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141417630(struct s_141417630_0 *a1, struct s_1414176e0_0 *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_141417630_33 *v2;
    uint64_t v5;
    struct s_141417630_32 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a2) {
        sub_14068ae90(a1);
        sub_1414176e0(a2, a1);
        v7 = *(ptr_u *)&g_149eddc80;
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        a1->f0x8_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    return;
}

void sub_1414176e0(struct s_1414176e0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    if (a1->f0x58_32 != 1) {
        sub_144d9dab0(v1); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + v5) == (uint64_t)a2) {
                sub_144d9dab0(v1); return;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    if (v3 == a1->f0x0_32) {
        sub_14256fa00(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v6 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    } else {
        v6 = v3;
    }
    a1->f0x4_32 = (uint32_t)v6 + 1;
    *(ptr_u *)(v2 + (v6 << 3)) = a2;
    sub_144d9dab0(v1); return;
}
