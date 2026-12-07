#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_14027f690.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14128edb0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508c10.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a30.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_142f331e0.h"
#include "americas/src/sub_story/game/network/network_142f33280.h"
#include "americas/src/sub_story/game/network/network_142f33290.h"
#include "americas/src/sub_story/game/system/system_142f58560.h"
#include "americas/src/sub_story/game/network/network_142f58680.h"
#include "americas/src/sub_story/game/network/network_142f587c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/audio/audio_1453617d0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457243f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724440.h"
#include "americas/src/sub_story/game/streaming/streaming_1457244f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724560.h"
#include "americas/src/sub_story/game/streaming/streaming_1457245d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724670.h"
#include "americas/src/sub_story/game/streaming/streaming_1457247b0.h"

void sub_140f620a0(void)
{
    struct s_140f620a0_32 *v1;
    uint8_t v2, v4, v5;
    uint128_t v3;
    float v6, v7, v8;
    int32_t v9;
    uint32_t v10, v12, v13, v14, v16, v18, v19, v21, v23;
    void *v11, *v15, *v17, *v20, *v22;
    uint8_t local_48[16];

    sub_144da3570(((struct class_14670d520 *)(local_48)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
        v2 = 1;
        v3 = *(uint32_u *)&g_14abbef4c;
        v4 = 0;
    } else if (*(uint8_t *)&g_14abbe2e0 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
        v2 = 1;
        v3 = *(uint32_u *)&g_14abbef4c;
        v4 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
        v2 = 1;
        v3 = *(uint32_u *)&g_14abbef4c;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)&g_14abbe2e1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
        v6 = *(float_u *)&g_14abbef4c;
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
        if (v5 != 0) {
            v2 = 1;
            v4 = 0;
            v3 = (uint128_t)as_u32(v6);
        } else {
            v7 = v6 + *(float_u *)&g_147efbf28;
            v8 = *(float_u *)&g_1490900a4;
            *(float_u *)&g_147efbf28 = v7;
            if (v7 > v8) {
                *(uint32_u *)&g_147efbf28 = 0;
                v2 = 0;
                v4 = 1;
                v3 = (uint128_t)as_u32(v6);
            } else {
                v2 = 0;
                v3 = (uint128_t)as_u32(v6);
                v4 = 0;
            }
        }
    }
    v9 = v1->f0xc_32;
    if (v9 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return;
    }
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = (void *)v1->f0x0_64;
            v12 = v10 & 0x1ffff;
            if (__builtin_expect(!!(((v11 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
                sub_140f62340(((struct s_14027f720_32 *)(((char *)(v11)) + v12 * v1->f0x8_32)));
            }
            v13 = v10 + 1;
            v10 = v13;
        } while ((uint32_t)v9 != v10);
    } else if (v4 == 0) {
        v14 = 0;
        do {
            v15 = (void *)v1->f0x0_64;
            v16 = v14 & 0x1ffff;
            if (((v15 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v16 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b25;
            v17 = ((char *)(v15)) + v16 * v1->f0x8_32;
            sub_140f62340(((struct s_14027f720_32 *)(v17)));
            sub_140f62380(((struct s_140f622e0_0 *)(v17)), v3);
            if (__builtin_expect(!!((uint8_t)sub_140f622e0(((struct s_140f622e0_0 *)(v17))) == 0), 1)) {
                if ((*(uint8_t *)(((char *)(v17)) + 2213) & 2) == 0) goto continue_b25;
                if ((uint8_t)sub_140f624a0(((struct s_140f622e0_0 *)(v17)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) goto continue_b25;
            }
            sub_140f63100(((struct s_140f63100_0 *)(v17)));
        continue_b25:
            v18 = v14 + 1;
            v14 = v18;
        } while ((uint32_t)v9 != v14);
    } else {
        v19 = 0;
        do {
            v20 = (void *)v1->f0x0_64;
            v21 = v19 & 0x1ffff;
            if (((v20 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v21 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
            v22 = ((char *)(v20)) + v21 * v1->f0x8_32;
            sub_140f62340(((struct s_14027f720_32 *)(v22)));
            sub_140f62380(((struct s_140f622e0_0 *)(v22)), v3);
            if ((uint8_t)sub_140f622e0(((struct s_140f622e0_0 *)(v22))) == 0) {
                if ((uint8_t)sub_140f624a0(((struct s_140f622e0_0 *)(v22)), (__clobbered_rdx & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v22)) + 2213) & 2) >> 1)) == 0) goto continue_b11;
            }
            sub_140f63100(((struct s_140f63100_0 *)(v22)));
        continue_b11:
            v23 = v19 + 1;
            v19 = v23;
        } while ((uint32_t)v9 != v19);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return;
}

int32_t sub_140f622e0(struct s_140f622e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if (__builtin_expect(!!(a1->f0x44_32 != 0 || a1->f0xac_32 != 0 || a1->f0x144_32 != 0), 1)) {
        v1 = 0;
    } else {
        v2 = sub_140f62b50(a1);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v1;
}

void sub_140f62340(struct s_140f62340_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x898_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_1453617d0(v1, 2) != 0) {
            a1->f0x898_32 = 0;
        }
    }
    return;
}

void sub_140f62380(struct s_140f62380_0 *a1, uint128_t a2)
{
    sub_140f62710(a1, a2);
    sub_140f62800(a1);
    if (__builtin_expect(!!((uint8_t)sub_140f623e0(a1->f0x888_32, a1->f0x8a5_8) != 0), 0)) {
        sub_140f62ba0(a1);
    }
    sub_140f62970(a1);
    sub_140f62630(((struct s_140032520_53 *)(a1)));
    sub_140f62400(a1);
    sub_140f62590(((struct s_140f62590_0 *)(a1))); return;
}

int8_t sub_140f623e0(float a1, uint8_t a2)
{
    return !(1.0f > a1) & (a2 >> 3);
}

void sub_140f62400(struct s_140f62430_0 *a1)
{
    if ((uint8_t)sub_140f624f0(a1) == 0) {
        sub_140f62c30(a1); return;
    }
    sub_140f62430(a1); return;
}

void sub_140f62430(struct s_140f62430_0 *a1)
{
    uint8_t local_48[64];

    if (__builtin_expect(!!((a1->f0x8a5_8 & 4) == 0), 0)) {
        if ((uint8_t)sub_140f63620(a1, 1) != 0) {
            *(uint8_t *)&local_48[20] = 0;
            *(uint64_u *)&local_48[24] = 0x7f7fffff00000000;
            *(uint32_u *)&local_48[32] = 0x7f7fffff;
            *(uint128_t *)&local_48[48] = 0;
            *(uint64_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0x44fa00007f7fffff;
            *(uint32_u *)&local_48[16] = 0x10000;
            sub_145724670(a1->f0x8a0_32, ((struct s_145724670_1 *)(local_48)));
            a1->f0x8a5_8 = a1->f0x8a5_8 | 4;
        }
    }
    return;
}

int32_t sub_140f624a0(struct s_140f62b50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140f62bd0(a1) == 0), 1)) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return v1;
        }
    }
    sub_140f630d0(a1);
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v1;
}

int8_t sub_140f624f0(struct s_140f624f0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_140f624f0_32 *v3;
    void *v6;
    uint64_t v7, v8;

    v1 = a1->f0x820_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else if ((uint8_t)sub_144efb370(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) == 0) {
                v2 = 0;
            } else {
                v7 = sub_140f62b50(a1);
                if ((uint8_t)v7 != 0) {
                    v2 = 1;
                } else if ((a1->f0x8a5_8 & 1) != 0) {
                    v2 = 0;
                } else {
                    v8 = sub_140f622e0(a1);
                    v2 = (uint8_t)v8 ^ 1;
                }
            }
        }
    }
    return v2;
}

