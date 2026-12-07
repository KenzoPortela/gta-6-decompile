#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c413c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141e39e80.h"
#include "americas/src/sub_story/game/audio/audio_1458209c0.h"

int32_t sub_145c413c0(struct s_140468000_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v8, v9, v11, v12;
    uint64_t v2;
    v256_t v3, v4, v5, v6;
    struct class_14633d7c0 *v7;
    struct class_14633d7c0 *v10;
    uint8_t local_c4[44];
    uint8_t local_98[16];
    uint8_t local_78[16];
    uint8_t local_54[44];

    sub_140467f00(local_78);
    if ((uint8_t)sub_140467df0(a1, "burst", local_78) == 0) {
        v1 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
    } else {
        sub_1458209c0(local_c4);
        v2 = sub_141e39e80(local_78, local_c4);
        v1 = v2;
        if ((uint8_t)v2 == 0) {
            sub_1402675a0(&g_146cb48d0, 1, __noarg, 1278, 0xb8caf8a, 0);
            sub_1458209c0(local_54);
            v3 = *(v256_u *)&local_54[12];
            *(v256_u *)a2 = *(v256_u *)local_54;
            *(v256_u *)(a2 + 12) = v3;
        } else {
            v4 = *(v256_u *)local_c4;
            *(v256_u *)(a2 + 12) = *(v256_u *)&local_c4[12];
            *(v256_u *)a2 = v4;
        }
    }
    sub_140467f00(local_98);
    if ((uint8_t)sub_140467df0(a1, "repeated", local_98) != 0) {
        sub_1458209c0(local_c4);
        if ((uint8_t)sub_141e39e80(local_98, local_c4) == 0) {
            sub_1402675a0(&g_146cb48d0, 1, __noarg, 1293, 0x628e6b1f, 0);
            sub_1458209c0(local_54);
            v5 = *(v256_u *)&local_54[12];
            *(v256_u *)a3 = *(v256_u *)local_54;
            *(v256_u *)(a3 + 12) = v5;
            v1 = 0;
        } else {
            v6 = *(v256_u *)local_c4;
            *(v256_u *)(a3 + 12) = *(v256_u *)&local_c4[12];
            *(v256_u *)a3 = v6;
        }
    }
    v7 = *(ptr_u *)&local_98[8];
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf1(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                v7->vt->vf2(v7);
            }
        }
    }
    v10 = *(ptr_u *)&local_78[8];
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v10->vt->vf1(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                v10->vt->vf2(v10);
            }
        }
    }
    return v1;
}
