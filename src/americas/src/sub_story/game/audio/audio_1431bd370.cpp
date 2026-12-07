#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fbc0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_140386af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_141b3f450.h"
#include "americas/src/sub_story/game/network/network_141b653c0.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd52c0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_142c89b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/animation/animation_1431aa160.h"
#include "americas/src/sub_story/game/animation/animation_1431aa1a0.h"
#include "americas/src/sub_story/game/animation/animation_1431aa1e0.h"
#include "americas/src/sub_story/game/animation/animation_1431aa220.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bd340.h"
#include "americas/src/sub_story/game/audio/audio_1431c0fd0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c50.h"
#include "americas/src/sub_story/game/peds/peds_1434e40f0.h"
#include "americas/src/sub_story/game/task/ai_143623560.h"
#include "americas/src/sub_story/game/task/ai_143625ff0.h"
#include "americas/src/sub_story/game/peds/peds_143c964b0.h"
#include "americas/src/sub_story/game/peds/peds_143c964f0.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/peds/peds_14431b3e0.h"
#include "americas/src/sub_story/game/system/system_14431da30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456dda50.h"
#include "americas/src/sub_story/game/audio/audio_1459d3680.h"

struct class_1463d6410 *class_1463d8d30::vf2(uint64_t a2, struct s_140213530_1 *a3, uint64_t a4)
{
    struct s_1431bd370_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6410 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6410 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6410 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6410 *class_1463d6410::ctor(struct class_1463d8d30 *a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), a4, a5);
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d6410_vtbl *)((void *)&g_1463d6410));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v1)));
    this->f0x40_64 = 0;
    local_70 = (uint64_t)sub_1431bd500;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_40;
    v3 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[24] = v3;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(a4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0xbc481acd, local_68, 1, 0);
    return this;
}

void sub_1431bd500(struct s_1431bd500_0 *a1, struct s_1431bd500_1 *a2)
{
    struct s_1431bd500_32 *v1;
    float v2, v3, v7;
    uint32_t v4;
    uint128_t v5;
    struct s_1406cf720_0 *v6;

    v1 = (struct s_1431bd500_32 *)a2->f0x8_64;
    if ((uint64_t)v1 == a1->f0x40_64) {
        return;
    }
    v2 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    v4 = a2->f0x1c_32;
    if (a2->f0x0_32 != 0xbc481acd) {
        v5 = 0x3dcccccd;
    } else {
        ((void (*)(FD_ANYARGS))sub_1431aa1a0)(v1,   &v5);
    }
    v6 = (struct s_1406cf720_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 != NULL) {
        v7 = v3 - v2;
        sub_1406cf720(v6, -1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v3), (uint128_t)as_u32(v7 + 1.0f), (uint128_t)as_u32(v7))) * as_f32(v4 & 0x7fffffff), v5, 0x40000000);
    }
    a1->f0x40_64 = (uint64_t)v1;
    return;
}

struct class_1463d6410 *class_1463d6410::vf0(uint32_t a2)
{
    struct s_1431bd5e0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d6410::ctor_2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d6410_vtbl *)((void *)&g_1463d6410));
    sub_145402560(((struct s_1401bd0b0_0 *)(v1)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v1))); return;
}

struct class_1463d8d10 *sub_1431bd6e0(void)
{
    struct class_1463d8d10 *v1;

    v1 = (struct class_1463d8d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8d10_vtbl *)((void *)&g_1463d8d10));
    }
    return v1;
}

void sub_1431bd710(struct s_1431bd710_0 *a1, struct s_1431bd710_1 *a2, struct s_1431bd710_2 *a3)
{
    void *v1, *v2, *v14, *v17, *v20, *v31, *v44, *v47, *v48, *v51, *v52, *v60;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v13, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v55, v58, v62, v63;
    uint64_t v9, v10, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v49, v50, v53, v54, v56, v57,
        v59;
    uint8_t v12;
    uint128_t v15, v61;
    uint64_t local_80;
    uint64_t local_78;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = (void *)a1->f0x10_64;
        v3 = a1->f0x0_32;
        local_80 = (uint64_t)v2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v3 - 1;
            v7 = a3->f0x0_32;
            v8 = a3->f0x4_32;
            v9 = (((uint64_t)v7 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = (v11 >> 7) & v6;
            for (;;) {
                v14 = ((char *)(v2)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (v19 << 4);
                        if (*(uint32_u *)(((char *)(v20)) + 4) != v8 || *(uint32_u *)v20 != v7) goto continue_1431bd827;
                        v22 = v19 | (v13 << 4);
                        v21 = v3 << 4;
                        if (v22 == v21) {
                            v23 = v21;
                        } else {
                            v24 = v22;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))), 0)) {
                                    v23 = v24;
                                    goto L_b32;
                                }
                                v25 = v24 + 1;
                                v24 = v25;
                            } while (v21 != v24);
                            v23 = v21;
                        }
                    L_b32:
                        a2->f0x8_32 = v21;
                        a2->f0xc_32 = v23;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1431bd827:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v13 = (v13 + 1) & v6;
            }
            v28 = a1->f0x4_32;
            if (v28 != v3 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (v13 << 4) | v29;
                *(uint8_t *)(((char *)(v14)) + v29) = v12;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v31 = (void *)a1->f0x10_64;
                v32 = a1->f0x0_32 << 4;
                if (__builtin_expect(!!(v30 == v32), 0)) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                a2->f0x0_64 = (uint64_t)v31;
                a2->f0x8_32 = v32;
                a2->f0xc_32 = v33;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v28;
            v5 = v3;
        }
        v35 = v4 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = (v40 >> 16) | v40;
        v42 = v41 + 1;
        v43 = v42 >> 4;
        if (v41 < 271) {
            v44 = v1;
        } else {
            v44 = (void *)sub_144d9c140(16, v43 * 272);
        }
        v45 = v43 * 272;
        a1->f0x10_64 = (uint64_t)v44;
        a1->f0x0_32 = (uint32_t)(v42 >> 4);
        v46 = (uint64_t)v5 * 272 + (uint64_t)v2;
        local_78 = v46;
        v47 = NULL;
        do {
            *(uint64_u *)(((char *)(v44)) + (uint64_t)v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v44)) + (uint64_t)v47 + 8) = 0x8080808080808080;
            v47 = ((char *)(v47)) + 272;
        } while (v45 != (uint64_t)v47);
        if (v5 != 0) {
            v48 = v2;
            do {
                v49 = (uint64_t)v48 + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b22;
                    v52 = (void *)a1->f0x10_64;
                    v53 = v49 + (v50 << 4);
                    v54 = *(uint32_u *)(v53 + 4);
                    v55 = a1->f0x0_32 - 1;
                    v56 = (((uint64_t)*(uint32_u *)v53 + 0x651e95c4d06fbfb1) ^ v54) * 0x9ddfea08eb382d69;
                    v57 = ((v56 >> 47) ^ (v54 ^ v56)) * 0x9ddfea08eb382d69;
                    v58 = ((v57 >> 47) ^ v57) * 0xeb382d69;
                    v59 = (v58 >> 7) & v55;
                    for (;;) {
                        v60 = ((char *)(v52)) + v59 * 272;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v55;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(((char *)(v60)) + v63) = (uint8_t)v58 & 0x7f;
                    *(uint128_u *)(((char *)(v60)) + (v63 << 4) + 16) = *(uint128_u *)v53;
                    *(uint8_t *)v51 = 128;
                continue_b22:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 272;
            } while ((uint64_t)v48 != v46);
        }
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

struct class_1463d62f0 *sub_1431bdae0(void)
{
    struct class_1463d62f0 *v1;

    v1 = (struct class_1463d62f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d62f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *class_1463d62f0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4048));
}

