#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/network/network_145086550.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/animation/animation_1457522f0.h"
#include "americas/src/sub_story/game/system/system_145eb1740.h"

void sub_14133a950(struct s_14133a950_0 *a1)
{
    struct s_14133a950_32 *v1;
    uint64_t v2, v10, v12;
    uint32_t v3, v5, v6, v15, v16, v18, v19;
    struct s_14133a950_33 *v4;
    struct s_14133a950_34 *v7;
    struct s_14133acd0_0 *v8;
    int64_t v9, v22;
    void *v11;
    struct s_14133a950_35 *v13;
    struct s_14133a950_36 *v14;
    struct s_14133a950_37 *v17;
    struct s_14133a950_38 *v20;
    struct s_1414d8a40_0 *v21;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14133a950_32 *)sub_14133b240();
    if (v1 != NULL) {
        if (v1->f0x5_8 != 0) {
            v2 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)v1 + (v2 << 2) + 8), &local_44);
                v3 = local_44;
                v4 = (struct s_14133a950_33 *)sub_144dd3550(sub_144ddb100(2), v3, 28);
                if (v4 == NULL || (v4->f0x18_8 & 2) == 0) goto continue_b5;
                v5 = a1->f0x850_32;
                if (v5 != 0) {
                    v6 = v4->f0x8_32;
                    v7 = *(ptr_u *)(a1->f0x848_64 + ((uint64_t)(v6 % v5) << 3));
                    for (; v7 != NULL; v7 = v7->f0x10_64) {
                        if (v6 == v7->f0x0_32) goto continue_b5;
                    }
                }
                v8 = (struct s_14133acd0_0 *)sub_144f97130(104);
                sub_14133acd0(v8);
                local_58 = (uint64_t)v8;
                sub_14133ad10(v8, v4->f0x8_32, 64);
                sub_14133add0((void *)a1 + 2120, (void *)v4 + 8, &local_58);
                if ((int32_t)a1->f0x840_32 < 1) goto continue_b5;
                v9 = 0;
                do {
                    sub_14133ac30(*(uint64_u *)((void *)a1 + (v9 << 3) + 64), v4);
                    v9 = v9 + 1;
                } while (v9 < (int32_t)a1->f0x840_32);
            continue_b5:
                v2 = v2 + 1;
            } while (v2 < v1->f0x5_8);
        }
    }
    v10 = sub_144e7e0f0(sub_144ddb100(2), 0xe44b0965, 2);
    if (v10 == 0) {
        return;
    }
    v11 = (void *)(v10 + 8);
    if (*(uint32_u *)v11 == 0) {
        return;
    }
    v12 = 0;
    do {
        sub_144dd3330(*(uint32_u *)(v10 + (v12 << 2) + 12), &local_48);
        v13 = (struct s_14133a950_35 *)sub_14133b280(local_48);
        if (v13 == NULL) goto continue_b34;
        sub_144dd3330(v13->f0x44_32, &local_4c);
        v14 = (struct s_14133a950_36 *)sub_145086550(local_4c);
        if (v14 != NULL) {
            v15 = v14->f0x8_32;
        } else {
            v15 = v13->f0x48_16;
        }
        if (v15 == 0) goto continue_b34;
        sub_144dd3330(v13->f0x8_32, &local_50);
        v16 = local_50;
        v17 = (struct s_14133a950_37 *)sub_144dd3550(sub_144ddb100(2), v16, 28);
        if (v17 == NULL) goto continue_b34;
        v18 = a1->f0x868_32;
        if (__builtin_expect(!!(v18 != 0), 1)) {
            v19 = v17->f0x8_32;
            v20 = *(ptr_u *)(a1->f0x860_64 + ((uint64_t)(v19 % v18) << 3));
            for (; v20 != NULL; v20 = v20->f0x10_64) {
                if (v19 == v20->f0x0_32) {
                    v21 = (struct s_1414d8a40_0 *)v20->f0x8_64;
                    if (v21 == NULL) goto L_b31;
                    goto L_b30;
                }
            }
        }
        v21 = (struct s_1414d8a40_0 *)sub_144f97130(40);
        sub_1414d8a40(v21);
        local_58 = (uint64_t)v21;
        sub_1457522f0(v21, (v17->f0x18_8 & 8) >> 3);
        sub_14133add0((void *)a1 + 2144, (void *)v17 + 8, &local_58);
    L_b30:
        sub_1414d8ab0(v21, v13, 0, 0, 0, 0);
    L_b31:
        if ((int32_t)a1->f0x840_32 < 1) goto continue_b34;
        v22 = 0;
        do {
            sub_1414d89c0(*(uint64_u *)((void *)a1 + (v22 << 3) + 64), v17);
            v22 = v22 + 1;
        } while (v22 < (int32_t)a1->f0x840_32);
    continue_b34:
        v12 = v12 + 1;
    } while (v12 < *(uint32_u *)v11);
    return;
}

