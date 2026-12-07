#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a19cb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f5f0.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/network/network_141907f60.h"
#include "americas/src/sub_story/game/network/network_1419082c0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"

int32_t sub_141a19cb0(struct s_141a19cb0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v9, *v11;
    int32_t v2, v10;
    uint64_t v3, v4, v5, v12, v14, v15, v16, v18, v19, v20, v21;
    uint32_t v6, v7, v13, v17;
    struct s_141a19cb0_32 *v8;
    uint8_t local_238[40];
    uint64_t local_210;
    uint128_t local_208;
    uint8_t local_1f8[172];
    uint8_t local_13c[100];
    uint8_t local_d8[153];

    sub_145071840(local_1f8);
    *(uint32_u *)&local_1f8[64] = 0;
    *(uint16_u *)&local_1f8[68] = 0;
    *(v256_u *)&local_1f8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[136] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[168] = 0;
    sub_141a19fa0(a1, local_1f8);
    if (a3 != 0) {
        *(uint8_t *)&local_1f8[68] = *(uint8_t *)&local_1f8[68] | 1;
    } else if (a1->f0x34_32 != 0) {
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[14] = 0;
        *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d8[128] = 0;
        *(uint32_u *)&local_d8[136] = 0;
        *(uint64_u *)&local_d8[144] = 0xffffffffffffffff;
        *(uint8_t *)&local_d8[152] = 0;
        *(ptr_u *)&local_d8[120] = (void *)&g_1466fe130;
        local_208 = *(uint128_t *)a1;
        sub_14188fd20(a1, &local_208, local_d8);
        v1 = *(ptr_u *)&g_14a4bbff8;
        *(uint32_u *)&local_13c[96] = 0;
        sub_14188fba0(v1, local_d8, local_13c);
        v2 = *(uint32_u *)&local_13c[96];
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14a4bbff8;
            v4 = (uint64_t)local_238 + v2 + 252;
            v5 = (uint64_t)local_13c;
            for (;;) {
                if ((uint8_t)sub_14266c900(v3, *(uint8_t *)v5, &local_210) == 0) break;
                v6 = a1->f0x34_32;
                if (v6 == 0) {
                    v7 = 4;
                    goto L_b5;
                }
                v8 = (struct s_141a19cb0_32 *)local_210;
                v9 = (void *)a1->f0x38_64;
                v10 = v8->f0x14_32;
                v11 = v9 + ((uint64_t)v6 << 2);
                v12 = (int64_t)v10 << 2;
                for (;;) {
                    if (v10 == 0) goto continue_141a19ee6;
                    v13 = *(uint32_u *)v9;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)((void *)v8 + v14) == v13) goto break_141a19ef1;
                        v14 = v14 + 4;
                    } while (v12 != v14);
                continue_141a19ee6:
                    v9 = v9 + 4;
                    if (v9 == v11) {
                        v7 = 4;
                        goto L_b5;
                    }
                }
            break_141a19ef1:
                v5 = v5 + 1;
                if (v5 == v4) {
                    *(uint8_t *)&local_1f8[68] = *(uint8_t *)&local_1f8[68] | 1;
                    goto L_b2;
                }
            }
            v7 = 4;
            goto L_b5;
        }
    }
L_b2:
    v15 = sub_1419082c0(*(uint64_u *)&g_14a4bbff8, local_1f8);
    if ((uint8_t)v15 == 0) {
        v7 = 4;
    } else {
        v16 = *(uint64_u *)&g_14a4bbff8;
        v17 = (uint32_t)sub_140e1f5f0(v16, (uint8_t)v15);
        if ((v17 & 0xfffffffb) == 0) {
            v7 = v17;
        } else {
            v18 = sub_141908030(v16, (uint8_t)v15);
            sub_141a19f20(*(uint64_u *)&g_14a922f78, (uint8_t)v18, a2);
            v7 = v17;
        }
    }
L_b5:
    a1->f0x44_32 = 0;
    v19 = a1->f0x48_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v20 = a1->f0x38_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v21 = a1->f0x28_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return v7;
}

void sub_141a19f20(struct s_141a19f20_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v4, *v6;
    uint32_t v2, v5;
    uint64_t v3;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        sub_145822ad0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = *(uint32_u *)a3;
        v6 = v4 + ((uint64_t)(uint32_t)v3 << 3);
        *(uint8_t *)v6 = a2;
        *(uint32_u *)(v6 + 4) = v5;
    }
    sub_144d9dab0(v1); return;
}

void sub_141a19fa0(struct s_141a19fa0_0 *a1, struct s_141a19fa0_1 *a2)
{
    uint32_t v1, v6, v7, v12;
    void *v2, *v9;
    uint64_t v3, v4, v8, v10;
    int32_t v5, v11;
    uint128_t local_48;

    local_48 = *(uint128_t *)a1;
    sub_145338810(a2, &local_48);
    a2->f0x40_32 = a1->f0x10_32;
    a2->f0x44_16 = a1->f0x14_16;
    a2->f0xa4_32 = a1->f0x1c_32;
    a2->f0xa8_32 = a1->f0x18_32;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = a2->f0x5c_32;
            if (v5 == 5) {
                sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
            } else {
                v6 = *(uint32_u *)(v2 + v4);
                a2->f0x5c_32 = v5 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v5 << 2) + 72) = v6;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v7 = a1->f0x44_32;
    if (v7 == 0) {
        sub_14266d2e0((void *)a2 + 72, (void *)a2 + 96); return;
    }
    a2->f0x44_8 = a2->f0x44_8 | 0x20;
    v8 = (uint64_t)v7 << 2;
    v9 = (void *)a1->f0x48_64;
    v10 = 0;
    do {
        v11 = a2->f0xa0_32;
        if (v11 == 16) {
            sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
        } else {
            v12 = *(uint32_u *)(v9 + v10);
            a2->f0xa0_32 = v11 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v11 << 2) + 96) = v12;
        }
        v10 = v10 + 4;
    } while (v8 != v10);
    return;
}
