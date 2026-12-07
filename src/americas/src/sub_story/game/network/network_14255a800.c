#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255a800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_14255a800(uint32_t a1, struct s_14255a800_1 *a2)
{
    void *v1, *v4, *v8, *v9, *v18;
    struct s_14255a800_32 *v2;
    struct s_14255a800_33 *v3;
    bool v5;
    uint32_t v6, v7, v10, v11, v13, v15, v19, v20;
    uint64_t v12, v14;
    uint8_t v16, v17;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14255a800_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14255a800_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = v3->f0x4_32 == 9;
    if (v4 == NULL) {
        return (uint32_t)v5;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
        return (uint32_t)v5;
    }
    v6 = (*(uint32_u *)(v4 + 4) == 9) | v5;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return v6;
    }
    if (*(uint32_u *)(v4 + 24) == 0) {
        return v6;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = v8 + ((uint64_t)v7 << 2);
    do {
        v10 = *(uint32_u *)v8;
        v11 = *(uint32_u *)&g_149fefaf8;
        local_54 = v10;
        if (v11 == 0 || v10 == 0) {
            return v6;
        }
        v12 = *(uint64_u *)&g_149fefb00;
        v13 = v11 - 1;
        v14 = v13 & v10;
        v15 = *(uint32_u *)(v12 + (v14 << 3));
        v16 = v15 != 0;
        v17 = v16;
        if (((v15 != v10) & v16) == 1) {
            v18 = (void *)(v12 + 8);
            do {
                v14 = (uint32_t)(((uint64_t)v18 + (v14 << 3) - v12) >> 3) & v13;
                v19 = *(uint32_u *)(v12 + (v14 << 3));
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != v10);
        }
        if (v17 == 0) {
            return v6;
        }
        sub_14013dc10(&g_149fefaf8, local_50, &local_54);
        v20 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
        if ((int32_t)v20 < 0 || !((*(uint32_u *)(v4 + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1)) {
            return v6;
        }
        v8 = v8 + 4;
    } while (v8 != v9);
    return v6;
}
