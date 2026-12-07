#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406b09c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"

uint64_t sub_1406b09c0(struct class_1465f7b50 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1;
    void *v2, *v3, *v7;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t v8;
    v256_t v9, v10;
    uint8_t local_88[84];

    v1 = a1->f0xb4_16;
    if (v1 == 0xffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(ptr_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return v1;
    }
    v4 = a1->f0xfe_8;
    v5 = ((uint32_t)v4 >> 4) & 3;
    v6 = (rbp & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5);
    v7 = v3 + v1 * *(uint32_u *)&g_14ab73a88;
    v8 = sub_144de14c0(v7, ((void * (*)(FD_ANYARGS))sub_145181e40)(a1->f0x7c_16, v4), v6, 0, v5);
    if ((int32_t)v8 > 1) {
        return sub_1411a55c0(a1, 0);
    }
    if ((uint32_t)v8 == 1) {
        sub_144ead240(v7, a1->f0x30_64);
        *(uint32_u *)(v7 + 76) = (uint32_t)sub_144f1e280(a1->f0x40_32, a1->f0x58_32, a2);
        v9 = *(v256_u *)a3;
        v10 = *(v256_u *)(a3 + 52);
        *(v256_u *)&local_88[32] = *(v256_u *)(a3 + 32);
        *(v256_u *)local_88 = v9;
        *(v256_u *)&local_88[52] = v10;
        sub_144f1e2c0(v7, a2, local_88);
        v8 = sub_145006230(a1);
        a1->f0x19c_8 = 1;
    }
    return v8;
}
