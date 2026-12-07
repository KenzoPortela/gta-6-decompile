#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430af820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_1418495a0.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"

void sub_1430af820(struct class_1463c9130 *a1)
{
    sub_1430afd90(((struct s_141849f50_35 *)(a1->f0x348_64)), ((char *)((void *)a1)) + 924); return;
}

void sub_1430af840(struct class_1463c9130 *a1, struct s_1430af9f0_1 *a2, struct s_1430af840_2 *a3)
{
    struct s_1430af840_32 *v1;
    uint32_t v2, v6;
    void *v3, *v4, *v7, *v10;
    struct s_1430af840_33 *v5;
    uint64_t v8, v9;
    struct s_140c7d590_0 *v11;
    struct s_1430af840_34 *v12;
    struct s_1430af840_35 *v13;
    struct class_14647d5e0 *v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430af840_32 *)a3->f0x6e70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    local_50 = (uint64_t)v4;
    local_48 = (uint64_t)a2;
    do {
        v5 = ((struct s_1430af840_33 *)(*(ptr_u *)v3));
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(((char *)(v7)) + v9);
                if (v10 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x74593e97)   == 0) goto continue_b8;
                sub_1430af9f0(a1, a2, ((struct s_1430af9f0_2 *)(a3)), ((struct s_140341340_1 *)(sub_141bf6a00(((struct s_141667fe0_0 *)(a1))))));
                if ((a1->f0x4fc_8 & 2) == 0) {
                    v11 = (struct s_140c7d590_0 *)a1->f0x358_64;
                    if (v11 != NULL) {
                        sub_140c7d590(v11, 0.0f);
                    }
                    v12 = (struct s_1430af840_34 *)a1->f0x348_64;
                    if (v12 != NULL) {
                        sub_14025cea0(((struct class_14633aab0 *)(v12->f0x50_64)), 0x86535e76, 1);
                    }
                }
                v13 = (struct s_1430af840_35 *)sub_144f97130(48);
                if (v13 != NULL) {
                    sub_140805b00(v13);
                }
                v13->f0x0_32 = 0x3f000000;
                v13->f0x1c_32 = 0x9ca5faa3;
                v13->f0x20_16 = 257;
                if ((uint8_t)sub_141849680(a1) != 0) {
                    v14 = (struct class_14647d5e0 *)sub_144f97130(64);
                    if (v14 != NULL) {
                        ((struct class_14647d5e0 *)(v14))->ctor();
                    }
                    v13->f0x28_64 = (uint64_t)v14;
                    v14->f0xc_32 = 0x72c16ffb;
                    v14->f0x8_8 = 1;
                    v13->f0xc_8 = 1;
                    v14->f0x18_32 = 0xfe26369c;
                    v14->f0x38_32 = (uint32_t)sub_1406151a0(a1);
                    v13->f0x0_32 = 0;
                }
                sub_1430afc00(a1, a2, a3);
                sub_1403c7d20(v10, v13, 1, 0); return;
            continue_b8:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b9:
            v5 = (struct s_1430af840_33 *)v5->f0x28_64;
        } while (v5 != NULL);
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}

