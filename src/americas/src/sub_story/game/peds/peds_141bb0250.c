#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_1419bb680.h"
#include "americas/src/sub_story/game/audio/audio_1419d4f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_141bb0250(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_141bb0790_0 *v2;
    struct s_141bb0250_32 *v3;
    uint64_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141bb0790_0 *)sub_14523f870(*(uint32_u *)(v1 + 156));
    v3 = (struct s_141bb0250_32 *)sub_14041e240(a2);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 != NULL)) == 0), 0)) {
        v4 = sub_1451cada0(v3->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        v2 = (struct s_141bb0790_0 *)sub_1452ce3c0(v4 + 5136, 0);
    }
    if (v2 != NULL) {
        sub_141bb0790(v2, v1, 1.0f);
        sub_141bb02f0(v1, v2, v3); return;
    }
    return;
}

void sub_141bb02f0(struct s_141bb02f0_0 *a1, void *a2, void *a3)
{
    struct s_141bb02f0_32 *v1;
    uint32_t v2, v14, v16, v17, v19;
    struct s_141bb0580_1 *v3;
    struct s_141bb02f0_33 *v4;
    int32_t v5;
    struct s_141bb02f0_34 *v6;
    uint128_t v7, v12, v13;
    uint64_t v8, v9, v10, v11;
    struct s_141bb02f0_35 *v15;
    struct s_141bb02f0_36 *v18;
    float v20;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141bb02f0_32 *)sub_14536abf0(a1->f0x9c_32);
    sub_140019da0(v1->f0x16c_32, local_68);
    v2 = *(uint32_u *)local_68;
    v3 = (struct s_141bb0580_1 *)sub_141bb0540(a2 + 848);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141bb02f0_33 *)v1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    sub_141bb0580(&local_70, v3, v4);
    sub_145213ee0(&local_70, local_68);
    if (*(uint32_u *)local_68 - 1 > 0xfffffffc) {
        return;
    }
    sub_140004b40(&g_149254908);
    if (*(uint32_u *)&g_149254900 != 128) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_68);
        sub_144ec37c0(&local_48);
        v5 = *(uint32_u *)&g_149254900;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v_fsub32x4(*(uint128_t *)local_68, local_48);
        *(uint32_u *)&g_149254900 = v5 + 1;
        v8 = (int64_t)v5 * 88;
        v9 = v8 + (uint64_t)g_149251d08;
        *(uint64_u *)v9 = 0x1ffff0001ffff;
        v10 = local_70;
        v11 = v8 + (uint64_t)g_149251d10;
        *(uint32_u *)v11 = 0x1ffff;
        *(uint128_u *)(g_149251d38 + v8) = 0;
        *(uint128_u *)(g_149251d41 + v8) = 0;
        *(uint8_t *)(g_149251d51 + v8) = 1;
        *(uint64_u *)(g_149251d00 + v8) = v10;
        v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v15 = *(ptr_u *)&g_14abbe940;
        *(uint32_u *)v9 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)v11 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        if (a3 == NULL) {
            v17 = 0x1ffff;
        } else {
            v18 = *(ptr_u *)&g_14abb6918;
            v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        }
        *(uint32_u *)(g_149251d0c + v8) = v17;
        *(uint32_u *)(g_149251d48 + v8) = v2;
        *(uint32_u *)(g_149251d4c + v8) = v4->f0x20_32;
        *(uint8_t *)(g_149251d53 + v8) = (uint8_t)(*(uint32_u *)(v4->f0x10_64 + 364) >> 10) & 1;
        v20 = *(float_u *)(g_149254948 + ((uint64_t)*(uint8_t *)&g_149254954 << 2));
        *(uint8_t *)(g_149251d50 + v8) = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= v20 * v20;
        *(uint8_t *)(g_149251d52 + v8) = 0;
    }
    sub_144d9dab0(&g_149254908);
    return;
}

