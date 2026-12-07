#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535c230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140672850.h"
#include "americas/src/sub_story/game/audio/audio_1406728f0.h"
#include "americas/src/sub_story/game/audio/audio_140672c70.h"
#include "americas/src/sub_story/game/peds/peds_140672ce0.h"
#include "americas/src/sub_story/game/network/network_144046cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14535c230(void *a1, struct s_14535c230_1 *a2)
{
    struct s_14535c230_33 *v1;
    void *v2, *v11, *v13, *v14;
    uint32_t v3, v5;
    uint64_t v4, v6, v7, v8, v9, v10;
    uint8_t v12, v15;

    v1 = (struct s_14535c230_33 *)a2->f0x0_64;
    if ((v1->f0x8_32 & 7) == 1) {
        return sub_140672850(v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1 + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208) << 4);
    v3 = *(uint32_u *)(v2 + 2064);
    if (v3 == 0) {
        v4 = 0;
        return sub_14535c380(v4 == 0 ? v4 : v4 + 8, a2);
    }
    v5 = v3 - 1;
    v6 = *(uint64_u *)(v2 + 2072);
    v7 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v5;
    v10 = v9 << 4;
    v4 = v6 + v10;
    v11 = *(ptr_u *)v4;
    v12 = v11 != NULL;
    if (v11 != NULL && v11 != a2) {
        v13 = (void *)(v6 + 16);
        do {
            v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - v6) >> 4) & v5;
            v4 = v6 + (v9 << 4);
            v14 = *(ptr_u *)v4;
            v15 = v14 != NULL;
            v12 = v15;
        } while ((v15 & (v14 != a2)) != 0);
    }
    if (v12 != 0) {
        return sub_14535c380(v4 == 0 ? v4 : v4 + 8, a2);
    }
    v4 = 0;
    return sub_14535c380(v4 == 0 ? v4 : v4 + 8, a2);
}

void *sub_14535c380(void *a1, struct s_14535c380_1 *a2)
{
    struct s_14535c380_33 *v1, *v3, *v4;
    uint64_t v2, v13, v15;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v14, v17;
    bool v11;
    void *v16;

    if (*(uint64_u *)a1 == 0) {
    L_b12:
        v1 = (struct s_14535c380_33 *)sub_144f97130(144);
        if (v1 == NULL) {
            v2 = atomic_cas64((uint64_t)a1, 0, 0);
        } else {
            sub_140672c70(v1, a2);
            v3 = (struct s_14535c380_33 *)atomic_cas64((uint64_t)a1, 0, (uint64_t)v1);
            if (-(uint64_t)v3 != 0) {
                sub_140004390(v1);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
            }
        }
    }
    do {
        sub_14535c530(*(uint64_u *)a1);
        v4 = *(ptr_u *)a1;
        for (;;) {
            if (v4->f0x74_32 == v4->f0x78_32) break;
            v5 = v4->f0x70_32;
            v6 = v5 - 1;
            do {
                v7 = v4->f0x74_32;
                v8 = v7 + 1;
                v9 = *(uint32_u *)(v4->f0x80_64 + ((uint64_t)(v7 & v6) << 2));
                if (v9 != v8) continue;
                v10 = atomic_cas32((uint64_t)&v4->f0x74_32, v7, v8);
                v11 = v7 == v10;
                v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
                if (v7 != v10) continue;
                v13 = (uint64_t)(v12 & v6) << 2;
                v14 = *(uint32_u *)(v4->f0x88_64 + v13);
                *(uint32_u *)(v4->f0x80_64 + v13) = v7 + v5;
                v15 = v4->f0x68_64;
                v16 = (void *)(v14 * v4->f0x50_64 + (v4->f0x58_64 + v15));
                if (v15 != 0) {
                    sub_144debac0(v16, *(uint64_u *)v4->f0x0_64);
                }
                *(ptr_u *)(v4->f0x8_64 + ((uint64_t)(v4->f0x10_32 + v14) << 3) + 8) = v16;
                v17 = v4->f0x48_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_1406728f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104, v17, v16) != 0 && *(int8_t *)(*(uint64_u *)v16 + 108) <= -1) {
                    sub_144046cf0(v16);
                }
                return v16;
            } while (v8 <= v9);
        }
        a1 = (void *)v4 + 24;
    } while (v4->f0x18_64 != 0);
    a2 = (struct s_14535c380_1 *)v4->f0x0_64;
    a1 = (void *)v4 + 24;
    goto L_b12;
}

void sub_14535c530(struct s_14535c530_0 *a1)
{
    void *v1;

    if (a1->f0x20_8 != 0) {
        return;
    }
    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (a1->f0x20_8 == 0) {
        sub_140672ce0(a1);
        a1->f0x20_8 = 1;
    }
    sub_144d9dab0(v1); return;
}