void sub_1431bdb20(struct s_1431bdb20_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x28_8 = a1->f0x28_8 | 2;
    }
    return;
}

struct class_1463d8cf0 *sub_1431bdb30(void)
{
    struct class_1463d8cf0 *v1;

    v1 = (struct class_1463d8cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8cf0_vtbl *)((void *)&g_1463d8cf0));
    }
    return v1;
}

struct class_1463d6410 *class_1463d8cf0::vf2(uint64_t a2, struct s_140213530_1 *a3, uint64_t a4)
{
    struct s_1431bdb60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6410 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6410 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6410 *)(v10))->ctor_3(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6410 *class_1463d6410::ctor_3(struct class_1463d8cf0 *a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), a4, a5);
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d6410_vtbl *)((void *)&g_1463d6410));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v1)));
    local_70 = (uint64_t)sub_1431bdce0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_40;
    v3 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[24] = v3;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(a4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0xe25ccbce, local_68, 1, 2);
    return this;
}

uint64_t sub_1431bdce0(struct s_1431bdce0_0 *a1, struct s_1431bdce0_1 *a2)
{
    struct s_1434e40f0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1434e40f0_0 *)sub_1434e3c50(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = sub_1431aa220(((struct s_1400525e0_35 *)(a2->f0x8_64)));
        if (__builtin_expect(!!((uint32_t)v2 < 2), 0)) {
            return sub_1434e40f0(v1, (uint32_t)v2, __noarg, __noarg);
        }
        v1 = (struct s_1434e40f0_0 *)v2;
    }
    return (uint64_t)v1;
}

struct class_1463d62d0 *sub_1431bdd20(void)
{
    struct class_1463d62d0 *v1;

    v1 = (struct class_1463d62d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d62d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463d6470 *class_1463d62d0::vf2(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1431bdd50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6470 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6470 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6470 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6470 *class_1463d6470::ctor(struct class_1463d62d0 *a2, struct s_140001440_32 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1431bde10_32 *v1;
    struct s_1431bde10_33 *v2;
    uint8_t v3, v5;
    struct s_1431bde10_34 *v4;
    struct s_1431bde10_35 *v6;
    struct s_1431bde10_37 *v7;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, a3, ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6470_vtbl *)((void *)&g_1463d6470));
    this->f0x28_32 = 0;
    v1 = (struct s_1431bde10_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        return this;
    }
    v2 = (struct s_1431bde10_33 *)v1->f0x27a0_64;
    if (((v2 != NULL) & ((v1->f0x2798_64 != 0) & (v1->f0x2790_64 != 0))) != 1) {
        v3 = 1;
    } else {
        v3 = v2->f0x30_32 == 0;
    }
    v4 = (struct s_1431bde10_34 *)v1->f0x2688_64;
    if (((v4 != NULL) & ((v1->f0x2680_64 != 0) & (v1->f0x2678_64 != 0))) != 1) {
        v5 = 0;
    } else {
        v5 = v4->f0x30_32 == 1;
    }
    v6 = (struct s_1431bde10_35 *)v1->f0x27d0_64;
    if (((v6 != NULL) & ((v1->f0x27c8_64 != 0) & (v1->f0x27c0_64 != 0))) == 1 && (v3 & v5) == 1 && v6->f0x30_32 == 1) {
        v7 = (struct s_1431bde10_37 *)this->f0x8_64;
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x18_64 + 80))), 0xef77a40a, 1.0f);
        this->f0x28_f32 = 1.0f + v7->f0x8_f32 + v7->f0xc_f32 + v7->f0x10_f32;
    }
    return this;
}

void class_1463d6470::vf1()
{
    float v1, v3, v5, v6, v7, v8, v14, v15;
    struct s_1431bdf60_32 *v2;
    uint128_t v4, v9, v10, v13, v16;
    struct s_1431bdf60_34 *v11;
    struct s_1431bdf60_35 *v12;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = this->f0x28_f32 + *(float_u *)&g_14abbef4c;
    this->f0x28_f32 = v1;
    v2 = (struct s_1431bdf60_32 *)this->f0x8_64;
    v3 = v2->f0x8_f32;
    if (v3 > v1) {
        v4 = 0;
    } else {
        v5 = v2->f0xc_f32;
        v6 = v1 - v3;
        if (!(!(v5 > v6))) {
            ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(3, v6 / v5,   &v10);
            v4 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32);
        } else {
            v7 = v2->f0x10_f32;
            v8 = v6 - v5;
            if (!(v7 > v8)) {
                v4 = 0x3f800000;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(3, v8 / v7,   &v9);
                v4 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v9), 0.5f, 0.5f)), 0, 32);
            }
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x18_64 + 80))), 0xef77a40a, v4);
    v11 = (struct s_1431bdf60_34 *)this->f0x10_64;
    v12 = (struct s_1431bdf60_35 *)sub_144dd1230(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if (v12->f0x14_32 == 0) {
        v13 = 0xccbebc20;
    } else {
        v13 = v12->f0x18_32;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    sub_144dc3790(&local_48, local_38);
    v14 = as_f32((uint32_t)v13) - *(float_u *)&local_38[8] + -3.0f;
    if (v14 != 0.0f) {
        v15 = v14 * -0.5f;
        v16 = ~insert128(v13, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    } else {
        v16 = 0;
    }
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x18_64 + 80))), 0xfd6f8a89, v16); return;
}

struct class_1463d8cd0 *sub_1431be0b0(void)
{
    struct class_1463d8cd0 *v1;

    v1 = (struct class_1463d8cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1463d8cd0_vtbl *)((void *)&g_1463d8cd0));
    v1->f0x8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    v1->f0x14_64 = 0;
    return v1;
}

struct class_1463d6450 *class_1463d8cd0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431be130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6450 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6450 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6450 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6450 *class_1463d6450::ctor(struct class_1463d8cd0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_1463d6450 *self = this;
    uint32_t v1, v2;
    uint64_t v3;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)self))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    self->vt = ((struct class_1463d6450_vtbl *)((void *)&g_1463d6450));
    *(uint128_u *)&self->f0x28_64 = 0;
    self->f0x38_8 = 0;
    v1 = a2->f0x8_32;
    v2 = a2->f0xc_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v1, v2)));
    }
    self->f0x28_64 = v3;
    return self;
}

struct class_1463d6450 *class_1463d6450::vf0(uint32_t a2)
{
    struct s_1431be260_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d6450::vf3()
{
    void *v1;
    float v2, v3;

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_1431be3b0(this, v1);
        sub_1431be4c0(this, v1);
        v2 = this->f0x30_f32;
        v3 = this->f0x34_f32 + *(float_u *)&g_14abbef4c;
        this->f0x34_f32 = v3;
        if (this->f0x38_8 == 1 && v3 >= v2) {
            sub_1431be910(*(uint32_u *)(this->f0x10_64 + 156)); return;
        }
    }
    return;
}