void sub_140f62590(struct s_140f62590_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    struct s_140f62590_32 *v6;

    v1 = a1->f0x8a6_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 1)) {
        return;
    }
    a1->f0x8a6_8 = (v1 & 0xf7) | ((uint8_t)sub_142f58560(((struct s_142097940_32 *)(a1))) << 3);
    v2 = a1->f0x144_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 344;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (struct s_140f62590_32 *)sub_14152eca0(*(uint32_u *)v3);
        if (v6 != NULL) {
            v6->f0x101_8 = (v6->f0x101_8 & 0xfd) | ((a1->f0x8a6_8 >> 2) & 2);
            sub_14531dd40(((struct s_1400016d0_33 *)(v6)), 1, 0, 0);
            v5 = a1->f0x144_32;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 32;
    } while (v4 < v5);
    return;
}

void sub_140f62630(struct s_140f62630_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v9;
    uint32_t v3, v5, v6, v8, v11;
    struct s_140f62630_32 *v4;
    struct s_140f62630_33 *v10;

    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 88;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b9;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b9;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b9;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b9;
        v8 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
        v9 = sub_144eb3780(v8);
        if (v9 != 0) {
            if (sub_144eb37f0(((void *)(v9 + 64))) != 0) goto continue_b9;
        }
        v10 = (struct s_140f62630_33 *)sub_144e24670(v8);
        if (v10 == NULL) goto continue_b9;
        v11 = v10->f0x10_32;
        if ((v11 >> 9) & 1) goto continue_b9;
        v10->f0x10_32 = v11 | 0x200;
        if ((v10->f0x30_64 | v10->f0x20_64) != 0) {
            ((fn_t)v10->f0x38_64)(((char *)((void *)v10)) + 32, 9);
        }
    continue_b9:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 24;
    } while (v2 < a1->f0x44_32);
    return;
}

