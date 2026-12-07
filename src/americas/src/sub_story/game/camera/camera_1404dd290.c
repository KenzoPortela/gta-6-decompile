#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd0a0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1404dd290(void *a1, struct s_1404dd290_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1404dd290_32 *v1;
    uint64_t v2, v3, v7, v8;
    void *v4;
    struct s_1404dd290_33 *v5;
    struct s_1404dd290_34 *v6;
    uint8_t v9;
    uint128_t local_d8;
    uint8_t local_c0[15];
    uint8_t local_b1[89];
    uint8_t local_58[24];

    v1 = (struct s_1404dd290_32 *)a9;
    if (a2 == NULL) {
        v2 = v1->f0x20_64;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
        v3 = ((uint64_t)v1 + 15) & 0xfffffffffffffff0;
    } else {
        v4 = (void *)sub_1404dd470(a2->f0x9c_32);
        if (v4 == NULL) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1404dd0a0(v4) != 0), 0)) {
            v5 = (struct s_1404dd290_33 *)a8;
            v6 = (struct s_1404dd290_34 *)a7;
            if (a5 != 0) {
                v7 = v6->f0x58_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    *(uint64_u *)&local_58[16] = v7;
                    ((fn_t)*(uint64_u *)&local_58[16])((uint64_t)local_b1 & 0xfffffffffffffff0, ((uint64_t)v6 + 15) & 0xfffffffffffffff0, v7);
                    v7 = *(uint64_u *)&local_58[16];
                }
                *(uint64_u *)&local_b1[65] = v6->f0x50_64;
                *(uint64_u *)&local_b1[73] = v7;
                *(uint64_u *)&local_b1[81] = v6->f0x60_64;
                sub_1404dd6d0(a1, a2->f0x9c_32, a3, a4, local_c0);
                if (*(uint32_u *)&g_14aa552a0 == a3) {
                    v8 = v5->f0x20_64;
                    if (v8 == 0) {
                        return;
                    }
                    ((fn_t)v8)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, a2);
                    return;
                }
            }
            v9 = a6;
            ((void (*)(FD_ANYARGS))__chkstk)(v9);
            *(ptr_u *)local_58 = &local_d8;
            local_d8 = 0;
            *(uint32_u *)&local_58[8] = 0x800004;
            sub_1404dd4e0(a1, a2, a3, local_58, v9, a4, v6, v5, v1);
            return;
        }
        v2 = v1->f0x20_64;
        if (v2 == 0) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
        v3 = ((uint64_t)v1 + 15) & 0xfffffffffffffff0;
    }
    ((fn_t)v2)(v3);
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    return;
}

void *sub_1404dd470(uint32_t a1)
{
    struct s_1404dd470_32 *v1;
    void *v2;

    v1 = (struct s_1404dd470_32 *)sub_1404dd490(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}

void *sub_1404dd490(uint32_t a1)
{
    uint16_t v1;
    struct s_1404dd490_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x268_64 + v2->f0x260_64);
        }
    }
    return NULL;
}

void sub_1404dd4e0(void *a1, struct s_1404dd4e0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v10;
    struct s_1404dd4e0_32 *v2;
    void *v3;
    struct s_1404dd4e0_33 *v4;
    uint16_t v5;
    uint64_t v6, v9, v13, v14, v15, v16;
    struct s_1404dd4e0_34 *v7, *v8;
    uint8_t v11;
    struct s_1404dd4e0_35 *v12;
    uint8_t local_d0[32];
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)&g_14aa552a0;
    }
    v2 = (struct s_1404dd4e0_32 *)a9;
    v3 = (void *)sub_1450ab0d0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1404dd0a0(v3) != 0) {
            v4 = (struct s_1404dd4e0_33 *)sub_1411cf810(v1);
            if (v4 != NULL) {
                *(uint64_u *)local_d0 = 0;
                *(uint64_u *)&local_d0[24] = a4;
                *(uint32_u *)&local_d0[8] = 0;
                sub_144fd9dd0(&local_b0, sub_14023cb90());
                v5 = v4->f0x10_16;
                *(ptr_u *)&local_d0[16] = v4;
                if (v5 != 0) {
                    v6 = (uint32_t)v5 << 5;
                    v7 = (struct s_1404dd4e0_34 *)sub_144d9c140(8, v6);
                    v8 = v7;
                    do {
                        if (v8 != NULL) {
                            v8->f0x0_32 = 0;
                            v8->f0x4_16 = 0;
                            sub_1450e1440((void *)v8 + 8, 0);
                            v8->f0x18_32 = 0;
                        }
                        v8 = (void *)v8 + 32;
                        v6 = v6 - 32;
                    } while (v6 != 0);
                    *(uint16_u *)&local_d0[10] = v5;
                    *(ptr_u *)local_d0 = v7;
                }
                v9 = a8;
                v10 = a6;
                v11 = a5;
                sub_144fd9d80(local_b0);
                v12 = (struct s_1404dd4e0_35 *)a7;
                v13 = v12->f0x58_64;
                if (v13 != 0) {
                    ((fn_t)v13)((uint64_t)local_99 & 0xfffffffffffffff0, (a7 + 15) & 0xfffffffffffffff0);
                    v12 = (struct s_1404dd4e0_35 *)a7;
                }
                v14 = *(uint64_u *)&local_d0[24];
                *(uint64_u *)&local_99[65] = v12->f0x50_64;
                *(uint64_u *)&local_99[73] = v13;
                *(uint64_u *)&local_99[81] = v12->f0x60_64;
                sub_142ee0550(*(uint64_u *)&local_d0[16], a1, a2, v14, local_d0, v11, v10, local_a8, v9, v2);
                if (*(uint16_u *)&local_d0[10] == 0) {
                    return;
                }
                v15 = *(uint64_u *)local_d0;
                if (v15 == 0) {
                    return;
                }
                sub_144d9c130(v15);
                return;
            }
        }
    }
    v16 = v2->f0x20_64;
    if (v16 != 0) {
        ((fn_t)v16)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    return;
}

void sub_1404dd6d0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    struct s_1404dd6d0_32 *v2;
    struct s_142ed7180_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_34;

    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)&g_14aa552a0;
    }
    v2 = (struct s_1404dd6d0_32 *)a5;
    v3 = (struct s_142ed7180_0 *)sub_1404dd470(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1404dd0a0(v3) != 0) {
            if (sub_1411cf810(v1) != 0) {
                v4 = a4;
                sub_142ed7180(v3, a1, 0x26a8a803, v4);
                v5 = v2->f0x50_64;
                if (v5 != 0) {
                    ((fn_t)v5)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, a1);
                }
                sub_142ed7180(v3, &local_34, 0x4dd307d3, v4);
                *(uint32_u *)a1 = local_34;
                v6 = v2->f0x50_64;
                if (v6 != 0) {
                    ((fn_t)v6)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, a1);
                }
                v7 = v2->f0x60_64;
                if (v7 == 0) {
                    return;
                }
                ((fn_t)v7)(((uint64_t)v2 + 15) & 0xfffffffffffffff0); return;
            }
        }
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    v7 = v2->f0x60_64;
    if (v7 == 0) {
        return;
    }
    ((fn_t)v7)(((uint64_t)v2 + 15) & 0xfffffffffffffff0); return;
}