void sub_1431be3b0(struct class_1463d6450 *a1, void *a2)
{
    struct s_1431be950_0 *v1;
    struct s_140878bb0_1 *v2;
    struct s_1431be3b0_32 *v3;
    float v4;
    uint8_t local_3b8[32];
    uint8_t local_390[424];
    uint8_t local_1e8[448];

    if (a1->f0x30_f32 > 1.1920929e-7f) {
        return;
    }
    v1 = (struct s_1431be950_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140878bb0_1 *)sub_1431be950(v1, ((struct s_140001440_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1431be3b0_32 *)a1->f0x8_64;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_1e8))->ctor();
    sub_1411b06f0(((struct class_14667eea0 *)(local_1e8)), v2, ((struct s_1411b06f0_2 *)(((char *)(a2)) + 8144)), ((struct s_1402018a0_1 *)(a1->f0x18_64)));
    sub_1411b0860(((struct class_14667eea0 *)(local_1e8)), 0.0, 0, 0);
    memset(local_390, 0, 424);
    *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
    sub_141b653c0(((struct class_14667eea0 *)(local_1e8)), v3->f0x14_32, local_390, 1, ((uint64_t)(local_3b8)));
    if (*(uint32_u *)&local_390[420] != 0) {
        v4 = as_f32((uint32_t)sub_143625ff0(local_390));
        if (!(1.1920929e-7f > v4)) {
            a1->f0x30_f32 = v4;
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_1e8))->ctor_6();
    return;
}

void sub_1431be4c0(struct class_1463d6450 *a1, void *a2)
{
    float v1;
    struct s_1431be4c0_33 *v2;
    struct s_1431be4c0_34 *v3;
    uint32_t v4, v6, v8;
    struct s_1431be4c0_35 *v5;
    int32_t v7;
    struct s_1431be4c0_36 *v9;
    void *v10;
    uint128_t v11;
    uint8_t local_af9[1];
    uint8_t local_af8[32];
    uint8_t local_ad0[424];
    uint8_t local_928[2272];

    if (__builtin_expect(!!(a1->f0x38_8 != 0), 1)) {
        return;
    }
    v1 = a1->f0x30_f32;
    if (1.1920929e-7f > v1) {
        return;
    }
    if (a1->f0x34_f32 >= v1 + -1.1920929e-7f) {
        return;
    }
    v2 = (struct s_1431be4c0_33 *)sub_1456dda50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1431be4c0_34 *)a1->f0x8_64;
    v4 = v3->f0x10_32;
    if (v4 != 0) {
        v5 = (struct s_1431be4c0_35 *)v2->f0x290_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            if (v7 > 4095) {
                if (v7 < 131072) {
                    if (__builtin_expect(!!(v7 < 16384), 0)) {
                        if (v7 == 4096) {
                            v6 = 13;
                        } else if (v7 != 8192) {
                            v6 = 0;
                        } else {
                            v6 = 14;
                        }
                    } else if (v7 == 16384) {
                        v6 = 15;
                    } else if (v7 == 32768) {
                        v6 = 16;
                    } else if (v7 != 65536) {
                        v6 = 0;
                    } else {
                        v6 = 17;
                    }
                } else if (v7 > 1048575) {
                    if (v7 == 1048576) {
                        v6 = 21;
                    } else if (v7 == 2097152) {
                        v6 = 22;
                    } else if (v7 != 4194304) {
                        v6 = 0;
                    } else {
                        v6 = 23;
                    }
                } else if (v7 == 131072) {
                    v6 = 18;
                } else if (v7 == 262144) {
                    v6 = 19;
                } else if (v7 != 524288) {
                    v6 = 0;
                } else {
                    v6 = 20;
                }
            } else if (v7 > 63) {
                if (__builtin_expect(!!(v7 > 511), 0)) {
                    if (v7 == 512) {
                        v6 = 10;
                    } else if (v7 == 1024) {
                        v6 = 11;
                    } else if (v7 != 2048) {
                        v6 = 0;
                    } else {
                        v6 = 12;
                    }
                } else if (v7 == 64) {
                    v6 = 7;
                } else if (v7 == 128) {
                    v6 = 8;
                } else if (v7 != 256) {
                    v6 = 0;
                } else {
                    v6 = 9;
                }
            } else {
                v8 = v7 - 1;
                if (v8 > 7) {
                    if (v7 == 16) {
                        v6 = 5;
                    } else if (v7 != 32) {
                        v6 = 0;
                    } else {
                        v6 = 6;
                    }
                } else {
                    switch ((uint64_t)v8) {
                    case 0: case 1:
                        v6 = v7;
                        break;
                    case 2: case 4: case 5: case 6:
                        v6 = 0;
                        break;
                    case 3:
                        v6 = 3;
                        break;
                    case 7:
                        v6 = 4;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
        if (!((v4 >> (v6 & 0x1f)) & 1)) {
            return;
        }
    }
    if (a1->f0x28_64 != 0) {
        *(uint16_u *)local_ad0 = 0;
        *(uint8_t *)&local_ad0[2] = 1;
        *(v256_u *)&local_ad0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ad0[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_ad0[72] = 0;
        *(v256_u *)&local_ad0[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_ad0[112] = 0;
        *(v256_u *)&local_ad0[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ad0[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ad0[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ad0[224] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_ad0[256] = 0;
        sub_144e6d420(((struct s_1401432d0_34 *)(local_ad0)), ((uint64_t)(local_af9)));
        sub_144ed0120(local_ad0, 0, ((void *)(a1->f0x10_64)));
        *(uint8_t *)&local_ad0[256] = 1;
        sub_144ed0150(local_928);
        *(ptr_u *)&local_ad0[120] = local_928;
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a1->f0x28_64)), ((struct s_1400704c0_1 *)(local_ad0))) == 0) {
            return;
        }
    }
    v9 = (struct s_1431be4c0_36 *)VCALL(v2, 62)(v2, a2);
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_928))->ctor();
    v10 = ((char *)(a2)) + 8144;
    sub_1411b06f0(((struct class_14667eea0 *)(local_928)), ((struct class_14667eb80 *)(sub_140c05760(v2))), ((struct s_1411b06f0_2 *)(v10)), v9);
    sub_1411b0860(((struct class_14667eea0 *)(local_928)), 0.0, 0, 0);
    memset(local_ad0, 0, 424);
    *(v256_u *)local_af8 = v256(0, 0, 0, 0);
    sub_141b653c0(((struct class_14667eea0 *)(local_928)), v3->f0x18_32, local_ad0, 0, ((uint64_t)(local_af8)));
    if (*(uint32_u *)&local_ad0[420] != 0) {
        v11 = sub_143625ff0(local_ad0);
        if (!(1.1920929e-7f > as_f32((uint32_t)v11))) {
            sub_14042fa70(((struct class_14633aab0 *)(v9->f0x50_64)), 0xad2b14ce, insert128(v11, as_u32(as_f32((uint32_t)v11) / (a1->f0x30_f32 - a1->f0x34_f32)), 0, 32));
            a1->f0x38_8 = 1;
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_928))->ctor_6();
    return;
}

void sub_1431be910(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1456dda50(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(v1, 62)(v1)   + 80))), 0xad2b14ce, 1.0f); return;
}

