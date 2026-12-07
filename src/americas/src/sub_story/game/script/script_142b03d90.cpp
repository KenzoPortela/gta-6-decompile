#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_140447750.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a52d60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141747590.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/script/script_141b68200.h"
#include "americas/src/sub_story/game/system/system_141b80c90.h"
#include "americas/src/sub_story/game/script/script_141d57640.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/script/script_141fef190.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a100.h"
#include "americas/src/sub_story/game/script/script_14270ae00.h"
#include "americas/src/sub_story/game/script/script_14270aee0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142acff30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/script/script_142f62f30.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"
#include "americas/src/sub_story/game/script/script_143c40c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t sub_142b03d90(uint64_t a1, struct s_142b03d90_1 *a2)
{
    uint32_t v1, v4, v5, v8, v12, v15;
    struct s_142b03d90_34 *v2;
    struct s_142b03d90_33 *v3;
    void *v6, *v7, *v9, *v16, *v17;
    uint64_t v10, v11, v13, v14;

    v1 = *(uint32_u *)(a2->f0x20_64 + 16);
    v2 = (struct s_142b03d90_34 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142b03d90_34 *)sub_142b06540(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (void *)v2->f0x18_64;
    v8 = v2->f0x14_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v9 = v7;
    } else {
        v10 = (uint64_t)v8 << 2;
        v11 = v10 - 4;
        v12 = *(uint32_u *)(a2->f0x8_64 + 16);
        v13 = 0;
        for (;;) {
            v9 = ((char *)(v7)) + v13;
            if (*(uint32_u *)v9 == v12) break;
            v13 = v13 + 4;
            if (v10 == v13) {
                return (uint64_t)v2;
            }
        }
        if (v11 != v13) {
            v14 = v13 + 4;
            do {
                v15 = *(uint32_u *)(((char *)(v7)) + v14);
                if (v15 != v12) {
                    *(uint32_u *)v9 = v15;
                    v9 = ((char *)(v9)) + 4;
                }
                v14 = v14 + 4;
            } while (v10 != v14);
        }
    }
    v16 = ((char *)(v7)) + ((uint64_t)v8 << 2);
    if (v9 != v16) {
        v17 = (void *)memmove(v9, v16, ((uint64_t)v2->f0x14_32 << 2) + v2->f0x18_64 - (uint64_t)v16);
        v2->f0x14_32 = v2->f0x14_32 - (uint32_t)(((uint64_t)v16 - (uint64_t)v9) >> 2);
        v2 = (struct s_142b03d90_34 *)v17;
    }
    return (uint64_t)v2;
}

uint64_t sub_142b03ed0(uint64_t a1, struct s_142b03ed0_1 *a2)
{
    struct s_142b03ed0_32 *v1;
    struct s_142b03ed0_33 *v2;
    struct s_142b03ed0_34 *v3;
    uint32_t v4, v7, v8, v9, v14, v18, v19, v21, v25, v26, v30, v31, v32, v33, v34;
    uint64_t v5, v10, v23, v29;
    void *v6, *v11, *v20, *v22, *v24, *v27, *v28;
    uint8_t v12, v16;
    struct s_142b03ed0_35 *v13;
    struct s_142b03ed0_37 *v15;
    struct s_142b03ed0_38 *v17;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142b03ed0_32 *)a2->f0x18_64;
    v2 = (struct s_142b03ed0_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 162);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf98));
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = (void *)v2;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return (uint64_t)v6;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return (uint64_t)v6;
    }
    local_80 = (uint64_t)a2;
    local_78 = (uint64_t)v2;
    local_84 = v4;
    v9 = v4;
    do {
        v10 = v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5;
        v11 = (void *)(*(uint64_u *)(v10 + 8) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            VCALL(v11, 15)(v11, &local_58);
            local_68 = local_58;
            sub_145335670(&local_68, &local_70);
            if (local_70 == v2->f0x8_64) {
                v12 = *(uint8_t *)(((char *)(v11)) + 48);
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)(a2->f0x20_64 + 16) = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)(v10 + 32) = v2->f0x10_32;
                v15 = (struct s_142b03ed0_37 *)a2->f0x10_64;
                v16 = v15->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                v20 = (void *)(v10 + 20);
                v21 = *(uint32_u *)v20;
                v22 = (void *)(v10 + 16);
                if (v21 != *(uint32_u *)v22) {
                    v23 = v21;
                    v24 = *(ptr_u *)(v10 + 24);
                } else {
                    v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    v26 = *(uint32_u *)v20;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = *(ptr_u *)(v10 + 24);
                        local_90 = (uint64_t)v24;
                        memcpy(v24, v27, (uint64_t)v26 << 2);
                        v24 = (void *)local_90;
                    }
                    v28 = (void *)(v10 + 24);
                    v29 = *(uint64_u *)v28;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        local_90 = (uint64_t)v24;
                        sub_144d9c130(v29);
                        v24 = (void *)local_90;
                    }
                    *(ptr_u *)v28 = v24;
                    *(uint32_u *)v22 = v25;
                    v23 = *(uint32_u *)v20;
                    a2 = (struct s_142b03ed0_1 *)local_80;
                }
                v2 = (struct s_142b03ed0_33 *)local_78;
                *(uint32_u *)v20 = v23 + 1;
                v9 = local_84;
                *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v18 | (((uint32_t)v16 & 0x1f) << 17) | ((v19 << 5) & 0xffc00000);
            }
        }
        v30 = v3->f0xc_32;
        v31 = v5 + 1;
        v32 = v30 > v31 ? v30 : v31;
        v33 = v32 - 1;
        for (;;) {
            if (v33 == (uint32_t)v5) {
                v5 = v32;
                break;
            }
            v34 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v34;
                break;
            }
            v5 = v34;
        }
    } while ((uint32_t)v5 != v9);
    return v32;
}

uint64_t sub_142b04130(uint64_t a1, struct s_142b04130_1 *a2)
{
    struct s_142b04130_33 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_142b04130_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (void *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_141b80c90(((struct s_140052c00_37 *)(((char *)(v2)) + 0x55d0)), &local_28);
            return sub_141b68200(((struct s_141b68200_0 *)(((char *)(v2)) + 0x5500)), a2->f0x10_32);
        }
        v1 = (struct s_142b04130_33 *)v2;
    }
    return (uint64_t)v1;
}

void sub_142b041a0(uint64_t a1, struct s_142b041a0_1 *a2)
{
    struct s_142b041a0_32 *v1;
    uint64_t v2;
    struct s_142b041a0_33 *v3;

    v1 = (struct s_142b041a0_32 *)a2->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_142b041a0_33 *)a2->f0x18_64;
            sub_141fef190(((struct s_140052c00_37 *)(v2 + 0x55d0)), v3->f0x14_32, v3->f0x84_32);
            sub_14301a550(((struct s_14301a550_0 *)(v2 + 0x5500)), ((struct s_1413e0dc0_34 *)(a2->f0x18_64))); return;
        }
    }
    return;
}