void sub_140f62710(struct s_140f62710_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140f62710_32 *v2;
    void *v5;
    uint128_t v6, v7, v9;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x888_f32 = as_f32((uint32_t)a2) + a1->f0x888_f32;
    v1 = a1->f0x820_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_48 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_38);
                v6 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 2032));
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = a1->f0x88c_f32;
                v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                a1->f0x890_32 = (uint128_t)(uint32_t)-(int32_t)(v8 * v8 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) & insert128(a2, as_u32(as_f32((uint32_t)a2) + a1->f0x890_f32), 0, 32);
            }
        }
    }
    return;
}

void sub_140f62800(struct s_140f62800_0 *a1)
{
    int32_t v1, v3, v4, v15, v16;
    struct s_140f62800_32 *v2;
    void *v5, *v11, *v17;
    uint8_t v6;
    uint128_t v7, v8, v9;
    uint32_t v10;
    struct s_140f62800_33 *v12;
    int64_t v13;
    struct class_1462e6510 *v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x820_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_48, &local_38);
    v6 = a1->f0x8a6_8;
    v7 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 2032));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (*(float_u *)&g_149090090 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        a1->f0x8a6_8 = v6 | 0x40;
    } else {
        if ((v6 & 0x40) == 0) {
            return;
        }
        v10 = a1->f0x144_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = ((char *)((void *)a1)) + 328;
        v12 = ((struct s_140f62800_33 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v10 << 5) + 328));
        v13 = (uint64_t)(uint32_t)v10 + 1;
        for (;;) {
            if (v12->f0x18_8 != 1) goto continue_b12;
            v14 = (struct class_1462e6510 *)sub_14152eca0(v12->f0x10_32);
            if (v14 == NULL) goto continue_b12;
            if ((uint8_t)sub_145724440(((struct s_1400016d0_33 *)(v14)), 1) == 0) goto continue_b12;
            sub_142f33290(v14);
            ((struct class_1462e6510 *)(v14))->class_14633e180__vf79_off1();
            v15 = a1->f0x144_32;
            if ((uint32_t)v13 == v15) {
                v16 = v13;
            } else {
                v17 = ((char *)(v11)) + ((uint64_t)(v15 - 1) << 5);
                sub_142f58680(v12, ((struct s_1401b6170_1 *)(v17)));
                v12->f0x18_16 = *(uint16_u *)(((char *)(v17)) + 24);
                v16 = a1->f0x144_32;
            }
            a1->f0x144_32 = v16 - 1;
        continue_b12:
            if (v13 > 1) {
                v12 = ((struct s_140f62800_33 *)(((char *)((void *)v12)) - 32));
                v13 = v13 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_140f62970(struct s_140f62970_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v8, v9, v11;
    bool v3;
    struct s_140f62970_32 *v4;
    uint64_t v5, v6, v16, v17;
    void *v10, *v14;
    struct s_140f62970_33 *v12;
    struct s_140f62970_34 *v13;
    uint128_t v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_140f62b50(a1) != 0), 1)) {
        return;
    }
    v1 = a1->f0x8a5_8;
    if ((v1 & 8) != 0) {
        return;
    }
    v2 = a1->f0xac_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)((void *)a1)) + v6 + 192);
            if (v7 == 0x1ffff) goto continue_b13;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v4->f0x30_32) != 0) goto continue_b13;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b13;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) goto continue_b13;
            v11 = *(uint32_u *)(((char *)(v10)) + v8 * v4->f0x8_32 + 156);
            v12 = (struct s_140f62970_33 *)sub_144ef6310(v11);
            if (v12 == NULL) goto continue_b13;
            v13 = (struct s_140f62970_34 *)sub_144fce000(v12->f0x14_32);
            if (v13 == NULL) goto continue_b13;
            if ((uint8_t)sub_1403f15c0(v13->f0x58_32, v13->f0x88_32) != 0) {
                if (sub_144dd7510(v11) != 0) {
                    return;
                }
            }
        continue_b13:
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    a1->f0x8a5_8 = v1 | 8;
    v14 = (void *)a1->f0x828_64;
    if (v14 == NULL) {
        return;
    }
    if (a1->f0x44_32 == 0) {
        v15 = 0;
    } else {
        v16 = ((uint64_t)(sub_144f8cb60(a1->f0x58_32)));
        if (v16 == 0) {
            v15 = 0;
        } else {
            local_78 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_78, &local_98);
            v15 = local_98;
        }
    }
    if (__builtin_expect(!!((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) | v3) == 0), 0)) {
        v17 = ((uint64_t)(sub_144f3a220(a1->f0xc0_32)));
        if (v17 != 0) {
            local_88 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_88, &local_98);
            v15 = local_98;
        }
    }
    local_68 = v15;
    VCALL(v14, 16)(v14, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 2032) = v15;
    return;
}