void *sub_1431be950(struct s_1431be950_0 *a1, struct s_1431be950_1 *a2)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_1402648b0_0 *v3;
    struct s_1431be950_33 *v6, *v7;
    struct s_140c05810_0 *v8;

    v1 = (void *)sub_140c05790(((struct s_14026bba0_0 *)(a1)), 255, 0xffffffff);
    if (v1 != NULL) {
        return v1;
    }
    if (a1->f0x30_32 != 0x400000) {
        return NULL;
    }
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = sub_140386af0(v3, 0x400000);
    v5 = ((uint64_t)(((char *)(sub_1404295d0(((struct s_1404295d0_0 *)(a1)), (uint32_t)v4))) + 24));
    v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x1b1e222)   != 0) {
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)v5));
            v8 = (struct s_140c05810_0 *)sub_140c05930(v7->f0xc_32);
            if (v8 != NULL) {
                return sub_140c05810(v8, v7->f0x8_32, 1);
            }
        }
    }
    return NULL;
}

void sub_1431bea00(struct s_145300410_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1431bea00_32 *v1;
    uint32_t v2;

    v1 = (struct s_1431bea00_32 *)sub_145300410(a1, a3);
    if (v1 == NULL) {
        v2 = a4;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1431bea30(struct s_145300410_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1431bea30_32 *v1;
    uint32_t v2;

    v1 = (struct s_1431bea30_32 *)sub_145300410(a1, a3);
    if (v1 == NULL) {
        v2 = a4;
    } else {
        v2 = v1->f0x4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void class_1463d6450::ctor_2()
{
    this->vt = ((struct class_1463d6450_vtbl *)((void *)&g_1463d6450));
    sub_1431be910(*(uint32_u *)(this->f0x10_64 + 156)); return;
}

struct class_1463d8cb0 *sub_1431bea80(void)
{
    struct class_1463d8cb0 *v1;

    v1 = (struct class_1463d8cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8cb0_vtbl *)((void *)&g_1463d8cb0));
    }
    return v1;
}

struct class_14659e650 *class_1463d8cb0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3d30));
}

struct class_1463d6430 *class_1463d8cb0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431beac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6430 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6430 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6430 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6430 *class_1463d6430::ctor(struct class_1463d8cb0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6430_vtbl *)((void *)&g_1463d6430));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

struct class_1463d6430 *class_1463d6430::vf0(uint32_t a2)
{
    struct s_1431bebc0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d6430::vf3()
{
    struct s_1431bec90_33 *v1;
    float v2;
    void *v3, *v9;
    uint128_t v4;
    uint32_t v5, v6;
    uint64_t v7;
    struct s_14027f120_0 *v8;

    v1 = (struct s_1431bec90_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    this->f0x2c_f32 = this->f0x2c_f32 + *(float_u *)&g_14abbef4c;
    sub_1431bedd0(this, v1);
    if (__builtin_expect(!!(v1->f0x1ae_8 != 1), 1)) {
        return;
    }
    v2 = this->f0x2c_f32 / this->f0x28_f32;
    v3 = ((char *)((void *)v1)) + 376;
    v4 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), this->f0x34_32, ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
    v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    this->f0x30_32 = v5;
    v1->f0x1b0_32 = v5;
    sub_1431bef00(((struct s_14042ec10_0 *)(v3)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)));
    v6 = *(uint32_u *)(this->f0x10_64 + 156);
    v7 = sub_144e6ea40(v6);
    if (v7 != 0) {
        v8 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v7)));
    } else {
        v8 = NULL;
    }
    v9 = (void *)sub_1456dda50(v6);
    if (v9 != NULL) {
        sub_145268740(v8, ((struct s_1402018a0_1 *)(VCALL(v9, 62)(v9))));
    }
    sub_145268740(v8, ((struct s_1402018a0_1 *)(this->f0x18_64))); return;
}

void sub_1431bedd0(struct class_1463d6430 *a1, struct s_1431bedd0_1 *a2)
{
    struct s_1431be950_0 *v1;
    struct s_140878bb0_1 *v2;
    float v3;
    uint64_t local_3b8;
    uint8_t local_3b0[32];
    uint8_t local_390[424];
    uint8_t local_1e8[448];

    if (__builtin_expect(!!(a2->f0x1ae_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_1431be950_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140878bb0_1 *)sub_1431be950(v1, ((struct s_140001440_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_1e8))->ctor();
    sub_1411b06f0(((struct class_14667eea0 *)(local_1e8)), v2, ((struct s_1411b06f0_2 *)(((char *)((void *)a2)) + 8144)), ((struct s_1402018a0_1 *)(a1->f0x18_64)));
    sub_1411b0860(((struct class_14667eea0 *)(local_1e8)), 0.0, 0, 0);
    local_3b8 = (uint64_t)a1;
    memset(local_390, 0, 424);
    *(ptr_u *)local_3b0 = &local_3b8;
    *(ptr_u *)&local_3b0[8] = (void *)sub_1431beff0;
    *(ptr_u *)&local_3b0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_3b0[24] = (void *)sub_140004380;
    sub_141b653c0(((struct class_14667eea0 *)(local_1e8)), 0xa9db944d, local_390, 1, ((uint64_t)(local_3b0)));
    if (*(uint32_u *)&local_390[420] != 0) {
        v3 = as_f32((uint32_t)sub_143625ff0(local_390));
        if (!(1.1920929e-7f > v3)) {
            a1->f0x28_f32 = v3;
            sub_1431bf040(((struct s_14042ec10_0 *)(((char *)((void *)a2)) + 376)));
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_1e8))->ctor_6();
    return;
}

void sub_1431bef00(struct s_1431bef00_0 *a1, struct s_1431bef00_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14017c310_0 *v3;
    float v4, v5, v7, v8;
    uint128_t v6;

    if (a1->f0x36_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14042ee80(a1, a2, 0) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = a1->f0x24_f32;
    v5 = a1->f0x28_f32;
    v6 = sub_145268830(v4, v5, v1, a1->f0x0_32);
    v7 = a1->f0x3c_f32;
    v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v6)))));
    if (v8 > v7) {
        a1->f0x2c_f32 = v7;
        a1->f0x30_f32 = v8;
    }
    a1->f0x4_f32 = f32_fma(v8 - v7, a1->f0x38_f32, v7);
    sub_14017c310(v3, 0xd5d68f59, ((char *)((void *)a1)) + 4, 0x8000);
    sub_14042f040(a1, a2); return;
}

int8_t sub_1431beff0(void *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1431beff0_32 *v1;
    struct s_141b3f450_0 *v2;
    uint32_t local_24;

    if (a2 != NULL) {
        v1 = ((struct s_1400668b0_32 *)(*(ptr_u *)a1));
        v2 = ((struct s_141b3f450_0 *)(*(ptr_u *)&g_149aae578));
        sub_1431aa1e0(a2, &local_24);
        v1->f0x34_32 = (uint32_t)sub_141b3f450(v2, local_24);
    }
    return a2 != NULL;
}