int8_t sub_142b04210(uint64_t a1, uint64_t a2, struct s_142b04210_2 *a3)
{
    bool v1;

    v1 = sub_144f93d60(a3->f0x24_32, ((void *)(a3->f0x28_64)), 164) != 0;
    return v1;
}

void sub_142b04240(uint64_t a1, struct s_142b04240_1 *a2)
{
    struct s_142b04240_33 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_142b04240_34 *v4;
    uint64_t v5;

    v1 = (struct s_142b04240_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)a2->f0x18_64;
    if ((uint8_t)sub_140447750(v2) != 0) {
        sub_142dad240(((struct s_142dad240_0 *)(sub_14520f7a0(v2))), v3); return;
    }
    v4 = (struct s_142b04240_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20043, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)v6 = v3;
        *(ptr_u *)(((char *)(v6)) + 8) = v1;
    }
    v4->f0x60_64 = (uint64_t)sub_142b06500;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142b04320(uint64_t a1, struct s_142b04320_1 *a2)
{
    struct s_142b04320_32 *v1;
    uint32_t v2;
    struct s_145302dc0_1 *v3;
    struct s_142b04320_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_142b04320_32 *)a2->f0x10_64;
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145302dc0_1 *)a2->f0x18_64;
    if ((uint8_t)sub_140447750(v2) != 0) {
        sub_142dad160(((struct s_142dad160_0 *)(sub_14520f7a0(v2))), v3); return;
    }
    v4 = (struct s_142b04320_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20043, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)v6 = v3;
        *(ptr_u *)(((char *)(v6)) + 8) = v1;
    }
    v4->f0x60_64 = (uint64_t)sub_142b064c0;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142b043f0(uint64_t a1, struct s_142b043f0_1 *a2)
{
    struct s_142b043f0_32 *v1;

    v1 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
    if (v1 == NULL) {
        return;
    }
    sub_142f62f30(((void *)(v1->f0x140_64)), v1->f0x148_32, *(uint32_u *)(a2->f0x20_64 + 16), 0); return;
}

uint64_t sub_142b04420(uint64_t a1, struct s_142b04420_1 *a2)
{
    struct s_142b04420_32 *v1;
    struct s_142b04420_33 *v2;
    struct s_142b04420_34 *v3;
    struct s_142b04420_35 *v4;

    v1 = (struct s_142b04420_32 *)a2->f0x18_64;
    v2 = (struct s_142b04420_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 37);
    if (v2 != NULL) {
        v3 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
        if (v3 != NULL) {
            sub_142f62f30(((void *)(v3->f0x140_64)), v3->f0x148_32, v2->f0x8_32, 1);
            v4 = (struct s_142b04420_35 *)a2->f0x20_64;
            v4->f0x10_32 = v2->f0x8_32;
            v2 = (struct s_142b04420_33 *)v4;
        }
    }
    return (uint64_t)v2;
}

void sub_142b04480(uint64_t a1, struct s_142b04480_1 *a2)
{
    struct s_142b04480_33 *v1;
    uint32_t v2, v5, v6, v11, v15;
    struct s_142b04480_34 *v3;
    struct s_142b04480_35 *v4;
    struct s_142b04480_36 *v7;
    uint64_t v8, v13, v14;
    struct s_142b04480_37 *v9;
    void *v10;
    uint8_t v12;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_142b04480_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142b04480_34 *)sub_144e23c00(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_140c89640(v3->f0x48_32);
        }
    }
    v4 = (struct s_142b04480_35 *)a2->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_142b04480_36 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 144);
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = v7->f0xc_32;
            v6 = v7->f0x8_32;
        }
    }
    v8 = *(uint64_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v8 == ((uint64_t)(sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16))))), 0)) {
        sub_142b05cb0(v6, v5, v2, a2->f0x10_32); return;
    }
    v9 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v9->f0x40_32, &local_44);
    sub_141d57640(v9->f0x30_32, ((void *)(v9->f0x38_64)), ((struct s_140003fc0_0 *)(local_40)), local_44);
    v10 = *(ptr_u *)&local_40[8];
    v11 = *(uint32_u *)&local_40[4];
    if (v11 == 0) {
        v12 = 1;
    } else {
        v13 = ((uint64_t)v11 << 2) - 4;
        v14 = 0;
        v12 = (uint8_t)(uint64_t)local_40;
        for (;;) {
            v15 = *(uint32_u *)(((char *)(v10)) + v14);
            v12 = v15 != v2;
            if (v15 == v2) break;
            if (v13 == v14) break;
            v14 = v14 + 4;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if (v12 == 0) {
        sub_142b06100(v6, v5, v2, a2->f0x10_32); return;
    }
    return;
}

void sub_142b045d0(uint64_t a1, struct s_142b045d0_1 *a2)
{
    struct s_142b045d0_32 *v1;
    struct s_142b045d0_33 *v2;
    struct s_142b045d0_34 *v3;
    struct s_142b045d0_35 *v4;
    uint32_t v5, v10, v14, v15;
    uint64_t v6, v7, v12, v13, v16;
    struct s_142b045d0_36 *v8;
    void *v9;
    uint8_t v11;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_142b045d0_32 *)a2->f0x18_64;
    v2 = (struct s_142b045d0_33 *)a2->f0x10_64;
    v3 = (struct s_142b045d0_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 144);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142b045d0_35 *)sub_144e23c00(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)v2), 0)) {
        v5 = *(uint32_u *)(a2->f0x18_64 + 20);
        v6 = sub_140c89640(v4->f0x48_32);
        sub_142b04760(v3->f0x8_32, v3->f0xc_32, (uint32_t)v6, v5); return;
    }
    v7 = sub_140c89640(v4->f0x48_32);
    v8 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v8->f0x40_32, &local_44);
    sub_141d57640(v8->f0x30_32, ((void *)(v8->f0x38_64)), ((struct s_140003fc0_0 *)(local_40)), local_44);
    v9 = *(ptr_u *)&local_40[8];
    v10 = *(uint32_u *)&local_40[4];
    if (v10 == 0) {
        v11 = 1;
    } else {
        v12 = ((uint64_t)v10 << 2) - 4;
        v13 = 0;
        v11 = (uint8_t)(uint64_t)local_40;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v9)) + v13);
            v11 = v14 != (uint32_t)v7;
            if (v14 == (uint32_t)v7) break;
            if (v12 == v13) break;
            v13 = v13 + 4;
        }
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    if (v11 == 0) {
        v15 = *(uint32_u *)(a2->f0x18_64 + 20);
        v16 = sub_140c89640(v4->f0x48_32);
        sub_142b04ca0(v3->f0x8_32, v3->f0xc_32, (uint32_t)v16, v15); return;
    }
    return;
}