int32_t sub_140f62b50(struct s_140f62b50_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if (__builtin_expect(!!((a1->f0x8a6_8 & 4) != 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_1453df180(a1->f0x778_16, ((void *)(a1->f0x780_64)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v1;
}

void sub_140f62ba0(struct s_140f62ba0_0 *a1)
{
    sub_140f62e50(a1);
    sub_140f62f50(a1);
    sub_140f62d60(a1);
    a1->f0x888_32 = 0;
    return;
}

int32_t sub_140f62bd0(struct s_140f62b50_0 *a1)
{
    uint64_t v1;
    uint8_t local_a;
    uint8_t local_9;

    if (__builtin_expect(!!((uint8_t)sub_140f62b50(a1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140f62c70(a1, &local_9) != 0), 0)) {
            if ((uint8_t)sub_1457244f0(a1, &local_a) != 0) {
                v1 = sub_145724560(a1, ~(local_a | local_9) & 1);
                return v1;
            }
        }
    }
    return 0;
}

void sub_140f62c30(struct s_140f62c30_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x8a5_8 & 4) != 0), 0)) {
        sub_140f63620(a1, 0);
        sub_1457245d0(a1->f0x8a0_32);
        a1->f0x8a5_8 = a1->f0x8a5_8 & 0xfb;
    }
    return;
}

int32_t sub_140f62c70(struct s_140f62c70_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v7;
    struct s_140f62c70_32 *v2;
    uint64_t v3, v4, v9;
    void *v8, *v10;
    struct s_140f62c70_33 *v11;
    struct s_140f62c70_34 *v12;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 192);
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_b9;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = v6 * v2->f0x8_32;
        *(uint8_t *)a2 = 1;
        v10 = ((char *)(v8)) + v9;
        v11 = (struct s_140f62c70_33 *)sub_144ef6310(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 != NULL) {
            v12 = (struct s_140f62c70_34 *)sub_144fce000(v11->f0x14_32);
            if (v12 != NULL) {
                if ((uint8_t)sub_1403f15c0(v12->f0x58_32, v12->f0x88_32) != 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_145724440(((struct s_1400016d0_33 *)(v10)), 0) == 0) {
            return 0;
        }
    continue_b9:
        v4 = v4 + 24;
    } while (v3 != v4);
    rbp = 0;
    return (rbp & 0xffffffffffffff00) | 1;
}

void sub_140f62d60(struct s_140f62d60_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v7, *v9;
    uint64_t v4, v8, v10;
    struct s_142f33290_0 *v5;
    uint128_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x144_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 328;
    v3 = ((char *)((void *)a1)) + 296;
    v4 = (uint64_t)v1 << 5;
    for (;;) {
        v5 = (struct s_142f33290_0 *)sub_14152eca0(*(uint32_u *)(((char *)((void *)a1)) + v4 + 312));
        if (v5 != NULL) {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
            local_68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            local_58 = v6;
            if ((uint8_t)sub_140f63060(&local_58, &local_68) != 0) {
                sub_142f33290(v5);
                v7 = ((char *)(v3)) + v4;
                v8 = a1->f0x144_32 - 1;
                v9 = ((char *)(v2)) + (v8 << 5);
                if (v9 != v7) {
                    sub_142f58680(((struct s_140f62800_33 *)(v7)), ((struct s_1401b6170_1 *)(v9)));
                    *(uint16_u *)(((char *)(v7)) + 24) = *(uint16_u *)(((char *)(v9)) + 24);
                    v8 = a1->f0x144_32 - 1;
                }
                a1->f0x144_32 = v8;
            }
        }
        v10 = v4 - 32;
        if (v4 == 32) break;
        v4 = v10;
    }
    return;
}

void sub_140f62e50(struct s_140f62e50_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v9, *v11, *v12, *v14;
    uint64_t v4, v13;
    struct s_140f62e50_32 *v6;
    uint128_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 72;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 64);
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b7;
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
        v11 = ((char *)(v9)) + v7 * v6->f0x8_32;
        local_58 = *(uint128_t *)(((char *)(v11)) + 112);
        local_48 = v10;
        if ((uint8_t)sub_140f63060(&local_48, &local_58) == 0) goto continue_b7;
        sub_1457247b0(((struct s_1400016d0_33 *)(v11)));
        v12 = ((char *)(v3)) + v4;
        v13 = a1->f0x44_32 - 1;
        v14 = ((char *)(v2)) + v13 * 24;
        if (v14 != v12) {
            sub_142f587c0(((struct s_1401b6170_1 *)(v12)), ((struct s_1401b6170_1 *)(v14)));
            v13 = a1->f0x44_32 - 1;
        }
        a1->f0x44_32 = v13;
    continue_b7:
        v4 = v4 - 24;
    } while (v4 != 0);
    return;
}

