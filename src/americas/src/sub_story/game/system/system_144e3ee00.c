#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"

int32_t sub_144e3ee00(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_1498cc2c8;
    v2 = a1 & 0x1fffffff;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v3 = v1 == NULL;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return 0;
    }
    v4 = v1 + ((uint64_t)v2 << 4);
    return sub_144e3ee40(*(uint32_u *)(v4 - 8), *(uint8_t *)(v4 - 3));
}

int32_t sub_144e3ee40(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1, v6, v7, v15, v16, v19, v23;
    uint32_t v2, v5, v11, v12, v14, v20, v22, v25, v26, v28, v30;
    void *v3, *v4, *v13, *v17, *v21, *v27;
    uint8_t v8, v9, v10, v18, v24, v29;
    uint8_t local_98[94];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2 & 1) != 0), 1)) {
        return v1;
    }
    *(uint8_t *)&local_98[93] = 0;
    v2 = a1 & 0x3ffff;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_1498cc2d8;
    v4 = v3 + v2 * 48;
    v5 = (((uint32_t)*(uint8_t *)(v4 - 12) & 3) << 16) | *(uint16_u *)(v4 - 16);
    if (v5 == 0) {
        v6 = v2;
        v7 = v2;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = 0;
        v11 = v5;
        v12 = v2;
        do {
            v6 = v11;
            v9 = v10 + 1;
            *(uint32_u *)(local_98 + ((uint64_t)v10 << 2) + 36) = v12;
            v13 = v3 + v6 * 48;
            v14 = (((uint32_t)*(uint8_t *)(v13 - 12) & 3) << 16) | *(uint16_u *)(v13 - 16);
            v10 = v9;
            v11 = v14;
            v12 = v6;
        } while (v11 != 0);
        v7 = v6;
        v8 = *(uint8_t *)&local_98[93];
    }
    v15 = (uint64_t)v3 + v6 * 48 - 10;
    do {
        v1 = sub_144dab980(v15);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v16 = (uint32_t)(v7 - 1);
        v17 = v3 + v16 * 48;
        if (v8 != *(uint8_t *)(v17 + 37)) {
            v18 = v8 + 1;
            v19 = v18;
            v8 = v18;
        } else {
            *(uint8_t *)&local_98[93] = 0;
            v20 = ((*(uint32_u *)(v17 + 36) & 0xc) << 14) | *(uint16_u *)(v17 + 34);
            if (v20 != 0) {
                v21 = v3 + (uint64_t)v20 * 48;
                v22 = (((uint32_t)*(uint8_t *)(v21 - 12) & 3) << 16) | *(uint16_u *)(v21 - 16);
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    v23 = v20;
                    v7 = v20;
                    v8 = 0;
                    v24 = v9;
                } else {
                    v25 = v22;
                    v26 = v20;
                    do {
                        v23 = v25;
                        v24 = v9 + 1;
                        *(uint32_u *)(local_98 + ((uint64_t)v9 << 2) + 36) = v26;
                        v27 = v3 + v23 * 48;
                        v28 = (((uint32_t)*(uint8_t *)(v27 - 12) & 3) << 16) | *(uint16_u *)(v27 - 16);
                        v9 = v24;
                        v25 = v28;
                        v26 = v23;
                    } while (v25 != 0);
                    v7 = v23;
                    v8 = *(uint8_t *)&local_98[93];
                }
                v15 = (uint64_t)v3 + v23 * 48 - 10;
                v9 = v24;
                continue;
            }
            if (v9 == 0) {
                v7 = 0;
                v8 = 0;
                v15 = (uint64_t)&g_1498cc220;
                v9 = 0;
                continue;
            }
            v29 = v9 - 1;
            v30 = *(uint32_u *)(local_98 + ((uint64_t)v29 << 2) + 36);
            v16 = v30 - 1;
            v19 = 0;
            v7 = v30;
            v8 = 0;
            v9 = v29;
        }
        v15 = v16 * 48 + (uint64_t)v3 + (v19 << 1) + 38;
    } while ((uint32_t)v7 != 0 || v8 != 0);
    return v1;
}