void sub_142b04710(uint64_t a1, struct s_142b04710_1 *a2)
{
    struct s_142b04710_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b04710_32 *)a2->f0x18_64;
    v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 54)));
    if (v2 == 0) {
        return;
    }
    sub_143c40c50(*(uint32_u *)(a2->f0x18_64 + 20), ((void *)(v2 + 8))); return;
}

void sub_142b04760(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint64_t v2, v3, v4, v25, v42, v43, v44, v47, v48, v49, v50, v54, v55, v57, v59, v60, v62, v63, v65,
        v68, v69, v70, v74, v80;
    uint32_t v5, v6, v7, v9, v10, v11, v13, v15, v16, v19, v21, v22, v23, v28, v29, v30, v33, v34, v37,
        v39, v40, v41, v46, v51, v52, v53, v61, v66, v67, v72, v73, v78, v81, v83, v85;
    bool v8, v24, v82, v87, v91;
    void *v12, *v17, *v20, *v31, *v35, *v38, *v45, *v56, *v58, *v64;
    uint128_t v14, v18, v32, v36;
    struct s_142b05140_0 *v26, *v27;
    struct s_142b04760_32 *v71;
    struct s_142b04760_33 *v75;
    struct s_142b04760_34 *v76;
    struct s_142b04760_35 *v77;
    uint8_t v79;
    int64_t v84, v86, v88, v89, v90;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[17];
    uint8_t local_f8[184];

    local_114 = a1;
    local_118 = a3;
    local_11c = a1;
    ((struct class_146256740 *)((struct class_146256740 *)local_f8))->ctor(a3, a1, a2, a4, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = (((uint64_t)a4 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = (v4 >> 47) ^ v4;
    v6 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v6 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)&g_147bd56b8, v6, v6 | 0x1000000);
            v8 = v6 == v7;
            if (__builtin_expect(!!(v6 != v7), 0)) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = *(uint32_u *)&g_147bd59f8;
            v10 = v5 * 0xeb382d69;
            if (v9 != 0) {
                v11 = local_114;
                v12 = *(ptr_u *)&g_147bd5a00;
                v13 = v9 - 1;
                v14 = (uint8_t)v11 & 0x7f;
                v15 = v11 >> 7;
                for (;;) {
                    v16 = v15 & v13;
                    v17 = ((char *)(v12)) + (uint64_t)v16 * 0xbf10;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 3056) != v11) goto continue_142b04956;
                            v23 = (v16 << 4) | v22;
                            v24 = v23 == -1;
                            v25 = v24 ? 0 : (uint64_t)(v22 & 0xf) * 3056 + ((uint64_t)v12 + (uint64_t)(v23 >> 4) * 0xbf10) + 16;
                            v26 = (struct s_142b05140_0 *)(v25 + 16);
                            v27 = v23 != -1 ? v26 : NULL;
                            if (v24) goto break_b34;
                            v28 = *(uint32_u *)v26;
                            if (v28 == 0) goto L_b38;
                            v29 = local_118;
                            v30 = v28 - 1;
                            v31 = (void *)(v25 + 32);
                            v32 = (uint8_t)v29 & 0x7f;
                            v33 = v29 >> 7;
                            for (;;) {
                                v34 = v33 & v30;
                                v35 = ((char *)(v31)) + (uint64_t)v34 * 3024;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v37 != 0) {
                                    v38 = ((char *)(v35)) + 16;
                                    v39 = (uint16_t)v37;
                                    do {
                                        v40 = ctz32(v39);
                                        if (*(uint32_u *)(((char *)(v38)) + (uint64_t)v40 * 188) != v29) goto continue_142b04a1e;
                                        v41 = (v34 << 4) | v40;
                                        if (v41 == -1) goto L_b38;
                                        v42 = (uint64_t)(v41 >> 4) * 3024;
                                        v43 = (uint64_t)(v40 & 0xf) * 188;
                                        v44 = v43 + ((uint64_t)v31 + v42);
                                        v45 = (void *)(v44 + 24);
                                        v46 = *(uint32_u *)v45;
                                        v47 = (uint64_t)v46 << 4;
                                        if (v46 != 0) {
                                            v48 = v43 + (v42 + v25) + 72;
                                            v49 = 0;
                                            do {
                                                if (*(uint32_u *)(v48 + v49) == a2) goto L_b53;
                                                v49 = v49 + 16;
                                            } while (v47 != v49);
                                        }
                                        *(uint32_u *)v45 = v46 + 1;
                                        v50 = v44 + 20 + (v47 | 8);
                                        *(uint32_u *)v50 = a4;
                                        *(uint32_u *)(v50 + 4) = v29;
                                        *(uint32_u *)(v50 + 8) = v10;
                                        *(uint32_u *)(v50 + 12) = a2;
                                        goto L_b42;
                                    continue_142b04a1e:
                                        v51 = (v39 - 1) & v39;
                                        v39 = v51;
                                    } while (v39 != 0);
                                }
                                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) goto L_b38;
                                v33 = v34 + 1;
                            }
                        continue_142b04956:
                            v52 = (v21 - 1) & v21;
                            v21 = v52;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b34:
            sub_142b05480(((struct s_1400155c0_1 *)(local_110)), &local_114);
            v53 = *(uint32_u *)&local_110[12];
            if (*(uint8_t *)&local_110[16] == 0) {
                v54 = v53 >> 4;
                v55 = v53 & 0xf;
                v56 = *(ptr_u *)local_110;
                v27 = ((struct s_140005030_32 *)(((char *)(v56)) + v54 * 0xbf10 + v55 * 3056 + 32));
            } else {
                v57 = v53 & 0xf;
                v58 = *(ptr_u *)local_110;
                v59 = v53 >> 4;
                v60 = v57 * 3056 + (v59 * 0xbf10 + (uint64_t)v58);
                *(uint32_u *)(v60 + 16) = local_114;
                *(uint64_u *)(v60 + 32) = 1;
                *(uint64_u *)(v60 + 48) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v60 + 48))) + 8) = 0x8080808080808080;
                v27 = ((struct s_140005030_32 *)(((char *)(v58)) + v59 * 0xbf10 + v57 * 3056 + 32));
            }
        L_b38:
            sub_142b05140(v27, ((struct s_1400155c0_1 *)(local_110)), &local_118);
            v61 = *(uint32_u *)&local_110[12];
            v63 = v61 >> 4;
            v62 = v61 & 0xf;
            if (*(uint8_t *)&local_110[16] == 0) {
                v64 = *(ptr_u *)local_110;
                v65 = *(uint32_u *)(((char *)(v64)) + v63 * 3024 + v62 * 188 + 24);
                v66 = local_118;
            } else {
                v64 = *(ptr_u *)local_110;
                v67 = local_118;
                v68 = v62 * 188 + (v63 * 3024 + (uint64_t)v64);
                *(uint32_u *)(v68 + 16) = v67;
                *(uint64_u *)(v68 + 20) = 11;
                v65 = 0;
                v66 = v67;
            }
            v69 = v63 * 3024 + (uint64_t)v64 + v62 * 188;
            *(uint32_u *)(v69 + 24) = v65 + 1;
            v70 = ((uint64_t)(uint32_t)v65 << 4) + v69;
            *(uint32_u *)(v70 + 28) = a4;
            *(uint32_u *)(v70 + 32) = v66;
            *(uint32_u *)(v70 + 36) = v10;
            *(uint32_u *)(v70 + 40) = a2;
        L_b42:
            if (a2 == 0xa7bce98f) {
                v71 = ((struct s_1411652e0_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v71 == NULL) {
                    v72 = 0x5e857bcb;
                    v73 = local_11c;
                    v74 = 0;
                } else {
                    v75 = (struct s_142b04760_33 *)sub_144dd7510(v71->f0x9c_32);
                    v72 = (v71->f0xed_8 & 0x10) == 0 ? (uint32_t)0x5e857bcb : 0xdb597124;
                    if (v75 == NULL) {
                        v73 = local_11c;
                        v74 = 0;
                    } else {
                        v76 = (struct s_142b04760_34 *)v75->f0x20_64;
                        v73 = local_11c;
                        if (v76 == NULL) {
                            v74 = 0;
                        } else {
                            v74 = v76->f0x60_64;
                        }
                    }
                }
                v77 = (struct s_142b04760_35 *)sub_1400bf810(v74, 0, 0);
                if (v77 == NULL) {
                    v78 = 0;
                } else {
                    v78 = v77->f0x68_32;
                }
                v79 = (uint8_t)sub_142b05c10(v73);
                sub_14263a100(v72, v73, v10, v78, v79);
            }
        L_b53:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            return;
        }
        v80 = v6;
        v81 = atomic_cas32((uint64_t)&g_147bd56b8, v6, v6 + 0x10000);
        v82 = v6 == v81;
        if (v6 != v81) {
            v6 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v84 = *(uint64_u *)&g_147bd56c8;
        v85 = v83;
        while (v85 != 0) {
            if (__builtin_expect(!!(v84 < 4294967296), 0)) {
                pause();
                v84 = *(uint64_u *)&g_147bd56c8;
            } else {
                v86 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v87 = v84 == v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) {
                    v6 = v80;
                    goto continue_b1;
                }
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = *(uint64_u *)&g_147bd56c8;
        do {
            *(uint64_u *)local_110 = v89;
            for (; v89 <= 4294967295; v89 = *(uint64_u *)local_110) {
                if (__builtin_expect(!!((uint8_t)sub_140006180(&g_147bd56c8, 1, local_110) != 0), 1)) {
                    v6 = v80;
                    goto continue_b1;
                }
            }
            v90 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
            v91 = v89 == v90;
            v89 = v91 ? v89 : v90;
        } while (*(uint64_u *)local_110 != (uint64_t)v89);
        v6 = v80;
    }
}