void sub_1431bf040(struct s_1431bf040_0 *a1)
{
    a1->f0x36_8 = 1;
    a1->f0x3c_32 = a1->f0xc_32;
    return;
}

uint64_t class_1463d6430::ctor_2()
{
    void *v1;

    this->vt = ((struct class_1463d6430_vtbl *)((void *)&g_1463d6430));
    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1431bf090)(((struct s_1431bf090_0 *)(((char *)(v1)) + 376)))));
}

void sub_1431bf090(struct s_1431bf090_0 *a1)
{
    a1->f0x36_8 = 0;
    a1->f0x38_32 = 0;
    return;
}

struct class_1463d8c90 *sub_1431bf0a0(void)
{
    struct class_1463d8c90 *v1;

    v1 = (struct class_1463d8c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8c90_vtbl *)((void *)&g_1463d8c90));
    }
    return v1;
}

struct class_14659e650 *class_1463d8c90__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3d10));
}

struct class_1463d6410 *class_1463d8c90::vf2(uint64_t a2, struct s_140213530_1 *a3, uint64_t a4)
{
    struct s_1431bf0e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6410 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6410 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6410 *)(v10))->ctor_4(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6410 *class_1463d6410::ctor_4(struct class_1463d8c90 *a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), a4, a5);
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d6410_vtbl *)((void *)&g_1463d6410));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v1)));
    local_70 = (uint64_t)sub_1431bf260;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_40;
    v3 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[24] = v3;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(a4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0x63c225df, local_68, 1, 0);
    return this;
}

uint64_t sub_1431bf260(struct s_1431bf260_0 *a1, struct s_1431bf260_1 *a2)
{
    struct s_1431bf260_32 *v1;
    uint64_t v2;
    struct s_14017c310_0 *v3;
    uint128_t v4;
    uint32_t local_1c;

    v1 = (struct s_1431bf260_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    if (__builtin_expect(!!(a2->f0x0_32 != 0x63c225df), 0)) {
        v4 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_1431aa160)(a2->f0x8_64,   &v4);
    }
    local_1c = v4;
    sub_14017c310(v3, 0x1452948c, &local_1c, 2);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
}

struct class_1463d8c70 *sub_1431bf2e0(void)
{
    struct class_1463d8c70 *v1;

    v1 = (struct class_1463d8c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8c70_vtbl *)((void *)&g_1463d8c70));
    }
    return v1;
}

struct class_1463d6570 *class_1463d8c70::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431bf310_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6570 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6570 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6570 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6570 *class_1463d6570::ctor(struct class_1463d8c70 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v8, v11, v14, v18, v21, v25;
    void *v2, *v3, *v4, *v5, *v16, *v20;
    struct s_1431bf3d0_32 *v6, *v9, *v12, *v22;
    uint128_t v7, v10, v13, v24;
    struct s_1431bf3d0_33 *v15;
    struct s_1403dbfb0_0 *v17;
    uint32_t v19;
    struct s_140b09570_1 *v23;
    uint8_t local_118[40];
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a5;
    *(uint64_u *)&local_118[24] = a3;
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), v1);
    v2 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1463d6570_vtbl *)((void *)&g_1463d6570));
    *(ptr_u *)&local_118[32] = v2;
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    this->f0x38_64 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(v2)));
    v3 = ((char *)((void *)this)) + 88;
    sub_1408e4be0(((struct class_1465b4690 *)(v3)));
    v4 = ((char *)((void *)this)) + 112;
    sub_1408e4be0(((struct class_1465b4690 *)(v4)));
    v5 = ((char *)((void *)this)) + 136;
    sub_1408e4be0(((struct class_1465b4690 *)(v5)));
    v6 = (struct s_1431bf3d0_32 *)this->f0x18_64;
    *(ptr_u *)local_118 = (void *)sub_1431bf6e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), this, 0, local_118, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v7 = *(uint128_u *)local_e8;
    v8 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_68[24] = v8;
    *(uint128_u *)local_68 = v7;
    sub_140a53010(((struct s_14020d810_34 *)(v6->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), 0x550a14cf, local_68, 1);
    v9 = (struct s_1431bf3d0_32 *)this->f0x18_64;
    *(ptr_u *)local_118 = (void *)sub_1431bf6f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), this, 0, local_118, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_e8;
    v11 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_88[24] = v11;
    *(uint128_u *)local_88 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(v9->f0x50_64)), ((struct s_1401bd0b0_0 *)(v4)), 0x646b934, local_88, 1);
    v12 = (struct s_1431bf3d0_32 *)this->f0x18_64;
    *(ptr_u *)local_118 = (void *)sub_1431bf700;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), this, 0, local_118, 8);
    *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
    v13 = *(uint128_u *)local_e8;
    v14 = *(uint64_u *)&local_e8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_a8[24] = v14;
    *(uint128_u *)local_a8 = v13;
    v15 = ((struct s_140001440_32 *)(*(ptr_u *)&local_118[24]));
    sub_140a53010(((struct s_14020d810_34 *)(v12->f0x50_64)), ((struct s_1401bd0b0_0 *)(v5)), 0x42de5e38, local_a8, 1);
    v16 = (void *)sub_144d9fa40(v15->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_1403dbfb0_0 *)sub_1431bf710(this);
        if (v17 != NULL) {
            sub_1403dbdb0(v16, v17, 0, 0);
        }
    }
    *(uint128_t *)local_118 = 0;
    v18 = sub_14431b9a0(v15, ((struct s_14431b9a0_1 *)(local_118)));
    v19 = *(uint32_u *)&local_118[4];
    v20 = *(ptr_u *)&local_118[8];
    if (((v19 != 0) & (uint8_t)v18) != 1) {
        if (v20 == NULL) {
            return this;
        }
    } else {
        v21 = 0;
        do {
            if (*(uint32_u *)(((char *)(v20)) + (v21 << 2)) == 0xa2900ae2) {
                this->f0x30_8 = 1;
                v22 = (struct s_1431bf3d0_32 *)this->f0x18_64;
                local_f0 = (uint64_t)sub_1431bf7a0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), this, 0, &local_f0, 8);
                v23 = ((struct s_1401bd0b0_0 *)(*(ptr_u *)&local_118[32]));
                *(ptr_u *)&local_e8[24] = (void *)sub_1403b4dc0;
                v24 = *(uint128_u *)local_e8;
                v25 = *(uint64_u *)&local_e8[24];
                *(uint64_u *)&local_c8[24] = v25;
                *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_e8[16];
                *(uint128_u *)local_c8 = v24;
                sub_140a53010(((struct s_14020d810_34 *)(v22->f0x50_64)), v23, 0xa2900ae2, local_c8, 0);
            }
            v21 = v21 + 1;
        } while (v21 < v19);
    }
    sub_144d9c130(((uint64_t)(v20)));
    return this;
}

