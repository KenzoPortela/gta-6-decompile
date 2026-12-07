#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453b1280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4260.h"

void sub_1453b1280(void)
{
    uint32_t v1, v5, v12, v13, v14, v18, v22, v28, v29, v30;
    struct s_1453b1280_32 *v2;
    uint64_t v3, v6, v7, v11, v15, v17, v20, v23, v24, v31, v33;
    void *v4, *v8, *v9, *v16, *v21, *v25, *v26, *v32;
    struct s_1452e2b10_0 *v10;
    struct s_1453b1280_34 *v19;
    struct s_1452e2b10_0 *v27;
    uint64_t local_58;
    uint8_t local_50[32];

    local_58 = (uint64_t)&g_14ab83b80;
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_1456d4250;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14073f7a0(local_50);
    v1 = *(uint32_u *)&g_14ab83d24;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab83d28;
        v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v2->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    v9 = v8 + 8;
                    v10 = *(ptr_u *)v9;
                    if (v10 != NULL) {
                        sub_1452e2b10(v10, *(uint16_u *)v8);
                    }
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v2->f0x8_64;
            }
            v2->f0x4_32 = 0;
            if ((uint64_t)v2 + 16 != (uint64_t)v4 && v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2->f0x0_32 = 32;
            v2->f0x8_64 = 0;
            v2 = (void *)v2 + 784;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&g_14ab83d24 = 0;
    v11 = sub_144e3bfa0(&g_14ab83cd8) + 4;
    v12 = *(uint32_u *)v11;
    v13 = v12 + 1;
    if (v12 != -1) {
        if (*(uint32_u *)&g_14ab83d20 < v13) {
            sub_1456d43b0(&g_14ab83d20, v13);
            v14 = *(uint32_u *)&g_14ab83d24;
        } else {
            v14 = 0;
        }
        if (v14 != v13) {
            v15 = (uint64_t)v14 * 784;
            v16 = (void *)(*(uint64_u *)&g_14ab83d28 + v15);
            v17 = (uint64_t)v13 * 784 - v15;
            do {
                if (v16 != NULL) {
                    *(ptr_u *)(v16 + 8) = v16 + 16;
                    *(uint64_u *)v16 = 32;
                }
                v16 = v16 + 784;
                v17 = v17 - 784;
            } while (v17 != 0);
        }
    }
    *(uint32_u *)&g_14ab83d24 = v13;
    v18 = *(uint32_u *)&g_14ab83d14;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_14ab83d18;
        v20 = (uint64_t)v18 * 784 + (uint64_t)v19;
        do {
            v21 = (void *)v19->f0x8_64;
            v22 = v19->f0x4_32;
            if (v22 != 0) {
                v23 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
                v24 = 0;
                do {
                    v25 = v21 + v24;
                    v26 = v25 + 8;
                    v27 = *(ptr_u *)v26;
                    if (v27 != NULL) {
                        sub_1452e2b10(v27, *(uint16_u *)v25);
                    }
                    *(uint64_u *)v26 = 0;
                    v24 = v24 + 24;
                } while (v23 != v24);
                v21 = (void *)v19->f0x8_64;
            }
            v19->f0x4_32 = 0;
            if ((uint64_t)v19 + 16 != (uint64_t)v21 && v21 != NULL) {
                sub_144d9c130(v21);
            }
            v19->f0x0_32 = 32;
            v19->f0x8_64 = 0;
            v19 = (void *)v19 + 784;
        } while ((uint64_t)v19 != v20);
    }
    *(uint32_u *)&g_14ab83d14 = 0;
    v28 = *(uint32_u *)v11;
    v29 = v28 + 1;
    if (v28 == -1) {
        *(uint32_u *)&g_14ab83d14 = v29;
        return;
    }
    if (*(uint32_u *)&g_14ab83d10 < v29) {
        sub_1456d43b0(&g_14ab83d10, v29);
        v30 = *(uint32_u *)&g_14ab83d14;
    } else {
        v30 = 0;
    }
    if (v30 == v29) {
        *(uint32_u *)&g_14ab83d14 = v29;
        return;
    }
    v31 = (uint64_t)v30 * 784;
    v32 = (void *)(*(uint64_u *)&g_14ab83d18 + v31);
    v33 = (uint64_t)v29 * 784 - v31;
    do {
        if (v32 != NULL) {
            *(ptr_u *)(v32 + 8) = v32 + 16;
            *(uint64_u *)v32 = 32;
        }
        v32 = v32 + 784;
        v33 = v33 - 784;
    } while (v33 != 0);
    *(uint32_u *)&g_14ab83d14 = v29;
    return;
}