void sub_142b04ca0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    int64_t v2, v3, v4, v24, v41, v42, v43, v46, v47, v48, v54, v55, v57, v59, v60, v62, v64, v65, v66;
    uint32_t v5, v6, v7, v9, v10, v12, v14, v15, v18, v20, v21, v22, v27, v28, v29, v32, v33, v36, v38,
        v39, v40, v45, v50, v51, v52, v53, v58, v63, v67, v69, v71;
    bool v8, v23, v68, v73, v77;
    void *v11, *v16, *v19, *v30, *v34, *v37, *v44, *v56, *v61;
    uint128_t v13, v17, v31, v35;
    struct s_142b05140_0 *v25, *v26;
    struct s_142b04ca0_32 *v49;
    uint64_t v70, v72, v74, v75, v76;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[17];
    uint8_t local_f8[184];

    local_114 = a1;
    local_118 = a3;
    ((struct class_146256bb0 *)((struct class_146256bb0 *)local_f8))->ctor(a3, a1, a2, a4, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = (((uint64_t)a4 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = (v4 >> 47) ^ v4;
    v6 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if ((v6 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)&g_147bd56b8, v6, v6 | 0x1000000);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = *(uint32_u *)&g_147bd59f8;
            if (v9 != 0) {
                v10 = local_114;
                v11 = *(ptr_u *)&g_147bd5a00;
                v12 = v9 - 1;
                v13 = (uint8_t)v10 & 0x7f;
                v14 = v10 >> 7;
                for (;;) {
                    v15 = v14 & v12;
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 0xbf10;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 3056) != v10) goto continue_142b04e8b;
                            v22 = (v15 << 4) | v21;
                            v23 = v22 == -1;
                            v24 = v23 ? 0 : (uint64_t)(v21 & 0xf) * 3056 + ((uint64_t)v11 + (uint64_t)(v22 >> 4) * 0xbf10) + 16;
                            v25 = (struct s_142b05140_0 *)(v24 + 16);
                            v26 = v22 != -1 ? v25 : NULL;
                            if (v23) goto break_b34;
                            v27 = *(uint32_u *)v25;
                            if (v27 == 0) goto L_b38;
                            v28 = local_118;
                            v29 = v27 - 1;
                            v30 = (void *)(v24 + 32);
                            v31 = (uint8_t)v28 & 0x7f;
                            v32 = v28 >> 7;
                            for (;;) {
                                v33 = v32 & v29;
                                v34 = ((char *)(v30)) + (uint64_t)v33 * 3024;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v36 != 0) {
                                    v37 = ((char *)(v34)) + 16;
                                    v38 = (uint16_t)v36;
                                    do {
                                        v39 = ctz32(v38);
                                        if (*(uint32_u *)(((char *)(v37)) + (uint64_t)v39 * 188) != v28) goto continue_142b04f51;
                                        v40 = (v33 << 4) | v39;
                                        if (v40 == -1) goto L_b38;
                                        v41 = (uint64_t)(v40 >> 4) * 3024;
                                        v42 = (uint64_t)(v39 & 0xf) * 188;
                                        v43 = v42 + ((uint64_t)v30 + v41);
                                        v44 = (void *)(v43 + 24);
                                        v45 = *(uint32_u *)v44;
                                        v46 = (uint64_t)v45 << 4;
                                        if (v45 != 0) {
                                            v47 = v42 + (v41 + v24) + 72;
                                            v48 = 0;
                                            do {
                                                if (*(uint32_u *)(v47 + v48) == a2) goto L_b43;
                                                v48 = v48 + 16;
                                            } while (v46 != v48);
                                        }
                                        *(uint32_u *)v44 = v45 + 1;
                                        v49 = (struct s_142b04ca0_32 *)(v46 + v43 + 28);
                                        v50 = v28;
                                        goto L_b42;
                                    continue_142b04f51:
                                        v51 = (v38 - 1) & v38;
                                        v38 = v51;
                                    } while (v38 != 0);
                                }
                                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) goto L_b38;
                                v32 = v33 + 1;
                            }
                        continue_142b04e8b:
                            v52 = (v20 - 1) & v20;
                            v20 = v52;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b34:
            sub_142b05480(((struct s_1400155c0_1 *)(local_110)), &local_114);
            v53 = *(uint32_u *)&local_110[12];
            if (*(uint8_t *)&local_110[16] == 0) {
                v55 = v53 & 0xf;
                v54 = v53 >> 4;
                v56 = *(ptr_u *)local_110;
            } else {
                v56 = *(ptr_u *)local_110;
                v55 = v53 & 0xf;
                v54 = v53 >> 4;
                v57 = v55 * 3056 + (v54 * 0xbf10 + (uint64_t)v56);
                *(uint32_u *)(v57 + 16) = local_114;
                *(uint64_u *)(v57 + 32) = 1;
                *(uint64_u *)(v57 + 48) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v57 + 48))) + 8) = 0x8080808080808080;
            }
            v26 = ((struct s_140005030_32 *)(((char *)(v56)) + v54 * 0xbf10 + v55 * 3056 + 32));
        L_b38:
            sub_142b05140(v26, ((struct s_1400155c0_1 *)(local_110)), &local_118);
            v58 = *(uint32_u *)&local_110[12];
            v59 = v58 & 0xf;
            v60 = v58 >> 4;
            if (*(uint8_t *)&local_110[16] == 0) {
                v61 = *(ptr_u *)local_110;
                v62 = *(uint32_u *)(((char *)(v61)) + v60 * 3024 + v59 * 188 + 24);
                v50 = local_118;
            } else {
                v61 = *(ptr_u *)local_110;
                v63 = local_118;
                v64 = v59 * 188 + (v60 * 3024 + (uint64_t)v61);
                *(uint32_u *)(v64 + 16) = v63;
                *(uint64_u *)(v64 + 20) = 11;
                v62 = 0;
                v50 = v63;
            }
            v65 = v60 * 3024 + (uint64_t)v61 + v59 * 188;
            *(uint32_u *)(v65 + 24) = v62 + 1;
            v49 = (struct s_142b04ca0_32 *)(((uint64_t)(uint32_t)v62 << 4) + v65 + 28);
        L_b42:
            v49->f0x0_32 = a4;
            v49->f0x4_32 = v50;
            v49->f0x8_32 = v5 * 0xeb382d69;
            v49->f0xc_32 = a2;
        L_b43:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            return;
        }
        v66 = v6;
        v67 = atomic_cas32((uint64_t)&g_147bd56b8, v6, v6 + 0x10000);
        v68 = v6 == v67;
        if (v6 != v67) {
            v6 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        if (v69 != 0) {
            v70 = *(uint64_u *)&g_147bd56c8;
            v71 = v69;
            for (;;) {
                if (__builtin_expect(!!(v70 < 4294967296), 0)) {
                    pause();
                    v70 = *(uint64_u *)&g_147bd56c8;
                } else {
                    v72 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v73 = v70 == v72;
                    v74 = v73 ? v70 : v72;
                    if (v70 == v74) goto L_b17;
                    v70 = v74;
                }
                if (v71 == 1) break;
                v71 = v71 - 1;
            }
        }
        v75 = *(uint64_u *)&g_147bd56c8;
        do {
            *(uint64_u *)local_110 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_110) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, local_110) != 0) goto L_b17;
            }
            v76 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_110 != (uint64_t)v75);
    L_b17:
        v6 = v66;
    }
}