void sub_1430af9f0(struct class_1463c9130 *a1, struct s_1430af9f0_1 *a2, struct s_1430af9f0_2 *a3, struct s_1430af9f0_3 *a4)
{
    struct s_1430af9f0_32 *v1;
    uint128_t v2, v3, v7;
    float v4, v5, v8;
    uint8_t v6;
    uint8_t local_4c[4];
    uint128_t local_48;

    if ((a1->f0x4f8_64 & 0x204000000) == 0 && a1->f0x428_64 == 0 && (a1->f0x504_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_1430af9f0_32 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0);
    if (v1 != NULL && (int32_t)v1->f0x50_32 <= -1 && a1->f0x505_8 == 2) {
        return;
    }
    sub_145404590(a2->f0x9c_32, &local_48);
    v2 = local_48;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    a1->f0x438_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    a1->f0x43c_64 = 0x23f000000;
    a1->f0x444_32 = 5;
    if ((uint8_t)sub_141849680(a1) == 0) {
        if ((uint8_t)sub_1430ac460(a1->f0x408_32, a1->f0x40c_32) == 0 && ((a1->f0x504_8 & 8) == 0 || (a1->f0x4f8_64 & 0x200000000) != 0)) {
            v6 = a1->f0x505_8;
            if (v6 == 4 || v6 == 1) {
                if ((uint64_t)a1 == 0x14aaf3b60) {
                    a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
                    return;
                }
                a1->f0x438_64 = *(uint64_u *)&g_14aaf3f98;
                a1->f0x440_64 = *(uint64_u *)&g_14aaf3fa0;
                a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
                return;
            }
            if (a4 == NULL || (a4->f0x3c_8 & 4) == 0) {
                a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
                return;
            }
            v7 = sub_144e2d5a0(a4, a2, local_4c, 2, 0);
            v8 = as_f32((uint32_t)v7) * a3->f0x1e08_f32;
            a1->f0x440_64 = 0x500000002;
            a1->f0x438_f32 = v8;
            a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
            return;
        }
    }
    if (a1->f0x505_8 == 2) {
        a1->f0x4ff_8 = a1->f0x4ff_8 | 1;
        a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
        return;
    }
    if ((uint64_t)a1 != 0x14aaf3b60) {
        a1->f0x438_64 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x440_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    a1->f0x4fd_8 = a1->f0x4fd_8 | 0x20;
    a1->f0x4fd_8 = a1->f0x4fd_8 | 0x40;
    return;
}

void sub_1430afc00(struct class_1463c9130 *a1, struct s_1430afc00_1 *a2, void *a3)
{
    uint128_t v1, v2, v12;
    float v3, v4;
    uint64_t v5, v6, v13, v14;
    uint32_t v7, v8, v10, v11;
    void *v9;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x4fd_8 & 0x40) == 0) {
        return;
    }
    sub_145404590(a2->f0x9c_32, &local_38);
    v1 = local_38;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    *(uint32_u *)local_68 = (uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3);
    *(uint32_u *)&local_68[12] = 5;
    *(uint64_u *)&local_68[4] = 0x23f000000;
    v5 = a1->f0x4f8_64;
    if ((v5 >> 45) & 1) {
        v6 = *(uint64_u *)&g_14aaf3f98;
        v7 = *(uint32_u *)&g_14aaf3fa4;
        v8 = *(uint32_u *)&g_14aaf3fa0;
        v9 = ((char *)((void *)a1)) + 1080;
        if ((uint64_t)a1 != 0x14aaf3b60) {
            *(uint64_u *)v9 = v6;
            a1->f0x444_32 = v7;
            a1->f0x440_32 = v8;
        }
        *(uint64_u *)local_68 = v6;
        *(uint32_u *)&local_68[12] = v7;
        v10 = v8;
    } else {
        if (!((v5 >> 56) & 1)) goto L_1430afd19;
        v11 = *(uint32_u *)&g_14aaf3fa4;
        *(uint64_u *)local_68 = *(uint64_u *)&g_14aaf3f98;
        *(uint32_u *)&local_68[12] = v11;
        v10 = *(uint32_u *)&g_14aaf3fa0;
    }
    *(uint32_u *)&local_68[8] = v10;
    sub_140735d90(a3);
L_1430afd19:
    v12 = a1->f0x438_64;
    local_58 = a1->f0x440_64;
    local_48 = v12;
    sub_145419180(((struct s_140030d60_0 *)(((char *)(a3)) + 5296)), &local_48, &local_58);
    v13 = sub_1454198e0(((struct s_140341340_1 *)(local_68)), a2);
    v14 = sub_140c2dc50((uint32_t)v13);
    sub_142fd6800(a2, (uint32_t)v14, 0.5f, 0, 0, 0xbf800000);
    return;
}

void sub_1430afd90(struct s_1430afd90_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x50_64)), 0x4db5d6d9, a2, 0); return;
}
