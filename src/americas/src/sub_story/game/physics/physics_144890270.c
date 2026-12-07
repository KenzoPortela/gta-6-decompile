#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"

void sub_144890270(struct s_144890270_0 *a1, struct s_14096b6e0_0 *a2, uint64_t a3)
{
    struct s_144890270_32 *v1;
    uint32_t v2, v9, v10, v12, v13, v14;
    uint64_t v3, v6, v15, v16;
    struct s_14096b6e0_1 *v4;
    struct s_144ef4040_0 *v5, *v8;
    struct s_144890270_33 *v7;
    struct s_144890270_34 *v11;
    void *v17;
    uint128_t v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    sub_145118560(a2);
    if (a1->f0x1d4_32 == 3) {
        v1 = (struct s_144890270_32 *)a1->f0x220_64;
        if (v1 != NULL) {
            v2 = v1->f0x110_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 == 0x1ffff) {
                if ((uint8_t)sub_1456ac200(0) == 0) goto L_1448902a9;
                v4 = NULL;
                v5 = (struct s_144ef4040_0 *)__clobbered_r8;
            } else {
                v6 = ((uint64_t)((v2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) {
                    v8 = NULL;
                    v5 = (struct s_144ef4040_0 *)__clobbered_r8;
                } else {
                    v9 = v7->f0x30_32;
                    v10 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
                    v5 = (struct s_144ef4040_0 *)(v7->f0x8_32 * (uint32_t)v3 + v7->f0x0_64);
                    v8 = (((v2 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v5 : NULL;
                }
                if ((uint8_t)sub_1456ac200(v8) == 0) goto L_1448902a9;
                if ((uint32_t)v3 == 0x1ffff) {
                    v4 = NULL;
                } else {
                    v11 = *(ptr_u *)v6;
                    if (v11 == NULL) {
                        v4 = NULL;
                    } else {
                        v12 = v11->f0x30_32;
                        v13 = *(uint32_u *)(v11->f0x28_64 + (v3 << 2));
                        v14 = (v13 >> 17) & 0x3ff;
                        v4 = (struct s_14096b6e0_1 *)((((v2 >> 22) ^ v14) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v3 + v11->f0x0_64 : 0);
                        v5 = (struct s_144ef4040_0 *)(uint64_t)v14;
                    }
                }
            }
            v15 = *(uint64_u *)(a1->f0x8_64 + 128) + 24;
            v16 = sub_1410ea5c0(v4, *(uint32_u *)v15, v5);
            v17 = (void *)a1 + 448;
            if ((uint8_t)v16 == 0) {
                local_88 = *(uint128_t *)v17;
                sub_14096b6e0(a2, v4, &local_88, 1);
                return;
            }
            local_78 = *(uint128_t *)v17;
            sub_141029040(a2, v4, *(uint32_u *)v15, &local_78);
            return;
        }
    }
L_1448902a9:
    sub_1403839b0(a1, local_68, a3, 0);
    v18 = *(uint128_t *)&local_68[16];
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_98 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    sub_145338810(a2, &local_98);
    return;
}