void sub_142b05140(struct s_142b05140_0 *a1, struct s_142b05140_1 *a2, void *a3)
{
    void *v1, *v8, *v11;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v5;
    uint128_t v9;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)a3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = ((char *)(v1)) + (uint64_t)v7 * 3024;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 188) != v4) goto continue_142b051dd;
                v15 = v13 | (v7 << 4);
                v14 = v2 << 4;
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 3024 + (v17 & 0xf)))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v16;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_142b051dd:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_142b051f2;
        v21 = a1->f0x4_32;
        if (__builtin_expect(!!(v21 == v2 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v2 << 4;
        *(uint8_t *)(((char *)(v8)) + v22) = v5;
        v24 = (v7 << 4) | v22;
        a1->f0x4_32 = v21 + 1;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v26 >> 4) * 3024 + (v26 & 0xf)))) {
                    v25 = v26;
                    goto L_b24;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        break;
    continue_142b051f2:
        v6 = v7 + 1;
    }
    return;
}

void sub_142b05480(struct s_142b05480_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v48, v49, v51, v56, v62, v64, v75, v82, v83, v84, v85, v88, v95;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v42, *v44, *v45, *v46, *v47, *v58, *v59, *v60, *v61, *v63,
        *v77, *v78, *v80, *v81, *v86, *v90, *v91, *v92, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113;
    uint8_t v7, v50;
    uint128_t v10, v55, v87;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v52, v53, v54, v57, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v76, v79, v89, v93, v94, v96, v97;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd59f8;
        v2 = *(ptr_u *)&g_147bd5a00;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a2;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 0xbf10;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 3056) != v6) goto continue_142b05533;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 0xbf10 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b87;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b87:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b05533:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_147bd59fc;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_147bd59fc = *(uint32_u *)&g_147bd59fc + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_147bd59f8 << 4;
                v25 = *(ptr_u *)&g_147bd5a00;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 0xbf10 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 0xbf10;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_147bd5a00 = v37;
        *(uint32_u *)&g_147bd59f8 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 0xbf10;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 0xbf10 + (uint64_t)v2;
            v40 = v2;
            v41 = ((char *)(v2)) + 48;
            do {
                v42 = ((char *)(v40)) + 16;
                v43 = 0;
                v44 = v41;
                do {
                    v45 = ((char *)(v40)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b77;
                    v46 = ((char *)(v42)) + v43 * 3056;
                    v47 = ((char *)(v46)) + 32;
                    v48 = *(uint32_u *)&g_147bd59f8;
                    v49 = *(uint32_u *)v46;
                    v50 = (uint8_t)v49 & 0x7f;
                    v51 = (v48 - 1) & (v49 >> 7);
                    v52 = v48;
                    do {
                        v53 = v51;
                        v54 = *(uint64_u *)&g_147bd5a00 + v53 * 0xbf10;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 == 0) goto continue_b76;
                        v57 = ctz32(v56);
                        *(uint8_t *)(v54 + v57) = v50;
                        v58 = (void *)(v54 + v57 * 3056);
                        *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v46;
                        v59 = ((char *)(v58)) + 32;
                        *(uint64_u *)v59 = 1;
                        v60 = ((char *)(v58)) + 48;
                        *(uint64_u *)v60 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v60)) + 8) = 0x8080808080808080;
                        v61 = ((char *)(v46)) + 16;
                        v62 = *(uint32_u *)v61;
                        v63 = ((char *)(v46)) + 20;
                        v64 = *(uint32_u *)v63;
                        if (__builtin_expect(!!((((v62 & 0xfffffff) == 1) & (v64 != 0)) != 1), 0)) {
                            *(uint32_u *)v59 = v62;
                            *(uint32_u *)(((char *)(v58)) + 36) = v64;
                            *(uint64_u *)v61 = 1;
                            *(uint64_u *)v47 = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v47)) + 8) = 0x8080808080808080;
                        } else {
                            if (v64 < 14) {
                                v65 = 3024;
                            } else {
                                v66 = mulhi_u64((uint64_t)v64 * 100 + 86, 0x2f149902f149903) - 1;
                                v67 = (v66 >> 1) | v66;
                                v68 = (v67 >> 2) | v67;
                                v69 = (v68 >> 4) | v68;
                                v70 = (v69 >> 8) | v69;
                                v71 = (v70 >> 16) | v70;
                                v72 = (v71 >> 32) | v71;
                                if (v72 < 31) {
                                    v65 = 3024;
                                } else {
                                    v73 = v72 + 1;
                                    *(uint32_u *)v59 = (uint32_t)(v73 >> 4);
                                    v65 = (v73 >> 4) * 3024;
                                }
                            }
                            v74 = 0;
                            do {
                                *(uint64_u *)(((char *)(v60)) + v74) = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v60)) + v74 + 8) = 0x8080808080808080;
                                v74 = v74 + 3024;
                            } while (v65 != v74);
                            v75 = *(uint32_u *)v61;
                            if (v75 != 0) {
                                v76 = (uint64_t)v75 * 3024 + (uint64_t)v47;
                                v77 = v47;
                                do {
                                    v78 = ((char *)(v77)) + 16;
                                    v79 = 0;
                                    do {
                                        v80 = ((char *)(v77)) + v79;
                                        if (sub_overflow_s8(0, *(uint8_t *)v80)) goto continue_b36;
                                        v81 = ((char *)(v78)) + v79 * 188;
                                        v82 = *(uint32_u *)v81;
                                        v84 = v82 >> 7;
                                        v83 = *(uint32_u *)v59 - 1;
                                        for (;;) {
                                            v85 = v84 & v83;
                                            v86 = ((char *)(v60)) + (uint64_t)v85 * 3024;
                                            v87 = *(uint128_t *)v86;
                                            v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                            if (v88 != 0) break;
                                            v84 = v85 + 1;
                                        }
                                        v89 = ctz32(v88);
                                        *(uint8_t *)(((char *)(v86)) + v89) = (uint8_t)v82 & 0x7f;
                                        v90 = ((char *)(v86)) + v89 * 188;
                                        *(uint32_u *)(((char *)(v90)) + 16) = *(uint32_u *)v81;
                                        v91 = ((char *)(v90)) + 20;
                                        *(uint64_u *)v91 = 11;
                                        v92 = ((char *)(v81)) + 4;
                                        v93 = *(uint64_u *)v92;
                                        if ((((uint32_t)v93 > 11) | ((uint32_t)(v93 >> 32) == 0)) != 0) {
                                            v94 = v93;
                                        } else {
                                            if ((uint32_t)(v93 >> 32) >= 12) {
                                                *(uint32_u *)v91 = (uint32_t)(v93 >> 32);
                                            }
                                            memcpy(((char *)(v90)) + 28, ((char *)(v81)) + 12, (uint64_t)(uint32_t)(v93 >> 32) << 4);
                                            v94 = *(uint64_u *)v92;
                                        }
                                        *(uint64_u *)v91 = v94;
                                        *(uint8_t *)v80 = 128;
                                        *(uint64_u *)v92 = 11;
                                    continue_b36:
                                        v79 = v79 + 1;
                                    } while (v79 != 16);
                                    v77 = ((char *)(v77)) + 3024;
                                } while ((uint64_t)v77 != v76);
                            }
                            *(uint32_u *)(((char *)(v58)) + 36) = *(uint32_u *)v63;
                            *(uint32_u *)v63 = 0;
                        }
                        *(uint8_t *)v45 = 128;
                        v95 = *(uint32_u *)v61;
                        if (v95 != 0) {
                            v96 = (uint64_t)v95 * 3024;
                            v97 = 0;
                            do {
                                v98 = ((char *)(v44)) + v97;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 20) = 11;
                                }
                                v99 = ((char *)(v98)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 208) = 11;
                                }
                                v100 = ((char *)(v98)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 396) = 11;
                                }
                                v101 = ((char *)(v98)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 584) = 11;
                                }
                                v102 = ((char *)(v98)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 772) = 11;
                                }
                                v103 = ((char *)(v98)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 960) = 11;
                                }
                                v104 = ((char *)(v98)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 1148) = 11;
                                }
                                v105 = ((char *)(v98)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 1336) = 11;
                                }
                                v106 = ((char *)(v98)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 1524) = 11;
                                }
                                v107 = ((char *)(v98)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 1712) = 11;
                                }
                                v108 = ((char *)(v98)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 1900) = 11;
                                }
                                v109 = ((char *)(v98)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 2088) = 11;
                                }
                                v110 = ((char *)(v98)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 2276) = 11;
                                }
                                v111 = ((char *)(v98)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 2464) = 11;
                                }
                                v112 = ((char *)(v98)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 2652) = 11;
                                }
                                v113 = ((char *)(v98)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                    *(uint64_u *)(((char *)(v98)) + 2840) = 11;
                                }
                                v97 = v97 + 3024;
                            } while (v96 != v97);
                        }
                        *(uint64_u *)v61 = 1;
                        v51 = v53;
                        v52 = *(uint32_u *)&g_147bd59f8;
                    continue_b76:
                        v51 = (v51 + 1) & (uint32_t)(v52 - 1);
                    } while ((uint16_t)v56 == 0);
                continue_b77:
                    v43 = v43 + 1;
                    v44 = ((char *)(v44)) + 3056;
                } while (v43 != 16);
                v40 = ((char *)(v40)) + 0xbf10;
                v41 = ((char *)(v41)) + 0xbf10;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_142b05c10(uint32_t a1)
{
    struct s_142b05c10_32 *v1;
    uint32_t v2, v3, v7;
    void *v4;
    uint64_t v5, v6, v8;
    uint32_t local_44;

    v1 = (struct s_142b05c10_32 *)sub_140a52d60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_147bd56d4;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v4)) + (v6 << 2));
        v8 = 0;
        do {
            sub_140019da0(*(uint32_u *)(g_147bd5708 + v8), &local_44);
            if (v7 == local_44) {
                return 1;
            }
            v8 = v8 + 160;
        } while (v5 != v8);
        v6 = v6 + 1;
        v1 = NULL;
    } while (v6 != v2);
    return 0;
}

