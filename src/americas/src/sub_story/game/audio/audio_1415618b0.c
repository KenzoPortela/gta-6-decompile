#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/peds/peds_14206c020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

void sub_1415618b0(struct s_1415618b0_0 *a1, uint8_t a2, struct s_1415618b0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v12, v13, v15, v17, v25, v26, v27, v30;
    uint32_t v2, v4, v16, v18, v24, v28, v29;
    struct s_1415618b0_32 *v3;
    uint8_t v10, v14, v21;
    void *v11, *v19, *v22, *v23;
    uint16_t v20;
    uint8_t local_48[32];

    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return;
    }
    sub_141a9b770(local_48, &g_14ab54e58, 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
        v9 = *(uint64_u *)(v7 + (v8 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v4;
                v12 = v8 << 4;
                v13 = *(uint64_u *)(v7 + v12);
                v14 = v13 != 0;
            } while ((v14 & (v13 != v1)) != 0);
            v10 = v14;
        }
        if (v10 == 0) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(v7 + (v8 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_48);
    }
    if (v3 == NULL) {
        if (a3 == NULL) {
            return;
        }
        v15 = sub_145232960(a3, 128);
        v3 = (struct s_1415618b0_32 *)sub_1419102e0(v1, v15, (uint8_t)a3->f0x7c_32);
        if (v3 == NULL) {
            return;
        }
    }
    v16 = a2;
    v17 = v16 << 7;
    v18 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(g_14ab4e820 + v17) - 16) >> 5) * 0x38e38e39;
    v19 = (void *)v3 + 56;
    v20 = (*(uint32_u *)(g_14ab4e840 + v17) <= v18 ? 0x7fff : v18 & 0x7fff) | (v16 << 15);
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v19, 208, (uint8_t)v18);
    v21 = v3->f0x58_8;
    v3->f0x58_8 = (v21 & 0xdf) | (uint8_t)(a2 != 0 ? (uint32_t)(v21 & 0x20) : 32);
    if (a3 != NULL) {
        sub_14206c020(a3, local_48);
        *(uint128_t *)v3 = v_fmin_x86_32x4(*(uint128_t *)local_48, *(uint128_u *)v3);
        v22 = (void *)v3 + 16;
        *(uint128_t *)v22 = v_fmax_x86_32x4(*(uint128_t *)&local_48[16], *(uint128_u *)v22);
    }
    v23 = (void *)v3->f0x30_64;
    v24 = v3->f0x2c_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 1;
        v26 = 0;
        do {
            if (*(uint16_u *)(v23 + v26) == v20) {
                sub_144d9dab0(v19);
                return;
            }
            v26 = v26 + 2;
        } while (v25 != v26);
    }
    if (v24 != v3->f0x28_32) {
        v27 = v24;
    } else {
        v28 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v23 = (void *)sub_144d9c140(2, (uint64_t)v28 << 1);
        v29 = v3->f0x2c_32;
        if (v29 != 0) {
            memcpy(v23, v3->f0x30_64, (uint64_t)v29 << 1);
        }
        v30 = v3->f0x30_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v3->f0x30_64 = (uint64_t)v23;
        v3->f0x28_32 = v28;
        v27 = v3->f0x2c_32;
    }
    v3->f0x2c_32 = (uint32_t)v27 + 1;
    *(uint16_u *)(v23 + (v27 << 1)) = v20;
    sub_144d9dab0(v19);
    return;
}