uint64_t sub_1431bf6e0(struct s_1431bf6e0_0 *a1)
{
    return ((uint64_t)(sub_1431bf910(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

uint64_t sub_1431bf6f0(struct s_1431bf6f0_0 *a1)
{
    return ((uint64_t)(sub_1431bf8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

uint64_t sub_1431bf700(struct s_1431bf700_0 *a1)
{
    return ((uint64_t)(sub_1431bf8d0(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

void *sub_1431bf710(struct class_1463d6570 *a1)
{
    struct class_1463d79a8 *v1;
    uint64_t v2;
    struct s_1431bf710_32 *v3;
    uint32_t v4;

    v1 = (struct class_1463d79a8 *)a1->f0x38_64;
    if (v1 == NULL) {
        v1 = (struct class_1463d79a8 *)sub_144f97130(40);
        if (v1 != NULL) {
            v2 = a1->f0x10_64;
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v1->vt = ((struct class_1463d79a8_vtbl *)((void *)&g_1463d79a8));
            v1->f0x20_32 = 0x1ffff;
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1->f0x20_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
        a1->f0x38_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_1431bf7a0(struct s_1431bf7a0_0 *a1)
{
    struct s_1431bf7a0_32 *v1;
    struct s_14431c210_1 *v2;
    struct s_1431bf7a0_33 *v3;
    struct s_1431bf7a0_34 *v4;
    struct s_1454d6430_1 *v5;
    void *v6;

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    v2 = (struct s_14431c210_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x140_64)), v1->f0x148_16, 0xce2ce874);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1431bf7a0_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_1431bf7a0_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1454d6430_1 *)((void * (*)(FD_ANYARGS))sub_14431c210)(v3, v2, 0xce2ce874);
            if (v5 != NULL) {
                a1->f0x31_8 = 1;
                v6 = (void *)v4->f0x658_64;
                VCALL(v6, 8)(v6, v5, 1);
                VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
                sub_1454d6430(((char *)((void *)a1)) + 40, v5); return;
            }
        }
    }
    return;
}

void *class_1463d79a8::vf1()
{
    uint32_t v1, v4, v5;
    struct s_144313760_0 *v2;
    struct s_1431bf860_32 *v3;
    void *v6;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144313760_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (void *)sub_144313760(v2);
    if (v6 != NULL) {
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffff800;
    }
    return v6;
}

struct s_1431bf8d0_16 *sub_1431bf8d0(struct s_144313760_0 *a1)
{
    struct s_1431bf8d0_16 *v1;

    v1 = (struct s_1431bf8d0_16 *)sub_144313760(a1);
    if (v1 != NULL) {
        v1->f0x1_8 = v1->f0x1_8 | 2;
    }
    return v1;
}

void *sub_1431bf8f0(struct s_144313760_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144313760(a1);
    if (v1 != NULL) {
        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    }
    return v1;
}

void *sub_1431bf910(struct s_144313760_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144313760(a1);
    if (v1 != NULL) {
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    }
    return v1;
}

struct class_1463d6570 *class_1463d6570::vf0(uint32_t a2)
{
    struct s_1431bf930_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d6570::vf1()
{
    if (this->f0x30_8 == 1) {
        sub_1431bfb10(this); return;
    }
    return;
}

uint64_t class_1463d6570::vf2()
{
    struct s_1413f1060_0 *v1, *v2;
    struct s_1431bfa10_32 *v3;
    struct s_1431bfa10_33 *v4;
    uint32_t v5, v7, v8;
    struct s_1431bfa10_34 *v6;
    void *v9, *v10;

    v1 = (struct s_1413f1060_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1413f1060(v1, 0, 0, 0);
        if (this->f0x28_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1413f1060_0 *)this->f0x28_64;
            if (v2 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 40);
            }
            this->f0x28_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (this->f0x30_8 != 1) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v3 = (struct s_1431bfa10_32 *)this->f0x10_64;
    v4 = (struct s_1431bfa10_33 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v5 = v4->f0x3fc_32;
    if (v5 == 0x1ffff) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
            if (((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v10)) + 156)))) == (uint64_t)v3) {
                sub_144312510(((struct s_1400016d0_33 *)(v10)), v3);
            }
        }
    }
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
}

void sub_1431bfb10(struct class_1463d6570 *a1)
{
    struct s_14431bdf0_0 *v1;
    struct s_1431bfb10_32 *v2;
    uint64_t v3;
    uint32_t v4, v7;
    uint128_t v5, v8, v11, v13, v14, v16;
    struct s_1431bfb10_33 *v6;
    float v9, v10, v12, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[20];

    v1 = (struct s_14431bdf0_0 *)a1->f0x28_64;
    if (v1 == NULL) {
        if (a1->f0x31_8 != 0) {
            return;
        }
        v2 = (struct s_1431bfb10_32 *)a1->f0x10_64;
        v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v3 == 0) {
            return;
        }
        sub_143623560(((struct s_140030e90_1 *)(local_68)), v2);
        v4 = *(uint32_u *)&local_68[16];
        local_88 = *(uint128_t *)local_68;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v4, 1,   &v5);
        v6 = (struct s_1431bfb10_33 *)sub_144ecfea0(((void *)(v3)));
        local_98 = *(uint128_t *)v6;
        v7 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v7, 1,   &v8);
        v9 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        if (*(float_u *)&g_149aa28fc * 0.017453292f > as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            sub_1431bf7a0(a1);
            sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64))); return;
        }
        sub_141b8a420(local_68, v2);
        v13 = *(uint128_t *)local_68;
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v14 = v_fsub32x4(v13, local_78);
        v15 = *(float_u *)&g_149aa2900;
        v16 = v_fmul32x4(v14, v14);
        if (v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            sub_1431bf7a0(a1);
            sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)));
        }
    } else {
        a1->f0x30_8 = (uint8_t)sub_14431bdf0(v1);
    }
    return;
}

void class_1463d6570::ctor_2()
{
    void *v1, *v2, *v3, *v5;
    struct class_1463d79a8 *v4;
    struct s_1450cb0e0_0 *v6;

    v1 = ((char *)((void *)this)) + 88;
    this->vt = ((struct class_1463d6570_vtbl *)((void *)&g_1463d6570));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 112;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 136;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v3)));
    v4 = (struct class_1463d79a8 *)this->f0x38_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0x38_64 = 0;
    }
    v5 = ((char *)((void *)this)) + 64;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v5)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v3)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v2)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v1)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v5)));
    v6 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}

struct class_1463d8c50 *sub_1431bfd90(void)
{
    struct class_1463d8c50 *v1;

    v1 = (struct class_1463d8c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8c50_vtbl *)((void *)&g_1463d8c50));
    }
    return v1;
}

struct class_1463d6550 *class_1463d8c50::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431bfdc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6550 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6550 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6550 *class_1463d6550::ctor(struct class_1463d8c50 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6550_vtbl *)((void *)&g_1463d6550));
    sub_141317f00(((char *)((void *)this)) + 40);
    sub_1431bfec0(this);
    return this;
}