void sub_14133ac30(struct s_14133ac30_0 *a1, struct s_14133ac30_1 *a2)
{
    uint32_t v1, v2;
    struct s_14133ac30_32 *v3;
    uint64_t v4;
    struct s_14133acd0_0 *v5;
    uint64_t local_38;

    v1 = a1->f0x3d8_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = *(ptr_u *)(a1->f0x3d0_64 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v2 == v3->f0x0_32) {
                return;
            }
        }
    }
    v4 = sub_14133af30(a1->f0x360_64, a2);
    v5 = (struct s_14133acd0_0 *)sub_144f97130(104);
    sub_14133acd0(v5);
    local_38 = (uint64_t)v5;
    sub_14133ad10(v5, a2->f0x8_32, (uint32_t)v4);
    sub_14133add0((void *)a1 + 976, (void *)a2 + 8, &local_38);
    return;
}

struct s_14133acd0_0 *sub_14133acd0(struct s_14133acd0_0 *a1)
{
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0xbff0000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0xbff0000000000000;
    a1->f0x60_32 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    return a1;
}

void sub_14133ad10(struct s_14133ad10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6, v7, v9;
    void *v4, *v8;

    a1->f0x38_32 = a2;
    v1 = a1->f0x4_32;
    if (v1 >= a3) {
        a1->f0x4_32 = a3;
        sub_14133b050(a1); return;
    }
    if (a1->f0x0_32 >= a3) {
        v2 = v1;
        v3 = a3;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = a3;
        v4 = (void *)sub_144d9c140(8, v3 << 4);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 4);
        }
        v6 = a1->f0x8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a3;
        v2 = a1->f0x4_32;
    }
    if (v2 == a3) {
        a1->f0x4_32 = a3;
        sub_14133b050(a1); return;
    }
    v7 = (uint64_t)v2 << 4;
    v8 = v4 + v7;
    v9 = (v3 << 4) - v7;
    do {
        if (v8 != NULL) {
            *(uint128_u *)v8 = 0;
        }
        v8 = v8 + 16;
        v9 = v9 - 16;
    } while (v9 != 0);
    a1->f0x4_32 = a3;
    sub_14133b050(a1); return;
}

