#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_141df41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa750.h"

void sub_1425c9660(void)
{
    sub_1425c9670(); return;
}

void sub_1425c9670(void)
{
    struct s_1425c9670_32 *v1;
    struct class_146197d60 *v2, *v20, *v23;
    void *v3, *v12, *v14;
    struct s_1425c9670_33 *v4;
    uint8_t v5;
    uint32_t v6, v7, v8, v13, v16, v22;
    struct s_1425c9670_34 *v9;
    int32_t v10, v15, v17;
    uint64_t v11, v25;
    uint16_t v18, v19;
    struct class_146197d60 *v21;
    struct s_1425c9670_36 *v24;

    v1 = *(ptr_u *)&g_1492d7930;
    if (v1->f0x1f8_64 == 0) {
        return;
    }
    v2 = (struct class_146197d60 *)v1->f0x1e8_64;
    if (v2 == NULL) {
        if (v1->f0x1e0_64 == 0) {
            v3 = (void *)v1 + 480;
            goto L_b9;
        }
        v3 = (void *)v1 + 480;
    } else {
        v4 = (struct s_1425c9670_33 *)v2->f0x8_64;
        v5 = (v2->f0x12_8 >> 1) & 0xf;
        v6 = lshr32((uint32_t)v4->f0x38_16, v5);
        v7 = lshr32((uint32_t)v4->f0x3a_16, v5);
        v8 = v7 + (v7 == 0);
        if (v1->f0x988_32 == v6 + (v6 == 0) && v1->f0x98c_32 == v8) {
            *(uint8_t *)(*(uint64_u *)&g_1492d7930 + 0xb993) = 1;
            return;
        }
        v3 = (void *)v1 + 480;
    }
    sub_140004b40(&g_147658af8);
    v9 = *(ptr_u *)&g_1492d7930;
    v10 = v9->f0x1168_32;
    if (v10 != 32) {
        v9->f0x1168_32 = v10 + 1;
        v11 = v1->f0x1e0_64;
        v12 = (void *)v9 + (int64_t)v10 * 24;
        *(uint64_u *)(v12 + 3688) = v1->f0x1e8_64;
        *(uint64_u *)(v12 + 3696) = v11;
        *(uint32_u *)(v12 + 3704) = 3;
    }
    sub_144d9dab0(&g_147658af8);
L_b9:
    v13 = v1->f0x988_32;
    v14 = (void *)v1 + 240;
    v15 = v13 == v1->f0x98c_32 ? 31 - clz32(v13) : 3;
    if (v15 >= 1) {
        v16 = 0;
        do {
            v17 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
            v18 = (int32_t)v1->f0x988_32 / v17;
            v19 = (int32_t)v1->f0x98c_32 / v17;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1425c9890)(v14, v18, v19, __noarg)   != 0) break;
            v20 = (struct class_146197d60 *)v1->f0x1e8_64;
            if (v20 != NULL) {
                sub_14529c130(v20);
                v1->f0x1e8_64 = 0;
            }
            v21 = *(ptr_u *)v3;
            if (v21 != NULL) {
                sub_14529c130(v21);
                *(uint64_u *)v3 = 0;
            }
            v22 = v16 + 1;
            v16 = v22;
        } while ((uint32_t)v15 != v16);
    }
    v23 = (struct class_146197d60 *)v1->f0x1e8_64;
    if (v23 != NULL) {
        *(uint64_u *)*(uint64_u *)(v1->f0x1f8_64 + 48) = v23->f0x8_64;
        sub_145bfa750(v14);
        v24 = *(ptr_u *)&g_1492d7930;
        v25 = v24->f0xe58_64;
        if (v25 == 0) {
            sub_141df41f0(v14, v1->f0x988_32, v1->f0x98c_32, 0);
        } else {
            sub_14290cc80(v14, v1->f0x988_32, v1->f0x98c_32, v25, v24->f0xe64_32, v24->f0xe60_32);
        }
    }
    *(uint8_t *)(*(uint64_u *)&g_1492d7930 + 0xb993) = 1;
    return;
}

int8_t sub_1425c9890(struct s_1425c9890_0 *a1, uint16_t a2, uint16_t a3)
{
    struct s_1425c9890_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    struct s_1425c9890_33 *v7;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a6[9];
    uint8_t local_98[37];
    uint128_t local_68;

    sub_14501f4a0(local_a6, 28, a2, a3, 1, 0, 255, 1, 1);
    v1 = *(ptr_u *)&g_1492d7930;
    local_ac = 0;
    local_b0 = 0;
    if (v1->f0xe58_64 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        sub_1451fbd80(local_a6, 40, &local_ac, &local_b0);
        v5 = local_b0;
        v3 = local_ac;
        v6 = -v5 & (v5 + v3 - 1);
        v7 = *(ptr_u *)&g_1492d7930;
        if ((uint32_t)(v6 + v3) > v7->f0xe64_32) {
            v2 = 0;
        } else {
            v2 = v7->f0xe58_64;
        }
        v4 = (uint32_t)v6;
    }
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = v2;
    *(uint64_u *)&local_98[24] = v3;
    *(uint32_u *)&local_98[32] = 0;
    *(uint8_t *)&local_98[36] = 1;
    local_68 = u128(0x3f80000000000000, 0x0);
    a1->f0xf0_64 = sub_140cc24a0(0, 0, a1->f0xf0_64, local_a6, &local_68, local_98, 0, 1, 0);
    *(uint8_t *)&local_a6[8] = 0;
    if (v2 != 0) {
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = v2 + v4;
        *(uint64_u *)&local_98[24] = v3;
        *(uint32_u *)&local_98[32] = 0;
    }
    *(uint8_t *)&local_98[36] = 1;
    local_68 = 0;
    v8 = sub_140cc24a0(0, 0, a1->f0xf8_64, local_a6, &local_68, local_98, 2, 2, 0);
    a1->f0xf8_64 = v8;
    return (v8 != 0) & (a1->f0xf0_64 != 0);
}