void sub_1431bfec0(struct class_1463d6550 *a1)
{
    struct s_140a319b0_0 *v1;
    uint32_t v2, v4, v6, v7, v8, v14, v16, v18, v19, v20, v21, v27, v28, v49;
    void *v3, *v5, *v13, *v26, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67;
    uint64_t v9, v10, v11, v12, v15, v22, v23, v24, v25, v30, v31, v50, v51;
    bool v17, v29;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_140a319b0_0 *)a1->f0x10_64;
    *(uint128_t *)local_58 = 0;
    sub_14431e810(v1, ((struct s_140003fc0_0 *)(local_58)), 1);
    *(uint128_t *)local_68 = 0;
    sub_14431dca0(v1, ((struct s_140003fc0_0 *)(local_68)));
    if ((*(uint32_u *)&local_68[4] | *(uint32_u *)&local_58[4]) == 0) {
        v2 = *(uint32_u *)local_68;
        v3 = *(ptr_u *)&local_68[8];
    } else {
        sub_141317e70(((struct s_1401ef860_0 *)(a1->f0x28_64)), ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x18_64 + 80))));
        v4 = *(uint32_u *)local_58;
        v6 = v4 << 4;
        v5 = *(ptr_u *)&local_58[8];
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 272;
        v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (v10 != v9) {
            v11 = v9 + 16;
            v12 = v10 + 16;
            do {
                v13 = ((char *)(v5)) + v12;
                v14 = *(uint32_u *)v13;
                if (v14 != 0) {
                    v15 = *(uint64_u *)(((char *)(v13)) + 8);
                    if (v15 != 0) {
                        sub_1430c7ef0(((char *)((void *)a1)) + 40, ((void *)(v15)), v14);
                    }
                }
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b21;
                }
                v16 = v7 + 1;
                for (;;) {
                    v17 = v16 == v6;
                    if (v16 >= v6) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b21;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b21:
                v12 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
                v7 = v16;
            } while (v12 != v11);
        }
        v18 = *(uint32_u *)local_68;
        v3 = *(ptr_u *)&local_68[8];
        v19 = v18 << 4;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v20 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) break;
                v21 = v20 + 1;
                if (v19 == v21) {
                    v20 = v19;
                    break;
                }
                v20 = v21;
            }
        }
        v22 = (uint64_t)(v18 & 0xfffffff) * 1040;
        v23 = (uint64_t)(v20 >> 4) * 1040 + ((v20 & 0xf) << 6);
        if (v23 == v22) {
            v2 = v18;
        } else {
            v24 = v22 + 16;
            v25 = v23 + 16;
            do {
                v26 = ((char *)(v3)) + v25;
                v27 = *(uint32_u *)v26;
                if (v27 != 0) {
                    sub_14431f200(((struct s_1401ef860_0 *)(a1->f0x28_64)), v27, ((char *)(v26)) + 16);
                }
                if (v20 == v19) {
                    v28 = v19;
                    goto continue_b40;
                }
                v28 = v20 + 1;
                for (;;) {
                    v29 = v28 == v19;
                    if (v28 >= v19) {
                        if (v29) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 1040 + (v28 & 0xf)))) goto continue_b40;
                    v28 = v28 + 1;
                }
                v28 = v19;
            continue_b40:
                v25 = (uint64_t)(v28 >> 4) * 1040 + ((v28 & 0xf) << 6) + 16;
                v20 = v28;
            } while (v25 != v24);
            v2 = v18;
        }
    }
    if (v2 != 0) {
        v30 = (uint64_t)v2 * 1040;
        v31 = 0;
        do {
            v32 = ((char *)(v3)) + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v32)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v32)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v32)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v32)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v32)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v32)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v32)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v32)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v32)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v32)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v32)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v32)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v32)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v32)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v32)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v31 = v31 + 1040;
        } while (v30 != v31);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    v48 = *(ptr_u *)&local_58[8];
    v49 = *(uint32_u *)local_58;
    if (v49 == 0) {
        if (v48 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v48))); return;
    }
    v50 = (uint64_t)v49 * 272;
    v51 = 0;
    do {
        v52 = ((char *)(v48)) + v51;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = ((char *)(v52)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = ((char *)(v52)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = ((char *)(v52)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = ((char *)(v52)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = ((char *)(v52)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = ((char *)(v52)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = ((char *)(v52)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = ((char *)(v52)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = ((char *)(v52)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v52)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = ((char *)(v52)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = ((char *)(v52)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = ((char *)(v52)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v52)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v52)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v51 = v51 + 272;
    } while (v50 != v51);
    if (v48 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v48))); return;
}

struct class_1463d6550 *class_1463d6550::vf0(uint64_t a2)
{
    struct s_1431c0310_32 *v1;
    int32_t v2, v4, v6, v7, v8, v10;
    struct s_1431c0310_33 *v3;
    uint64_t v5, v9, v11;
    bool v12;

    this->vt = ((struct class_1463d6550_vtbl *)((void *)&g_1463d6550));
    v1 = (struct s_1431c0310_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v10 = v7 & 0x7f000000;
    v9 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void class_1463d6550::vf1()
{
    struct s_14431dca0_0 *v1;
    uint32_t v2, v4, v5, v6, v12, v13;
    void *v3, *v11, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v7, v8, v9, v10, v15, v16;
    bool v14;
    uint8_t local_48[16];

    v1 = (struct s_14431dca0_0 *)this->f0x10_64;
    *(uint128_t *)local_48 = 0;
    sub_14431dca0(v1, ((struct s_140003fc0_0 *)(local_48)));
    v2 = *(uint32_u *)local_48;
    v3 = *(ptr_u *)&local_48[8];
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1040 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1040;
    v8 = (uint64_t)(v5 >> 4) * 1040 + ((v5 & 0xf) << 6);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = ((char *)(v3)) + v10;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                sub_14431f200(((struct s_1401ef860_0 *)(this->f0x28_64)), v12, ((char *)(v11)) + 16);
            }
            if (v5 == v4) {
                v13 = v4;
                goto continue_b18;
            }
            v13 = v5 + 1;
            for (;;) {
                v14 = v13 == v4;
                if (v13 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 1040 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v4;
        continue_b18:
            v10 = (uint64_t)(v13 >> 4) * 1040 + ((v13 & 0xf) << 6) + 16;
            v5 = v13;
        } while (v10 != v9);
    }
    if (v2 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v15 = (uint64_t)v2 * 1040;
    v16 = 0;
    do {
        v17 = ((char *)(v3)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 1040;
    } while (v15 != v16);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v3))); return;
}

struct class_1463d8c30 *sub_1431c0610(void)
{
    struct class_1463d8c30 *v1;

    v1 = (struct class_1463d8c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_1463d8c30_vtbl *)((void *)&g_1463d8c30));
    }
    return v1;
}

struct class_1463d63b0 *class_1463d8c30::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431c0640_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d63b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d63b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d63b0 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d63b0 *class_1463d63b0::ctor(struct class_1463d8c30 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d6390 *)((struct class_1463d6390 *)this))->ctor(((struct class_1463d8c10 *)(a2)), a3, a4, a5);
    this->vt = ((struct class_1463d63b0_vtbl *)((void *)&g_1463d63b0));
    this->f0x38_8 = 0;
    return this;
}

struct class_1463d6390 *class_1463d6390::ctor(struct class_1463d8c10 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d6390_vtbl *)((void *)&g_1463d6390));
    this->f0x28_64 = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_1463d6390 *class_1463d6390::vf0(uint32_t a2)
{
    struct s_1431c0770_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d63b0::vf1()
{
    void *v1, *v2, *v4;
    uint64_t v3;
    struct s_143c964f0_0 *v5;

    v1 = (void *)sub_1431c08d0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    v4 = ((char *)(v2)) + 8;
    if (v3 != 0) {
        sub_1431c0960(((struct class_1463d6390 *)(this)), v1, ((struct s_140040120_33 *)(v4))); return;
    }
    sub_1431c0900(((struct class_1463d6390 *)(this)), v1, ((struct s_140038110_0 *)(v4)));
    v5 = (struct s_143c964f0_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v5 != NULL) {
        sub_143c964f0(v5); return;
    }
    return;
}

uint64_t sub_1431c08d0(uint32_t a1)
{
    struct s_143c964b0_0 *v1;

    v1 = (struct s_143c964b0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143c964b0(v1);
}

void sub_1431c0900(struct class_1463d6390 *a1, void *a2, struct s_1431c0900_2 *a3)
{
    uint64_t v1, v2;

    if (a1->f0x30_8 != 1) {
        return;
    }
    if (a3->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140665a50(((struct s_1401ef860_0 *)(*(uint64_u *)a2)), ((void *)(a3->f0x0_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < a3->f0x8_16);
    }
    a1->f0x30_8 = 0;
    return;
}

void sub_1431c0960(struct class_1463d6390 *a1, void *a2, struct s_1431c0960_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v12;
    struct s_1404b8f60_0 *v2;
    void *v6, *v11, *v14;
    struct s_1401ef860_0 *v9;
    struct s_1431c0960_33 *v10;
    struct s_1420cad50_1 *v13;
    struct s_145358920_0 *v15;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint8_t local_a8[56];

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v1)));
    if (a3->f0x8_16 == 0) {
        a1->f0x30_8 = 0;
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        *(uint64_u *)local_120 = v4;
        v5 = v3 << 5;
        for (;;) {
            v6 = (void *)(a3->f0x0_64 + v5);
            v7 = *(uint32_u *)(((char *)(v6)) + 4);
            local_108 = 0;
            if ((uint8_t)sub_1404b8f60(v2, v7, &local_108) == 0) goto continue_b6;
            v8 = *(uint32_u *)(((char *)(v6)) + 8);
            local_118 = 0;
            if ((uint8_t)sub_1404b8f60(v2, v8, &local_118) != 0) break;
        continue_b6:
            sub_1431c0b90(a1->f0x30_8, ((struct s_1401ef860_0 *)(*(uint64_u *)a2)), ((void *)(a3->f0x0_64)), a3->f0x8_16, (uint32_t)v3);
            v3 = v3 + 1;
            if (v3 >= a3->f0x8_16) {
                if ((*(uint8_t *)local_120 & 1) != 0) goto break_b20;
                a1->f0x30_8 = 0;
                return;
            }
            v5 = v5 + 32;
        }
        v9 = ((struct s_1401ef860_0 *)(*(ptr_u *)a2));
        *(ptr_u *)local_120 = v9;
        v10 = (struct s_1431c0960_33 *)sub_1401ef860(v9, v6);
        if (v10 != NULL) goto continue_b18;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_a8))->ctor_3();
        v11 = *(ptr_u *)(((char *)(v6)) + 16);
        if (v11 != NULL) {
            *(uint64_u *)&local_a8[48] = VCALL(v11, 2)(v11);
        }
        if (*(uint8_t *)(((char *)(v6)) + 24) == 0) {
            v12 = 0;
        } else {
            v12 = a1->f0x10_64;
        }
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_d0)), ((void *)(v12)), ((struct class_1466e2750 *)(local_a8)), 1);
        v13 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_d0)));
        if (v13 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_1431c0960_33 *)sub_14065f580(((struct s_1401ef860_0 *)(*(uint64_u *)local_120)), v6, v13, 0);
        }
        v14 = *(ptr_u *)&local_d0[16];
        if (v14 != NULL) {
            VCALL(v14, 0)(v14, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_a8))->dtor();
        if (v10 == NULL) {
            return;
        }
    continue_b18:
        sub_144e3ba40(v10->f0x8_64, local_a8);
        local_e8 = local_108;
        sub_14065a490(local_a8, &local_e8);
        v15 = ((struct s_1400df830_32 *)(*(ptr_u *)local_a8));
        local_f8 = local_118;
        sub_145358920(v15, &local_f8);
        v3 = v3 + 1;
        if (v3 >= a3->f0x8_16) break;
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
break_b20:
    if (a1->f0x30_8 == 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a2)), ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x18_64 + 80))));
    }
    a1->f0x30_8 = 1;
    return;
}

