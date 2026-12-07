#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_143d43980.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"

void sub_14032fec0(struct s_14032fec0_0 *a1)
{
    struct s_14032fec0_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7, v8, v10, v13, v14, v16, v17, v19, v20;
    struct s_14032fec0_34 *v9;
    uint8_t v11;
    void *v12, *v21, *v22;
    int32_t v15;
    uint16_t v18;

    v1 = *(ptr_u *)(sub_144ece580(a1->f0x8_64) + 32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_1492e32f8;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        return;
    }
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = *(uint64_u *)&g_1492e3300;
    v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
    v9 = (struct s_14032fec0_34 *)(v7 + (v8 << 5));
    v10 = *(uint64_u *)v9;
    v11 = v10 != 0;
    if (v10 != 0 && v10 != v3) {
        v12 = (void *)(v7 + 32);
        for (;;) {
            v8 = (uint32_t)(((v8 << 5) + (uint64_t)v12 - v7) >> 5) & v4;
            v13 = v8 << 5;
            v9 = (struct s_14032fec0_34 *)(v7 + v13);
            v14 = *(uint64_u *)v9;
            v11 = v14 != 0;
            if (v14 == 0 || v14 == v3) break;
        }
    }
    if (v11 == 0) {
        return;
    }
    v15 = v9->f0x18_32;
    if (v15 == 0) {
        return;
    }
    v16 = (int64_t)v15 << 2;
    v17 = 0;
    do {
        v18 = a1->f0x4a0_16;
        v19 = *(uint32_u *)((void *)v9 + v17 + 8);
        if (v18 != a1->f0x4a2_16) {
            v20 = v18;
        } else {
            sub_143d43980((void *)a1 + 1176, (uint64_t)v18 + 16, v18);
            v20 = a1->f0x4a0_16;
        }
        v21 = (void *)a1->f0x498_64;
        v17 = v17 + 4;
        a1->f0x4a0_16 = v20 + 1;
        v22 = v21 + (uint64_t)(uint16_t)v20 * 12;
        *(uint64_u *)v22 = v19;
        *(uint16_u *)(v22 + 8) = 0xffff;
    } while (v16 != v17);
    return;
}