struct s_14133add0_16 *sub_14133add0(struct s_14133add0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_14133add0_32 *v12, *v13;
    struct s_14133add0_16 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_14133add0_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = v7 + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_14133add0_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x8_64 = *(uint64_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

int32_t sub_14133af30(struct s_140f3d620_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3;
    uint64_t v4, v6;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[44];

    *(ptr_u *)&local_b8[24] = a2;
    *(uint64_u *)&local_98[32] = 0;
    *(uint32_u *)&local_98[40] = 0;
    sub_140f3d620(a1, local_98);
    v1 = *(uint32_u *)&local_98[40];
    if (v1 == 0) {
        return 16;
    }
    v2 = *(ptr_u *)&local_98[32];
    v3 = v2;
    v4 = 0;
    for (;;) {
        sub_144dd3330(*(uint32_u *)v3, &local_bc);
        v5 = local_bc;
        *(uint128_t *)local_b8 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v5, local_b8) == 0) goto continue_b3;
        if ((uint8_t)sub_1450865c0(local_b8) == 0) goto continue_b3;
        v6 = *(uint64_u *)local_b8;
        if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_b8[8], 28, 2) != 0 && v6 != 0 && v6 == *(uint64_u *)&local_b8[24]), 0)) {
            v7 = *(uint32_u *)(v2 + v4 * 12 + 4);
            v8 = v7 != 0 ? v7 : 16;
            break;
        }
    continue_b3:
        v4 = v4 + 1;
        if (v1 == v4) {
            v8 = 16;
            break;
        }
        v3 = v3 + 12;
    }
    return v8;
}

void sub_14133b050(struct s_14133b050_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v12, v13, v17, v18, v20;
    uint64_t v2, v9, v11, v14, v15, v16, v19, v21;
    void *v4, *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        memset(a1->f0x8_64, 0, (uint64_t)v1 << 4);
    }
    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        a1->f0x14_32 = 0;
    }
    a1->f0x18_64 = 0;
    v2 = a1->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    a1->f0x20_64 = 0;
    a1->f0x10_32 = 0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v5 = a1->f0x14_32;
        if (v5 != 0) {
            v6 = a1->f0x18_32;
            v7 = a1->f0x10_32;
            v8 = v5 + v6;
            v9 = (uint64_t)v6 << 3;
            if (v8 <= v7) {
                v10 = v4;
                v11 = (v8 - (uint64_t)v6) << 3;
            } else {
                memcpy(v4, v9, (v7 - (uint64_t)v6) << 3);
                v10 = v4 + ((uint64_t)(a1->f0x10_32 - a1->f0x18_32) << 3);
                v9 = 0;
                v11 = (uint64_t)a1->f0x1c_32 << 3;
            }
            memcpy(v10, v9, v11);
            a1->f0x18_32 = 0;
            v12 = a1->f0x14_32;
            a1->f0x1c_32 = v12 - (v12 >= v3 ? v3 : 0);
            v13 = v12;
        } else {
            v13 = 0;
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x10_32 = v3;
        if (a1->f0x4_32 != 0) {
            v14 = 0;
            v15 = 0;
            do {
                v16 = a1->f0x8_64;
                if (__builtin_expect(!!(v13 == v3), 0)) {
                    sub_145eb1740((void *)a1 + 16, (v3 > 1 ? v3 >> 1 : 1) + v3);
                }
                *(uint64_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x1c_32 << 3)) = v16 + v14;
                v17 = a1->f0x1c_32;
                v18 = a1->f0x10_32;
                v19 = a1->f0x4_32;
                v15 = v15 + 1;
                a1->f0x1c_32 = v17 + (uint64_t)-(v17 + 1 < v18 ? 0 : v18) + 1;
                v20 = a1->f0x14_32 + 1;
                a1->f0x14_32 = v20;
                v13 = v20;
                v3 = v18;
                v14 = v14 + 16;
            } while (v15 < v19);
        }
    }
    a1->f0x2c_32 = 0;
    v21 = a1->f0x30_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0xbff0000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0xbff0000000000000;
    a1->f0x60_32 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    return;
}

void *sub_14133b240(void)
{
    uint32_t local_10;
    uint8_t local_c[4];

    sub_1450864d0(&g_1475a0e50, &local_10);
    return (void *)sub_145086440(local_10, local_c, 27);
}

void *sub_14133b280(uint32_t a1)
{
    void *v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), a1, local_28) != 0) {
        if ((uint8_t)sub_1450865c0(local_28) != 0) {
            v1 = *(ptr_u *)local_28;
            if ((uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_28[8], 17, 2) != 0 && v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}