void sub_1431c0b90(uint8_t a1, struct s_140665a50_0 *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (((a4 > v1) & (((int32_t)v1 > -1) & a1)) != 1) {
        return;
    }
    v2 = ((char *)(a3)) + ((uint64_t)v1 << 5);
    sub_140665a50(a2, v2); return;
}

void class_1463d6390::ctor_2()
{
    void *v1;
    struct s_1431c0bd0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_1463d6390_vtbl *)((void *)&g_1463d6390));
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        this->f0x28_64 = 0;
        return;
    }
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    this->f0x28_64 = 0;
    return;
}

void class_1463d6390::vf1()
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 == NULL) {
            this->f0x28_64 = 0;
            return;
        }
        sub_141317f00(v1);
        this->f0x28_64 = (uint64_t)v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    v4 = ((char *)(v2)) + 8;
    if (v3 == 0) {
        sub_1431c0900(this, v1, ((struct s_140038110_0 *)(v4))); return;
    }
    sub_1431c0960(this, v1, ((struct s_140040120_33 *)(v4))); return;
}

struct class_1463d6390 *class_1463d8c10::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431c0cb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6390 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6390 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6390 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d8c10 *sub_1431c0d70(void)
{
    struct class_1463d8c10 *v1;

    v1 = (struct class_1463d8c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8c10_vtbl *)((void *)&g_1463d8c10));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1431c0da0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3bc0));
}

struct s_1431c0df0_0 *sub_1431c0db0(void)
{
    struct s_1431c0df0_0 *v1;

    v1 = (struct s_1431c0df0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1431c0df0(v1);
    }
    return v1;
}

void sub_1431c0de0(uint64_t a1, struct s_1431c0df0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c0df0(a2); return;
}

struct s_1431c0df0_0 *sub_1431c0df0(struct s_1431c0df0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 1;
    return a1;
}

struct class_1463d8bf0 *sub_1431c0e10(void)
{
    struct class_1463d8bf0 *v1;

    v1 = (struct class_1463d8bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d8bf0_vtbl *)((void *)&g_1463d8bf0));
    }
    return v1;
}

struct class_1463d6410 *class_1463d8bf0::vf2(struct s_140001440_32 *a2, struct s_140213530_1 *a3, uint64_t a4)
{
    struct s_1431c0e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6410 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6410 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6410 *)(v10))->ctor_5(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6410 *class_1463d6410::ctor_5(struct class_1463d8bf0 *a2, struct s_140001440_32 *a3, struct s_140213530_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, a3, a4, a5);
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d6410_vtbl *)((void *)&g_1463d6410));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v1)));
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        local_70 = (uint64_t)sub_1431c0fd0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
        *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
        v2 = *(uint128_u *)local_40;
        v3 = *(uint64_u *)&local_40[24];
        *(uint64_u *)&local_68[24] = v3;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
        *(uint128_u *)local_68 = v2;
        sub_140a53050(((struct s_14020d810_34 *)(a4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0xe34a0cb0, local_68, 1, 0);
    }
    return this;
}