void *sub_141bb0540(void *a1)
{
    struct s_141bb0540_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141bb0540_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x4ace140a);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void sub_141bb0580(struct s_141bb0580_0 *a1, struct s_141bb0580_1 *a2, struct s_141bb0580_2 *a3)
{
    uint64_t v1, v4, v5, v10, v11, v15, v16;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7, v8, v9, v12, v13, v14, v17, v18;
    uint8_t local_50[8];
    uint8_t local_48[20];

    a1->f0x0_64 = 0xffffffffffffffff;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(a2->f0x10_32) == 0) {
        return;
    }
    v1 = a2->f0x10_64;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_1453c08a0(local_48, v1);
    v2 = *(ptr_u *)local_48;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149e2ff10 == 1) {
        v3 = (uint32_t)sub_1451fcdb0(v2);
        if (v3 == 0) {
            *(uint64_u *)local_50 = 0xffffffffffffffff;
        } else {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0xc6ec9ddb) {
                    v4 = v6 + 1;
                } else {
                    if (v7 == 0xc6ec9ddb) {
                        sub_145213f90(local_50, v2, *(uint32_u *)&local_48[12], v6);
                        a1->f0x0_64 = *(uint64_u *)local_50;
                        goto L_b14;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
            *(uint64_u *)local_50 = 0xffffffffffffffff;
        }
        a1->f0x0_64 = *(uint64_u *)local_50;
    }
L_b14:
    sub_145213ee0(a1, local_50);
    if (*(uint32_u *)local_50 - 1 < 0xfffffffd) {
        sub_145213ee0(a1, local_50);
        return;
    }
    if (a3 != NULL) {
        v8 = a3->f0x20_32;
        v9 = (uint32_t)sub_1451fcdb0(v2);
        if (v9 == 0) {
            *(uint64_u *)local_50 = 0xffffffffffffffff;
        } else {
            v10 = 0;
            v11 = v9 - 1;
            do {
                v12 = (uint32_t)(v10 + v11) >> 1;
                v13 = (uint32_t)sub_1451fcd90(v2, v12);
                if (v13 < v8) {
                    v10 = v12 + 1;
                } else {
                    if (v13 <= v8) {
                        sub_145213f90(local_50, v2, *(uint32_u *)&local_48[12], v12);
                        a1->f0x0_64 = *(uint64_u *)local_50;
                        goto L_b26;
                    }
                    v11 = v12 - 1;
                }
            } while ((int32_t)v10 <= (int32_t)v11);
            *(uint64_u *)local_50 = 0xffffffffffffffff;
        }
        a1->f0x0_64 = *(uint64_u *)local_50;
    }
L_b26:
    sub_145213ee0(a1, local_50);
    if (*(uint32_u *)local_50 - 1 < 0xfffffffd) {
        sub_145213ee0(a1, local_50);
        return;
    }
    v14 = (uint32_t)sub_1451fcdb0(v2);
    if (v14 == 0) {
        *(uint64_u *)local_50 = 0xffffffffffffffff;
    } else {
        v15 = 0;
        v16 = v14 - 1;
        do {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = (uint32_t)sub_1451fcd90(v2, v17);
            if (v18 < 0xe4df46d5) {
                v15 = v17 + 1;
            } else {
                if (v18 == 0xe4df46d5) {
                    sub_145213f90(local_50, v2, *(uint32_u *)&local_48[12], v17);
                    a1->f0x0_64 = *(uint64_u *)local_50;
                    sub_145213ee0(a1, local_50);
                    return;
                }
                v16 = v17 - 1;
            }
        } while ((int32_t)v15 <= (int32_t)v16);
        *(uint64_u *)local_50 = 0xffffffffffffffff;
    }
    a1->f0x0_64 = *(uint64_u *)local_50;
    sub_145213ee0(a1, local_50);
    return;
}