void sub_142b05cb0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v25, v26, v27, v30, v31,
        v34, v36, v37, v38, v39, v40, v41, v45, v49, v51, v56, v60, v62, v64, v66;
    bool v4, v63, v68, v72;
    void *v6, *v12, *v15, *v23, *v24, *v28, *v32, *v35, *v43, *v44, *v46, *v47, *v59;
    uint128_t v9, v13, v29, v33;
    uint64_t v22, v42, v48, v52, v58, v61;
    struct s_142b05cb0_32 *v50;
    struct s_142b05cb0_33 *v53;
    struct s_142b05cb0_34 *v54;
    struct s_142b05cb0_35 *v55;
    uint8_t v57;
    uint64_t v65, v67, v69, v70, v71;
    uint64_t local_100;
    uint8_t local_f8[184];

    ((struct class_146256740 *)((struct class_146256740 *)local_f8))->ctor(a3, a1, a2, a4, 0);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147bd56b8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147bd59f8;
            v6 = *(ptr_u *)&g_147bd5a00;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v7 = v5 << 4;
            } else {
                v8 = v5 - 1;
                v9 = (uint8_t)a1 & 0x7f;
                v10 = a1 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v6)) + (uint64_t)v11 * 0xbf10;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 3056) != a1) goto continue_142b05e51;
                            v18 = v17 | (v11 << 4);
                            if (v18 == -1) {
                                v7 = v5 << 4;
                                goto L_b31;
                            }
                            v19 = v5 << 4;
                            if (v18 == v19) {
                                v7 = v18;
                                goto L_b31;
                            }
                            v7 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) goto L_b31;
                                v20 = v7 + 1;
                                if (v19 == v20) {
                                    v7 = v19;
                                    goto L_b31;
                                }
                                v7 = v20;
                            }
                        continue_142b05e51:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                v7 = v5 << 4;
            }
        L_b31:
            v22 = (v7 & 0xf) * 3056 + (uint64_t)(v7 >> 4) * 0xbf10;
            if (v22 != (uint64_t)(v5 & 0xfffffff) * 0xbf10) {
                v23 = ((char *)(v6)) + v22;
                v24 = ((char *)(v23)) + 16;
                v25 = *(uint32_u *)(((char *)(v23)) + 32);
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    v26 = v25 << 4;
                } else {
                    v27 = v25 - 1;
                    v28 = ((char *)(v23)) + 48;
                    v29 = (uint8_t)a3 & 0x7f;
                    v30 = a3 >> 7;
                    for (;;) {
                        v31 = v30 & v27;
                        v32 = ((char *)(v28)) + (uint64_t)v31 * 3024;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v34 != 0), 1)) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v35)) + (uint64_t)v37 * 188) != a3) goto continue_142b05f4f;
                                v38 = v37 | (v31 << 4);
                                if (v38 == -1) {
                                    v26 = v25 << 4;
                                    goto L_b47;
                                }
                                v39 = v25 << 4;
                                if (v38 == v39) {
                                    v26 = v38;
                                    goto L_b47;
                                }
                                v26 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v26 >> 4) * 3024 + (v26 & 0xf)))) goto L_b47;
                                    v40 = v26 + 1;
                                    if (v39 == v40) {
                                        v26 = v39;
                                        goto L_b47;
                                    }
                                    v26 = v40;
                                }
                            continue_142b05f4f:
                                v41 = (v36 - 1) & v36;
                                v36 = v41;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                    v26 = v25 << 4;
                }
            L_b47:
                v42 = (uint64_t)(v26 >> 4) * 3024 + (v26 & 0xf) * 188;
                if (v42 != (uint64_t)(v25 & 0xfffffff) * 3024) {
                    v43 = ((char *)(v24)) + (v42 + 16);
                    v44 = ((char *)(v43)) + 40;
                    v45 = *(uint32_u *)v44;
                    if (v45 != 0) {
                        v46 = ((char *)(v43)) + 44;
                        v47 = v46;
                        v48 = (uint64_t)v45 << 4;
                        while (*(uint32_u *)(((char *)(v47)) + 12) != a2) {
                            if (v48 == 16) goto L_b66;
                            v47 = ((char *)(v47)) + 16;
                            v48 = v48 - 16;
                        }
                        if (a2 != 0xa7bce98f) {
                            v49 = v45;
                        } else {
                            v50 = ((struct s_1411652e0_32 *)(*(ptr_u *)&g_14ab56e38));
                            if (v50 == NULL) {
                                v51 = 0xc5be4d6f;
                                v52 = 0;
                            } else {
                                v53 = (struct s_142b05cb0_33 *)sub_144dd7510(v50->f0x9c_32);
                                v51 = (v50->f0xed_8 & 0x10) == 0 ? (uint32_t)0xc5be4d6f : 0xdb597124;
                                if (v53 == NULL) {
                                    v52 = 0;
                                } else {
                                    v54 = (struct s_142b05cb0_34 *)v53->f0x20_64;
                                    if (v54 == NULL) {
                                        v52 = 0;
                                    } else {
                                        v52 = v54->f0x60_64;
                                    }
                                }
                            }
                            v55 = (struct s_142b05cb0_35 *)sub_1400bf810(v52, 0, 0);
                            if (v55 == NULL) {
                                v56 = 0;
                            } else {
                                v56 = v55->f0x68_32;
                            }
                            v57 = (uint8_t)sub_142b05c10(a1);
                            sub_14263a100(v51, a1, *(uint32_u *)(((char *)(v47)) + 8), v56, v57);
                            v49 = *(uint32_u *)v44;
                        }
                        v58 = v49 - 1;
                        v59 = ((char *)(v46)) + (v58 << 4);
                        if (v59 == v47) {
                            *(uint32_u *)v44 = v58;
                        } else {
                            v60 = *(uint32_u *)v44 - 1;
                            *(uint128_u *)v47 = *(uint128_u *)v59;
                            *(uint32_u *)v44 = v60;
                        }
                    }
                }
            }
        L_b66:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            return;
        }
        v61 = v2;
        v62 = atomic_cas32((uint64_t)&g_147bd56b8, v2, v2 + 0x10000);
        v63 = v2 == v62;
        if (v2 != v62) {
            v2 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v65 = *(uint64_u *)&g_147bd56c8;
        v66 = v64;
        while (v66 != 0) {
            if (__builtin_expect(!!(v65 < 4294967296), 0)) {
                pause();
                v65 = *(uint64_u *)&g_147bd56c8;
            } else {
                v67 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                v68 = v65 == v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) {
                    v2 = v61;
                    goto continue_b1;
                }
                v65 = v69;
            }
            v66 = v66 - 1;
        }
        v70 = *(uint64_u *)&g_147bd56c8;
        do {
            local_100 = v70;
            for (; v70 <= 4294967295; v70 = local_100) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_100) != 0) {
                    v2 = v61;
                    goto continue_b1;
                }
            }
            v71 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
            v72 = v70 == v71;
            v70 = v72 ? v70 : v71;
        } while (local_100 != (uint64_t)v70);
        v2 = v61;
    }
}

