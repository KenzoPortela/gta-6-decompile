#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144a9a220(void *a1, void *a2)
{
    v256_t v1, v4;
    uint128_t v2, v6, v7, v8, v10;
    struct s_140792c10_1 *v3;
    struct s_1450caf90_0 *v5;
    struct s_1450caf90_0 *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_1a8[16];
    uint8_t local_198[40];
    uint8_t local_170[78];
    uint64_t local_120;
    uint8_t local_118[40];
    uint8_t local_f0[78];
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[96];

    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(a2)) + 12);
    *(uint128_t *)local_88 = *(uint128_t *)a2;
    v1 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)&local_88[44] = *(v256_u *)(((char *)(a2)) + 44);
    *(v256_u *)&local_88[64] = v1;
    v2 = *(uint128_u *)(((char *)(a2)) + 28);
    sub_144a9a410(((struct s_144a9a410_0 *)(local_198)));
    *(uint128_u *)&local_88[28] = v2;
    sub_144b52d10(((struct s_144b52d10_0 *)(local_88)), ((struct s_144b52d10_1 *)(local_198)));
    if (v2 != 0) {
        *(uint64_u *)local_1a8 = v2;
        *(uint64_u *)&local_1a8[8] = (uint64_t)(v2 >> 64);
        if ((uint64_t)v2 == 0) goto L_b9;
        v3 = (struct s_140792c10_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_1a8)));
        if (v3 == NULL) goto L_b9;
        sub_140792c10(local_170, v3);
    }
    v4 = *(v256_u *)local_198;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
    *(uint64_u *)&local_118[32] = *(uint64_u *)&local_198[32];
    *(v256_u *)local_118 = v4;
    *(ptr_u *)local_f0 = v5;
    if (v5 != NULL) {
        sub_1450caf90(v5, local_f0);
    }
    v6 = *(uint128_t *)&local_170[8];
    v7 = *(uint128_u *)&local_170[32];
    v8 = *(uint128_u *)&local_170[48];
    v9 = (struct s_1450caf90_0 *)local_120;
    *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
    *(uint128_t *)&local_f0[8] = v6;
    *(uint128_u *)&local_f0[32] = v7;
    v10 = *(uint128_u *)&local_170[62];
    *(uint128_u *)&local_f0[48] = v8;
    *(uint128_u *)&local_f0[62] = v10;
    local_a0 = (uint64_t)v9;
    if (v9 != NULL) {
        sub_1450caf90(v9, &local_a0);
    }
    local_98 = *(uint128_u *)a1;
    sub_144a9a4e0(&local_98, ((struct s_144a9a4e0_1 *)(local_118)));
L_b9:
    v11 = (struct s_1450cb0e0_0 *)local_120;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_120);
    }
    local_120 = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_170);
    }
    return;
}

struct s_144a9a410_0 *sub_144a9a410(struct s_144a9a410_0 *a1)
{
    uint8_t local_38[16];

    a1->f0x28_64 = 0;
    a1->f0x78_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xffffffff;
    a1->f0x24_32 = 0;
    a1->f0x6d_32 = 0;
    a1->f0x18_64 = 0xbf800000ffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f00000000000000;
    *(uint64_u *)&local_38[8] = 0x500000000;
    *(uint32_u *)local_38 = 0;
    sub_1409c7a60(((struct s_140341340_1 *)(local_38)), 0.0);
    a1->f0x48_32 = *(uint32_u *)local_38;
    a1->f0x4c_32 = 0x3f000000;
    a1->f0x50_64 = *(uint64_u *)&local_38[8];
    a1->f0x75_8 = 0;
    a1->f0x58_64 = 0xbf800000bf800000;
    a1->f0x60_32 = 0xbf800000;
    a1->f0x6c_8 = 0;
    a1->f0x71_32 = 1;
    a1->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x64_64 = 0x41a00000bf800000;
    return a1;
}

void sub_144a9a4e0(void *a1, struct s_144a9a4e0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v9;
    struct s_144a9a4e0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    struct s_1450caf90_0 *v13, *v17;
    uint128_t v14;
    struct s_1450caf90_0 *v15, *v16;
    uint8_t local_a8[40];
    uint8_t local_80[78];
    uint64_t local_30;
    uint128_t local_28;

    v1 = a2->f0x18_32;
    if (((v1 != -1) & (v1 < 1)) == 0) {
        v2 = a2->f0x8_32;
        if ((uint8_t)sub_141ca4790(v2, 0) != 0) {
            a2->f0x0_64 = sub_141ca4bc0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    *(uint64_u *)&local_a8[32] = a2->f0x20_64;
                    *(v256_u *)local_a8 = *(v256_u *)a2;
                    v13 = (struct s_1450caf90_0 *)a2->f0x28_64;
                    *(ptr_u *)local_80 = v13;
                    if (v13 != NULL) {
                        sub_1450caf90(v13, local_80);
                    }
                    *(uint64_u *)&local_80[24] = a2->f0x40_64;
                    *(uint128_t *)&local_80[8] = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    *(uint64_u *)&local_80[32] = a2->f0x48_64;
                    *(uint64_u *)&local_80[40] = a2->f0x50_64;
                    v14 = *(uint128_u *)(((char *)((void *)a2)) + 102);
                    *(uint128_u *)&local_80[48] = *(uint128_u *)(((char *)((void *)a2)) + 88);
                    v15 = (struct s_1450caf90_0 *)a2->f0x78_64;
                    *(uint128_u *)&local_80[62] = v14;
                    local_30 = (uint64_t)v15;
                    if (v15 != NULL) {
                        sub_1450caf90(v15, &local_30);
                    }
                    ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v12))->ctor(((struct s_144b40130_1 *)(local_a8)));
                    local_28 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_28)), ((struct s_1400016d0_33 *)(v12)), 70, 0.0, 0, 0, 0, 0, 0);
                    goto L_b14;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
    }
L_b14:
    v16 = (struct s_1450caf90_0 *)a2->f0x78_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a2)) + 120);
    }
    a2->f0x78_64 = 0;
    v17 = (struct s_1450caf90_0 *)a2->f0x28_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a2)) + 40);
    }
    a2->f0x28_64 = 0;
    return;
}
