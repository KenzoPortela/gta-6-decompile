#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144decb80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/network/network_145098030.h"
#include "americas/src/sub_story/game/physics/physics_1455b9660.h"

uint64_t sub_1400f7ec0(struct s_1400f7ec0_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v9, v10, v15;
    uint32_t v2, v5, v6, v7, v12, v13, v18, v19, v24, v26;
    struct s_1400f7ec0_33 *v4;
    bool v8;
    struct s_1400f7ec0_32 *v11;
    void *v14, *v20;
    uint8_t v16;
    struct s_1400f7ec0_34 *v17;
    struct s_144f918a0_0 *v21;
    struct s_1400f7ec0_35 *v22;
    struct s_1400f7ec0_36 *v23;
    struct s_1400f7ec0_37 *v25;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == 0) {
        if ((uint8_t)sub_144decb80(a1->f0x2_16) == 0) {
            v1 = 128;
            sub_14054ec00(a1, v1);
            return 0;
        }
    }
    v2 = a1->f0xc_32;
    if (v2 != 0x1ffff) {
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return 0;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return 0;
        }
        v5 = v2 >> 22;
        v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v6 >> 17) & 0x3ff) != v5) {
            return 0;
        }
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) {
            return 0;
        }
        if (v4->f0x0_64 == 0) {
            return 0;
        }
        a4 = v5;
    }
    v8 = a2 == 0;
    if (v8) {
        v9 = v2 & 0x1ffff;
    } else {
        v9 = (uint64_t)v2 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = a1->f0x40_64 + 48;
        } else {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v10 = a1->f0x40_64 + 48;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if (((v12 >> 17) & 0x3ff) != v2 >> 22) {
                    v10 = a1->f0x40_64 + 48;
                } else {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        v10 = a1->f0x40_64 + 48;
                    } else {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) {
                            v10 = a1->f0x40_64 + 48;
                        } else {
                            local_48 = *(uint128_t *)(v14 + v11->f0x8_32 * (uint32_t)v9 + 112);
                            sub_144dc3790(&local_48, local_68);
                            v10 = (uint64_t)local_68;
                        }
                    }
                }
            }
        }
        local_58 = *(uint128_t *)v10;
        v15 = sub_1455b9660(&local_58);
        if (sub_1400f6fe0((uint32_t)v15) != 0) {
            v1 = 32;
            sub_14054ec00(a1, v1);
            return 0;
        }
        a4 = __clobbered_r9;
    }
    v16 = *(uint8_t *)&g_1498e6ba0;
    *(uint8_t *)&g_1498e6ba0 = 1;
    *(uint8_t *)&g_1498e6ba1 = a2;
    *(ptr_u *)&g_1498d79f0 = a1;
    if ((uint32_t)v9 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(uint32_t)v9 << 2));
            if (((v18 >> 17) & 0x3ff) == v2 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    v21 = (struct s_144f918a0_0 *)sub_141b25a60(*(uint64_u *)&g_14ab5d000, a1->f0x40_64, v20 + (uint32_t)v9 * v17->f0x8_32, (a4 & 0xffffffffffffff00) | 17, local_68);
                    goto L_b27;
                }
            }
        }
    }
    v21 = (struct s_144f918a0_0 *)sub_1433e33f0(*(uint64_u *)&g_14ab5d000, a1->f0x40_64, a1, 5, 1, local_68);
L_b27:
    *(uint64_u *)&g_1498d79f0 = 0;
    *(uint8_t *)&g_1498e6ba1 = 0;
    *(uint8_t *)&g_1498e6ba0 = v16 & 1;
    if (v21 == NULL) {
        v1 = 32;
        sub_14054ec00(a1, v1);
        return 0;
    }
    v22 = (struct s_1400f7ec0_35 *)sub_145098030(v21);
    if (v22 == NULL) {
        sub_14054ec00(a1, 32);
        sub_144f917a0(*(uint64_u *)&g_14ab5d000, v21, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        return 0;
    }
    if (v8) {
        a1->f0x2c_32 = v22->f0x5b8_32;
        return (uint64_t)v22;
    }
    v23 = *(ptr_u *)&g_1498f1478;
    v24 = (uint32_t)(((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    v25 = *(ptr_u *)&g_14ab7f648;
    v26 = (uint32_t)(((uint64_t)v21 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    return (uint64_t)v22;
}