void sub_140f62f50(struct s_140f62f50_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v9, *v11, *v12, *v14;
    uint64_t v4, v13;
    struct s_140f62f50_32 *v6;
    uint128_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 176;
    v3 = ((char *)((void *)a1)) + 152;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 168);
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b7;
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
        v11 = ((char *)(v9)) + v7 * v6->f0x8_32;
        local_58 = *(uint128_t *)(((char *)(v11)) + 112);
        local_48 = v10;
        if ((uint8_t)sub_140f63060(&local_48, &local_58) == 0) goto continue_b7;
        sub_1457243f0(((struct s_1400016d0_33 *)(v11)));
        v12 = ((char *)(v3)) + v4;
        v13 = a1->f0xac_32 - 1;
        v14 = ((char *)(v2)) + v13 * 24;
        if (v14 != v12) {
            sub_140baa9f0(((struct s_1400ff690_0 *)(v12)), ((struct s_1401b6170_1 *)(v14)));
            v13 = a1->f0xac_32 - 1;
        }
        a1->f0xac_32 = v13;
    continue_b7:
        v4 = v4 - 24;
    } while (v4 != 0);
    return;
}

int8_t sub_140f63060(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14909009c;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v4 * v4);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_140f630d0(struct s_140f632c0_0 *a1)
{
    sub_140f63170(a1);
    sub_140f632c0(a1);
    sub_140f63330(a1);
    sub_140f633a0(a1); return;
}

void sub_140f63100(struct s_140f63100_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if (a1 != NULL) {
        sub_140f63170(a1);
        sub_140f62c30(((struct s_140f622e0_0 *)(a1)));
        sub_140f631a0(((struct s_140f631a0_0 *)(a1)));
        if (__builtin_expect(!!(a1->f0x7d0_32 != 0), 0)) {
            sub_142f331e0(a1, 0);
        }
        VCALL(a1, 0)(a1, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08))); return;
}

void sub_140f63170(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 1456;
    sub_140beb460(((struct s_1409ab5e0_0 *)(((char *)(a1)) + 1912)));
    sub_140f631e0(((struct s_140f631e0_0 *)(v1))); return;
}

void sub_140f631a0(struct s_140f631a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x828_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_140872980(((char *)((void *)a1)) + 2088, 0); return;
    }
    return;
}