void sub_141bb0790(struct s_141bb0790_0 *a1, struct s_141bb0790_1 *a2, float a3)
{
    struct s_141bb0790_32 *v1;
    struct s_141bb0580_1 *v2;
    struct s_141bb0790_34 *v3;
    struct s_141bb0790_35 *v4;
    struct s_141bb0790_36 *v5;
    struct s_141bb0790_37 *v6;
    uint64_t v7, v9, v16;
    uint128_t v8;
    struct s_141bb0790_38 *v10;
    uint32_t v11, v14;
    uint8_t v12;
    struct s_141bb0790_39 *v13;
    struct s_141bb0790_40 *v15;
    struct s_141bb0790_41 *v17;
    struct s_141bb0790_33 *v18;
    struct s_1452cda60_1 *v19;
    uint8_t local_e8[24];
    uint64_t local_d0;
    uint8_t local_c8[62];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_1419bb7a0(a1);
    if ((a1->f0x6bc_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_141bb0790_32 *)sub_1452cd000(VCALL(&a1->f0x350_64, 44)((void *)a1 + 848), 0x4ace140a);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x48_64 + 16);
    if (v2 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_e8);
    v3 = (struct s_141bb0790_34 *)a1->f0x690_64;
    v4 = (struct s_141bb0790_35 *)sub_14536abf0(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141bb0790_36 *)v4->f0x18_64;
    v6 = (struct s_141bb0790_37 *)sub_1407b2900(v4->f0x2c_32);
    if (__builtin_expect(!!(v3 != NULL && v6 != NULL), 0)) {
        if ((v3->f0x4_32 & 3) == 1) {
            local_78 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_78, local_e8);
            if (v6->f0x30_8 == 3) {
                v7 = sub_144dd7510(v6->f0x9c_32);
                if (v7 != 0) {
                    local_88 = *(uint128_t *)(v7 + 112);
                    sub_144dc3790(&local_88, local_e8);
                }
            }
        }
    }
    if (v5 == NULL) {
        return;
    }
    *(ptr_u *)&local_e8[16] = a2;
    sub_141bb0580(&local_d0, v2, v5);
    sub_145213ee0(&local_d0, local_c8);
    if (*(uint32_u *)local_c8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint32_u *)&local_c8[20] = 0x1ffff;
    sub_1419d4f20(local_c8);
    v8 = *(uint128_t *)local_e8;
    v9 = local_d0;
    v10 = *(ptr_u *)&g_14abbe940;
    *(uint8_t *)&local_c8[60] = 1;
    *(uint128_t *)local_c8 = v8;
    *(uint64_u *)&local_c8[24] = v9;
    *(float_u *)&local_c8[56] = a3;
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c8[16] = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    *(ptr_u *)&local_c8[40] = v3;
    if (v6 != NULL) {
        v12 = v6->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_c8[20] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    v15 = *(ptr_u *)&local_e8[16];
    if (__builtin_expect(!!(a1->f0x490_32 != 1), 0)) {
        v16 = sub_1410ac090(v3);
    } else {
        v16 = sub_1410aa9f0((void *)a1 + 848);
    }
    *(uint64_u *)&local_c8[48] = v16;
    v17 = (struct s_141bb0790_41 *)sub_144dd1230(v15->f0x9c_32);
    if (v17 != NULL) {
        *(uint8_t *)&local_c8[61] = v17->f0x10_8 & 1;
    }
    if ((*(uint8_t *)(v5->f0x10_64 + 365) & 4) == 0) {
        sub_141bb0a50(v1, local_c8);
        v18 = (struct s_141bb0790_33 *)v1->f0x48_64;
        v19 = (struct s_1452cda60_1 *)sub_1452cda10(v1->f0x40_64);
        sub_1452cda60(v18, v19, 1, 1);
    }
    return;
}

void sub_141bb0a50(struct s_141bb0a50_0 *a1, void *a2)
{
    v256_t v1;

    if (__builtin_expect(!!(a1->f0xac_8 == 0), 1)) {
        v1 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 144) = *(v256_u *)(a2 + 32);
        *(v256_u *)((void *)a1 + 112) = v1;
    }
    return;
}