void sub_142b06100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v25, v26, v27, v30, v31,
        v34, v36, v37, v38, v39, v40, v41, v45, v51, v53, v55, v57;
    bool v4, v54, v59, v63;
    void *v6, *v12, *v15, *v23, *v24, *v28, *v32, *v35, *v43, *v44, *v46, *v47, *v50;
    uint128_t v9, v13, v29, v33;
    uint64_t v22, v42, v48, v49, v52;
    uint64_t v56, v58, v60, v61, v62;
    uint64_t local_100;
    uint8_t local_f8[184];

    ((struct class_146256bb0 *)((struct class_146256bb0 *)local_f8))->ctor(a3, a1, a2, a4, 0);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147bd56b8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147bd59f8;
            v6 = *(ptr_u *)&g_147bd5a00;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v7 = v5 << 4;
            } else {
                v8 = v5 - 1;
                v9 = (uint8_t)a1 & 0x7f;
                v10 = a1 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v6)) + (uint64_t)v11 * 0xbf10;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 3056) != a1) goto continue_142b062a1;
                            v18 = v17 | (v11 << 4);
                            if (v18 == -1) {
                                v7 = v5 << 4;
                                goto L_b31;
                            }
                            v19 = v5 << 4;
                            if (v18 == v19) {
                                v7 = v18;
                                goto L_b31;
                            }
                            v7 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) goto L_b31;
                                v20 = v7 + 1;
                                if (v19 == v20) {
                                    v7 = v19;
                                    goto L_b31;
                                }
                                v7 = v20;
                            }
                        continue_142b062a1:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                v7 = v5 << 4;
            }
        L_b31:
            v22 = (v7 & 0xf) * 3056 + (uint64_t)(v7 >> 4) * 0xbf10;
            if (v22 != (uint64_t)(v5 & 0xfffffff) * 0xbf10) {
                v23 = ((char *)(v6)) + v22;
                v24 = ((char *)(v23)) + 16;
                v25 = *(uint32_u *)(((char *)(v23)) + 32);
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    v26 = v25 << 4;
                } else {
                    v27 = v25 - 1;
                    v28 = ((char *)(v23)) + 48;
                    v29 = (uint8_t)a3 & 0x7f;
                    v30 = a3 >> 7;
                    for (;;) {
                        v31 = v30 & v27;
                        v32 = ((char *)(v28)) + (uint64_t)v31 * 3024;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v34 != 0), 1)) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v35)) + (uint64_t)v37 * 188) != a3) goto continue_142b0639f;
                                v38 = v37 | (v31 << 4);
                                if (v38 == -1) {
                                    v26 = v25 << 4;
                                    goto L_b47;
                                }
                                v39 = v25 << 4;
                                if (v38 == v39) {
                                    v26 = v38;
                                    goto L_b47;
                                }
                                v26 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v26 >> 4) * 3024 + (v26 & 0xf)))) goto L_b47;
                                    v40 = v26 + 1;
                                    if (v39 == v40) {
                                        v26 = v39;
                                        goto L_b47;
                                    }
                                    v26 = v40;
                                }
                            continue_142b0639f:
                                v41 = (v36 - 1) & v36;
                                v36 = v41;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                    v26 = v25 << 4;
                }
            L_b47:
                v42 = (uint64_t)(v26 >> 4) * 3024 + (v26 & 0xf) * 188;
                if (v42 != (uint64_t)(v25 & 0xfffffff) * 3024) {
                    v43 = ((char *)(v24)) + (v42 + 16);
                    v44 = ((char *)(v43)) + 40;
                    v45 = *(uint32_u *)v44;
                    if (v45 != 0) {
                        v46 = ((char *)(v43)) + 44;
                        v47 = v46;
                        v48 = (uint64_t)v45 << 4;
                        while (*(uint32_u *)(((char *)(v47)) + 12) != a2) {
                            if (v48 == 16) goto L_b56;
                            v47 = ((char *)(v47)) + 16;
                            v48 = v48 - 16;
                        }
                        v49 = v45 - 1;
                        v50 = ((char *)(v46)) + (v49 << 4);
                        if (v50 == v47) {
                            *(uint32_u *)v44 = v49;
                        } else {
                            v51 = *(uint32_u *)v44 - 1;
                            *(uint128_u *)v47 = *(uint128_u *)v50;
                            *(uint32_u *)v44 = v51;
                        }
                    }
                }
            }
        L_b56:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            return;
        }
        v52 = v2;
        v53 = atomic_cas32((uint64_t)&g_147bd56b8, v2, v2 + 0x10000);
        v54 = v2 == v53;
        if (v2 != v53) {
            v2 = v54 ? v52 : (uint64_t)v53;
            continue;
        }
        v55 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v56 = *(uint64_u *)&g_147bd56c8;
        v57 = v55;
        while (v57 != 0) {
            if (__builtin_expect(!!(v56 < 4294967296), 0)) {
                pause();
                v56 = *(uint64_u *)&g_147bd56c8;
            } else {
                v58 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                v59 = v56 == v58;
                v60 = v59 ? v56 : v58;
                if (v56 == v60) {
                    v2 = v52;
                    goto continue_b1;
                }
                v56 = v60;
            }
            v57 = v57 - 1;
        }
        v61 = *(uint64_u *)&g_147bd56c8;
        do {
            local_100 = v61;
            for (; v61 <= 4294967295; v61 = local_100) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_100) != 0) {
                    v2 = v52;
                    goto continue_b1;
                }
            }
            v62 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
            v63 = v61 == v62;
            v61 = v63 ? v61 : v62;
        } while (local_100 != (uint64_t)v61);
        v2 = v52;
    }
}

struct s_142dad160_0 *sub_142b064c0(struct s_142b064c0_0 *a1)
{
    struct s_142dad160_0 *v1;

    v1 = (struct s_142dad160_0 *)sub_14520f7a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_142dad160_0 *)(sub_142dad160(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)))));
}

void sub_142b06500(struct s_142b06500_0 *a1)
{
    struct s_142dad240_0 *v1;

    v1 = (struct s_142dad240_0 *)sub_14520f7a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142dad240(v1, ((void *)(a1->f0x0_64))); return;
}

void *sub_142b06540(uint32_t a1)
{
    uint16_t v1;
    struct s_142b06540_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_141747590_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x158_64 + v2->f0x150_64);
        }
    }
    return NULL;
}
