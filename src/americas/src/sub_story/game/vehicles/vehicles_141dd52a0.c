#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/GLOBAL.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_145bdae00.h"
#include "americas/src/sub_story/game/scene/scene_145bdae50.h"
#include "americas/src/sub_story/game/scene/scene_145bdaea0.h"
#include "americas/src/sub_story/game/scene/scene_145bdaef0.h"

void sub_141dd52a0(int32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v8, v12;
    void *v3, *v5, *v6, *v11;
    uint32_t v7, v10;
    int64_t v9;
    uint8_t local_38[12];

    v1 = a5;
    if (*(uint64_u *)&g_14ab46988 == 0) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x479020, 32);
        if (v2 == 0) {
            v3 = NULL;
        } else {
            *(uint64_u *)v2 = 64;
            v4 = 0;
            do {
                v5 = (void *)(v2 + v4);
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint32_u *)(v5 + 0x11e40) = 0;
                v4 = v4 + 0x11e40;
            } while (v4 != 0x479000);
            v3 = (void *)(v2 + 32);
        }
        *(ptr_u *)&g_14ab46988 = v3;
    }
    sub_141dd53c0((uint32_t)a1, a2, a3, a4, v1);
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    if (a1 != 0) {
        sub_145bdae00(local_38, (uint32_t)a1);
        if (a1 >= 1) {
            v6 = *(ptr_u *)local_38;
            v7 = *(uint16_u *)&local_38[8];
            v8 = *(uint64_u *)&g_14ab46988;
            v9 = (uint32_t)a1;
            do {
                v10 = v7 + 1;
                v11 = v6 + ((uint32_t)(uint16_t)v7 << 4);
                *(uint64_u *)v11 = v8;
                *(ptr_u *)(v11 + 8) = a2;
                v7 = v10;
                v8 = v8 + 0x11e40;
                a2 = a2 + 64;
                v9 = v9 - 1;
            } while (v9 != 0);
            *(uint16_u *)&local_38[8] = v10;
        }
    }
    sub_141dd5580(local_38);
    if (*(uint16_u *)&local_38[10] != 0) {
        v12 = *(uint64_u *)local_38;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_141dd53c0(int32_t a1, void *a2, int32_t a3, int32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v12, *v15, *v18;
    uint64_t v2, v5, v6, v7, v9, v10, v16, v19, v20;
    uint16_t v4, v17;
    uint32_t v11, v14;
    v256_t v13;

    v1 = (void *)a5;
    v2 = *(uint64_u *)&g_14764b2a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14764b2a8 = 0;
    *(uint16_u *)&g_14764b2b0 = 0;
    *(uint16_u *)&g_14764b2b8 = 0;
    if (a4 != 0) {
        sub_145bdae50((uint32_t)a4);
        if (a4 >= 1) {
            v3 = *(ptr_u *)&g_14764b2a8;
            v4 = *(uint16_u *)&g_14764b2b0;
            v5 = 0;
            do {
                v6 = v5 + 1;
                *(uint64_u *)(v3 + ((uint64_t)(uint16_t)(v4 + v5) << 3)) = *(uint64_u *)(v1 + (v5 << 3));
                v5 = v6;
            } while ((uint32_t)a4 != v5);
            *(uint16_u *)&g_14764b2b0 = v4 + (uint32_t)v6;
        }
    }
    v7 = *(uint64_u *)&g_14764b278;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14764b278 = 0;
    *(uint16_u *)&g_14764b280 = 0;
    *(uint16_u *)&g_14764b288 = 0;
    if (a1 != 0) {
        sub_145bdaea0((uint32_t)a1);
        if (a1 >= 1) {
            v8 = *(ptr_u *)&g_14764b278;
            v9 = (uint64_t)(uint32_t)a1 << 6;
            v10 = 0;
            v11 = *(uint16_u *)&g_14764b280;
            do {
                v12 = a2 + v10;
                v13 = *(v256_u *)v12;
                v14 = v11 + 1;
                v10 = v10 + 64;
                v15 = v8 + ((uint32_t)(uint16_t)v11 << 6);
                *(v256_u *)(v15 + 32) = *(v256_u *)(v12 + 32);
                *(v256_u *)v15 = v13;
                v11 = v14;
            } while (v9 != v10);
            *(uint16_u *)&g_14764b280 = v14;
        }
    }
    v16 = *(uint64_u *)&g_14764b290;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_14764b290 = 0;
    *(uint16_u *)&g_14764b298 = 0;
    *(uint16_u *)&g_14764b2a0 = 0;
    if (a3 == 0) {
        return;
    }
    sub_145bdaef0((uint32_t)a3);
    if (a3 >= 1) {
        v17 = *(uint16_u *)&g_14764b298;
        v18 = *(ptr_u *)&g_14764b290;
        v19 = 0;
        do {
            v20 = v19 + 1;
            *(uint32_u *)(v18 + ((uint64_t)(uint16_t)(v17 + v19) << 2)) = *(uint32_u *)(g_14ab4bad8 + (v19 << 2));
            v19 = v20;
        } while ((uint32_t)a3 != v19);
        *(uint16_u *)&g_14764b298 = v17 + (uint32_t)v20;
    }
    return;
}

void sub_141dd5580(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v7, v11;
    uint32_t v4, v5, v6, v8;
    struct s_141dd5580_32 *v9, *v10;
    uint8_t local_4b8[24];
    uint8_t local_498[16];
    uint8_t local_488[1072];

    v1 = *(uint8_t *)&g_14764b270;
    *(uint8_t *)&local_4b8[23] = 0;
    *(uint32_u *)&local_4b8[16] = 0;
    *(uint128_t *)local_4b8 = 0;
    if (v1 == 1) {
        v2 = 4;
        v3 = 0;
        for (;;) {
            *(uint32_u *)sub_1422de110(local_4b8, *(uint64_u *)&g_14ab7ed20 + v2) = v3;
            if (*(uint8_t *)&g_14764b270 != 1) break;
            if (v3 < 1406) {
                v2 = v2 + 24;
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)local_498 = 0;
    *(uint64_u *)&local_498[8] = sub_1419ecd00();
    v4 = atomic_add32((uint64_t)local_498, 10);
    *(ptr_u *)local_488 = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[8] = 0;
    *(uint16_u *)&local_488[12] = 1280;
    *(uint64_u *)&local_488[32] = a1;
    *(ptr_u *)&local_488[40] = local_4b8;
    *(uint32_u *)&local_488[48] = 0;
    *(ptr_u *)&local_488[56] = local_498;
    *(ptr_u *)&local_488[112] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[120] = 0;
    *(uint16_u *)&local_488[124] = 1280;
    *(uint64_u *)&local_488[144] = a1;
    *(ptr_u *)&local_488[152] = local_4b8;
    *(uint32_u *)&local_488[160] = 1;
    *(ptr_u *)&local_488[168] = local_498;
    *(ptr_u *)&local_488[224] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint16_u *)&local_488[236] = 1280;
    *(uint64_u *)&local_488[256] = a1;
    *(ptr_u *)&local_488[264] = local_4b8;
    *(uint32_u *)&local_488[272] = 2;
    *(ptr_u *)&local_488[280] = local_498;
    *(ptr_u *)&local_488[336] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint16_u *)&local_488[348] = 1280;
    *(uint64_u *)&local_488[368] = a1;
    *(ptr_u *)&local_488[376] = local_4b8;
    *(uint32_u *)&local_488[384] = 3;
    *(ptr_u *)&local_488[392] = local_498;
    *(ptr_u *)&local_488[448] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[456] = 0;
    *(uint16_u *)&local_488[460] = 1280;
    *(uint64_u *)&local_488[480] = a1;
    *(ptr_u *)&local_488[488] = local_4b8;
    *(uint32_u *)&local_488[496] = 4;
    *(ptr_u *)&local_488[504] = local_498;
    *(ptr_u *)&local_488[560] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[568] = 0;
    *(uint16_u *)&local_488[572] = 1280;
    *(uint64_u *)&local_488[592] = a1;
    *(ptr_u *)&local_488[600] = local_4b8;
    *(uint32_u *)&local_488[608] = 5;
    *(ptr_u *)&local_488[616] = local_498;
    *(ptr_u *)&local_488[672] = (void *)sub_142597bf0;
    *(uint16_u *)&local_488[684] = 1280;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[704] = a1;
    *(ptr_u *)&local_488[712] = local_4b8;
    *(uint32_u *)&local_488[720] = 6;
    *(ptr_u *)&local_488[728] = local_498;
    *(ptr_u *)&local_488[784] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[792] = 0;
    *(uint16_u *)&local_488[796] = 1280;
    *(uint64_u *)&local_488[816] = a1;
    *(ptr_u *)&local_488[824] = local_4b8;
    *(uint32_u *)&local_488[832] = 7;
    *(ptr_u *)&local_488[840] = local_498;
    *(ptr_u *)&local_488[896] = (void *)sub_142597bf0;
    *(uint16_u *)&local_488[908] = 1280;
    *(uint32_u *)&local_488[904] = 0;
    *(uint64_u *)&local_488[928] = a1;
    *(ptr_u *)&local_488[936] = local_4b8;
    *(uint32_u *)&local_488[944] = 8;
    *(ptr_u *)&local_488[952] = local_498;
    *(ptr_u *)&local_488[1008] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[1016] = 0;
    *(uint8_t *)&local_488[1020] = 0;
    *(uint8_t *)&local_488[1021] = 5;
    *(uint64_u *)&local_488[1040] = a1;
    *(ptr_u *)&local_488[1048] = local_4b8;
    *(uint32_u *)&local_488[1056] = 9;
    *(ptr_u *)&local_488[1064] = local_498;
    sub_1452718b0(local_488, 10, 112);
    if (*(uint32_u *)local_498 != 0) {
        v5 = atomic_add32((uint64_t)local_498, 0x80000000);
        if (v5 != 0) {
            sub_1401784d0(*(uint64_u *)&local_498[8]);
        }
        *(uint32_u *)local_498 = 0;
    }
    CloseHandle(*(uint64_u *)&local_498[8]);
    v6 = *(uint32_u *)&local_4b8[8];
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)local_4b8 + (v7 << 3));
            if (v9 == NULL) goto continue_b13;
            do {
                v10 = (struct s_141dd5580_32 *)v9->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v9 = v10;
            } while (v9 != NULL);
            v8 = *(uint32_u *)&local_4b8[8];
        continue_b13:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = *(uint64_u *)local_4b8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}