uint64_t sub_140f631e0(struct s_140f631e0_0 *a1)
{
    struct s_141ae3a30_0 *v1;
    uint64_t v2, v4, v6;
    struct s_141ae3a00_0 *v3;
    struct s_142f2c6b0_0 *v5;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v1 = ((struct s_140268300_33 *)(((char *)((void *)a1)) + 8));
        v2 = 0;
        for (;;) {
            sub_141ae3a30(v1);
            v2 = v2 + 1;
            v1 = ((struct s_140268300_33 *)(((char *)((void *)v1)) + 16));
            if (v2 >= a1->f0x4_32) break;
        }
    }
    a1->f0x4_32 = 0;
    if (a1->f0x4c_32 != 0) {
        v3 = ((struct s_141508c10_0 *)(((char *)((void *)a1)) + 80));
        v4 = 0;
        for (;;) {
            sub_141ae3a00(v3);
            v4 = v4 + 1;
            v3 = ((struct s_141508c10_0 *)(((char *)((void *)v3)) + 40));
            if (v4 >= a1->f0x4c_32) break;
        }
    }
    a1->f0x4c_32 = 0;
    if (__builtin_expect(!!(a1->f0x144_32 != 0), 0)) {
        v5 = ((struct s_140037f30_1 *)(((char *)((void *)a1)) + 328));
        v6 = 0;
        for (;;) {
            sub_142f2c6b0(v5);
            v6 = v6 + 1;
            v5 = ((struct s_140037f30_1 *)(((char *)((void *)v5)) + 8));
            if (v6 >= a1->f0x144_32) break;
        }
    }
    a1->f0x144_32 = 0;
    sub_1409b31f0(((char *)((void *)a1)) + 448);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b21980)(((char *)((void *)a1)) + 456)));
}

void sub_140f632c0(struct s_140f632c0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_1409ea7e0_0 *v5;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x40_64 = 4;
        return;
    }
    v2 = ((char *)((void *)a1)) + 88;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_1409ea7e0_0 *)sub_144f8cb60(*(uint32_u *)v2);
        if (v5 != NULL) {
            sub_1457247b0(v5);
            sub_1409ea7e0(v5, 0);
            v4 = a1->f0x44_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 24;
        if (v3 >= v4) break;
    }
    a1->f0x40_64 = 4;
    return;
}

void sub_140f63330(struct s_140f63330_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_140cde330_0 *v5;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xa8_64 = 6;
        return;
    }
    v2 = ((char *)((void *)a1)) + 192;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_140cde330_0 *)sub_144f3a220(*(uint32_u *)v2);
        if (v5 != NULL) {
            sub_1457243f0(v5);
            sub_140cde330(v5, 0);
            v4 = a1->f0xac_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 24;
        if (v3 >= v4) break;
    }
    a1->f0xa8_64 = 6;
    return;
}

void sub_140f633a0(struct s_140f633a0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct class_1462e6510 *v5;

    v1 = a1->f0x144_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x140_64 = 15;
        return;
    }
    v2 = ((char *)((void *)a1)) + 344;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct class_1462e6510 *)sub_14152eca0(*(uint32_u *)v2);
        if (v5 != NULL) {
            sub_142f33290(v5);
            ((struct class_1462e6510 *)(v5))->class_14633e180__vf79_off1();
            v4 = a1->f0x144_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 32;
        if (v3 >= v4) break;
    }
    a1->f0x140_64 = 15;
    return;
}

struct class_146399a48 *class_146399a48::vf0(uint32_t a2)
{
    struct s_140f63410_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defb0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146399a48::ctor_2()
{
    uint32_t v1;
    struct s_141397680_0 *v2;
    struct s_1406bce60_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_142dc5df0_0 *v5;

    this->vt = ((struct class_146399a48_vtbl *)((void *)&g_146399a48));
    this->f0x8_64 = (uint64_t)&g_146399a60;
    v1 = this->f0x8a0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141397680_0 *)((void * (*)(FD_ANYARGS))sub_1413975d0)(v1, 96);
        if (v2 != NULL) {
            sub_1413975b0(v2);
            this->f0x8a0_32 = 0;
        }
    }
    v3 = (struct s_1406bce60_0 *)this->f0x800_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), v3, 1);
        sub_1406bc850(((void *)(this->f0x800_64)));
        sub_1406bce60(((struct s_1406bcc90_0 *)(this->f0x800_64)));
        this->f0x800_64 = 0;
    }
    v4 = (struct s_1450cb0e0_0 *)this->f0x828_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 2088);
    }
    this->f0x828_64 = 0;
    this->f0x6f0_64 = 15;
    this->f0x5f8_64 = 6;
    this->f0x5b0_64 = 4;
    this->f0x328_64 = 160;
    this->f0x140_64 = 15;
    this->f0xa8_64 = 6;
    this->f0x40_64 = 4;
    v5 = (struct s_142dc5df0_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_142dc5df0(v5, ((struct s_141befb50_41 *)(((char *)((void *)this)) + 24))); return;
    }
    return;
}

int8_t sub_140f63620(struct s_140f63620_0 *a1, uint8_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v6, v7;
    struct s_141a0ea40_1 *v3;
    uint8_t v4, v5;
    bool v8;
    uint8_t local_88[62];

    v1 = a1->f0x8a0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140f63800(a1);
        v2 = a1->f0x8a0_32;
    } else {
        v2 = v1;
    }
    v3 = (struct s_141a0ea40_1 *)sub_1413975d0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411538f0(((struct s_141153750_0 *)(local_88)));
        sub_141a0ea40(((struct s_141153750_0 *)(local_88)), v3);
        *(uint32_u *)&local_88[56] = 2176;
        *(uint8_t *)&local_88[61] = 0;
        v5 = a2 ^ 1;
        *(uint8_t *)&local_88[53] = v5;
        v6 = sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_88)));
        sub_141153750(((struct s_141153750_0 *)(local_88)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411538f0(((struct s_141153750_0 *)(local_88)));
        sub_141a0ea40(((struct s_141153750_0 *)(local_88)), v3);
        *(uint32_u *)&local_88[56] = 0x100000;
        *(uint8_t *)&local_88[61] = 1;
        *(uint8_t *)&local_88[53] = v5;
        v7 = sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_88)));
        sub_141153750(((struct s_141153750_0 *)(local_88)));
        v8 = a2 != 0;
        a1->f0x898_32 = v8 ? (uint32_t)v6 : 0;
        v9 = v8 ? (uint32_t)v7 : 0;
        a1->f0x89c_32 = v9;
        v4 = ((uint32_t)v7 != 0) & ((uint32_t)v6 != 0);
    }
    return v4;
}

int32_t sub_140f63780(void)
{
    return 194;
}

int32_t sub_140f63790(void)
{
    return 116;
}

struct class_146323470 *class_146323470::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146323470_vtbl *)((void *)&g_146323470));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_140f63800(struct s_140f63800_0 *a1)
{
    struct class_1463245e0 *v1;
    struct class_1465368d0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v41;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[32];

    if (a1->f0x8a0_32 != 0) {
        return;
    }
    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 != NULL) {
        ((struct class_1463245e0 *)(v1))->ctor();
        v2 = (struct class_1465368d0 *)sub_144f97130(64);
        if (v2 == NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1); return;
        }
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 1968);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 1952);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
        v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = (uint32_t)v9;
        v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v11));
        v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v21 = rcpps(v20);
        v22 = (uint32_t)v19;
        v23 = v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21));
        v24 = v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = rsqrtps(v24);
        v26 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_fcmp_ugt32x4(v_fadd32x4(v26, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v28 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v9, 1, 3), v_shuffle64x2(v9, v18, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v23));
        v29 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v18, 1, 3), v18, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v23));
        v30 = rcpps(v28);
        v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v34, v35)));
        v39 = v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
        v40 = a1->f0x7e0_32;
        local_d8 = a1->f0x7e4_64;
        sub_1409aa550(v40, &local_d8, ((char *)((void *)v2)) + 48);
        v2->vt = ((struct class_1465368d0_vtbl *)((void *)&g_1465368d0));
        *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        *(uint128_t *)(((char *)((void *)v2)) + 32) = v_shuffle32x4(v_select32x4(v27, v39, (uint128_t)(uint64_t)v_fmul32x4(v20, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v39, 4, 1, 2, 3);
        v41 = (uint32_t)sub_1417aaca0();
        a1->f0x8a0_32 = v41;
        v1->f0x14_32 = v41;
        v1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)local_c8 = &local_e0;
        local_e0 = (uint64_t)v1;
        *(ptr_u *)&local_c8[8] = (void *)sub_142f33280;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    }
    return;
}
