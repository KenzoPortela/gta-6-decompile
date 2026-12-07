#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034470.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401638e0.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1402a3f30.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_1405b6590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/physics/physics_140793a90.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/physics/physics_1408a9910.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e180.h"
#include "americas/src/sub_story/game/physics/physics_140c5d6a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4c70.h"
#include "americas/src/sub_story/game/physics/physics_140ca8360.h"
#include "americas/src/sub_story/game/physics/physics_140ca83c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2850.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/peds/peds_14143ab50.h"
#include "americas/src/sub_story/game/network/network_141d272f0.h"
#include "americas/src/sub_story/game/physics/physics_141f97a10.h"
#include "americas/src/sub_story/game/physics/physics_141f97be0.h"
#include "americas/src/sub_story/game/script/script_142589bd0.h"
#include "americas/src/sub_story/game/physics/physics_14258d130.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc10.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/network/network_143e46520.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/physics/physics_1443944a0.h"
#include "americas/src/sub_story/game/physics/physics_1443945e0.h"
#include "americas/src/sub_story/game/physics/physics_144394700.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_1447cdb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034f70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145310da0.h"
#include "americas/src/sub_story/game/physics/physics_145459790.h"
#include "americas/src/sub_story/game/physics/physics_1454a3450.h"
#include "americas/src/sub_story/game/physics/physics_1454a3470.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145ab6ac0.h"

uint64_t sub_140c52380(struct s_140c52380_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v9, v11, v18, v19, v20, v22, v23, v26, v31, v32;
    void *v2, *v24;
    struct s_140c52380_35 *v3;
    uint8_t v4, v7;
    bool v5;
    struct s_140c53250_0 *v8;
    uint32_t v10, v13, v14, v15, v17, v25, v28, v29;
    struct s_140c52380_40 *v12;
    struct s_140c52940_0 *v16, *v27, *v30;
    struct s_14501e9e0_0 *v21;
    uint8_t local_3cb8[1024];
    uint8_t local_38b8[1024];
    uint8_t local_34b8[13312];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v3 != NULL) {
        if (v3->f0x80_64 == *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
            v4 = *(uint8_t *)(((char *)(v2)) + 48);
            if (((v4 != 3) & ((v4 != 2) | (uint8_t)a2)) == 0) {
                return sub_140c528b0(a1);
            }
        }
    }
    a1->f0xa8_8 = 0;
    v5 = (uint8_t)a3 == 0;
    if (!v5) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    }
    __chkstk();
    *(ptr_u *)&local_90[8] = local_34b8;
    *(uint64_u *)local_90 = 128;
    local_a8 = 0;
    v7 = *(uint8_t *)(((char *)(v2)) + 48);
    if (!(v7 != 3)) {
        __chkstk();
        *(ptr_u *)&local_b8[8] = local_38b8;
        *(uint64_u *)local_b8 = 128;
        __chkstk();
        *(ptr_u *)&local_80[8] = local_3cb8;
        *(uint64_u *)local_80 = 128;
        sub_140c52ef0(((struct s_140c52ef0_0 *)(*(uint64_u *)(((char *)(v2)) + 32))), ((struct s_140003fc0_0 *)(local_b8)), ((struct s_1400095e0_32 *)(local_80)));
        v13 = *(uint32_u *)&local_80[4];
        if (v13 != 0) {
            v14 = a1->f0x9c_32;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = v14;
            } else {
                if (a1->f0x98_32 < v13) {
                    v16 = (struct s_140c52940_0 *)sub_144d9c140(8, (uint64_t)v13 << 4);
                    v17 = a1->f0x9c_32;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = a1->f0xa0_64;
                        v19 = (uint64_t)v17 << 4;
                        *(uint64_u *)&local_70[24] = v19;
                        *(uint64_u *)&local_70[32] = v18;
                        *(uint64_u *)&local_70[40] = v18;
                        *(ptr_u *)&local_70[16] = v16;
                        do {
                            if (v16 != NULL) {
                                sub_140c52940(v16, ((struct s_140324ed0_0 *)(*(uint64_u *)&local_70[40])));
                            }
                            *(uint64_u *)&local_70[40] = *(uint64_u *)&local_70[40] + 16;
                            v20 = *(uint64_u *)&local_70[24];
                            *(uint64_u *)&local_70[24] = v20 - 16;
                            v16 = ((struct s_140324ed0_0 *)(((char *)((void *)v16)) + 16));
                        } while (v20 != 16);
                        v21 = ((struct s_140324ed0_0 *)(*(ptr_u *)&local_70[32]));
                        do {
                            sub_14501e9e0(v21);
                            v16 = ((struct s_140324ed0_0 *)(*(ptr_u *)&local_70[16]));
                            v21 = ((struct s_140324ed0_0 *)(((char *)((void *)v21)) + 16));
                            v19 = v19 - 16;
                        } while (v19 != 0);
                    }
                    v22 = a1->f0xa0_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    a1->f0xa0_64 = (uint64_t)v16;
                    a1->f0x98_32 = v13;
                    if (*(uint32_u *)&local_80[4] == 0) goto L_b25;
                }
                v23 = 0;
                do {
                    v24 = *(ptr_u *)&local_80[8];
                    *(uint64_u *)local_70 = 0;
                    *(uint16_u *)&local_70[8] = 1;
                    if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_70)), *(uint64_u *)(((char *)(v24)) + (v23 << 3)), 31, 1) == 0) goto continue_b19;
                    v25 = a1->f0x9c_32;
                    if (v25 == a1->f0x98_32) {
                        sub_140c57080(((struct s_140c57080_0 *)(((char *)((void *)a1)) + 152)), (v25 > 1 ? v25 >> 1 : 1) + v25);
                        v26 = a1->f0x9c_32;
                    } else {
                        v26 = v25;
                    }
                    v27 = (struct s_140c52940_0 *)a1->f0xa0_64;
                    a1->f0x9c_32 = v26 + 1;
                    if (v27 != NULL) {
                        sub_140c52940(((struct s_140324ed0_0 *)(((char *)((void *)v27)) + ((uint64_t)(uint32_t)v26 << 4))), ((struct s_140324ed0_0 *)(local_70)));
                    }
                continue_b19:
                    sub_14501e9e0(((struct s_140324ed0_0 *)(local_70)));
                    v28 = *(uint32_u *)&local_80[4];
                    v23 = v23 + 1;
                } while (v23 < v28);
                if (v28 == 0) goto L_b25;
                v29 = a1->f0x9c_32;
                if (v29 == 0) goto L_b25;
                v15 = v29;
            }
            v30 = (struct s_140c52940_0 *)a1->f0xa0_64;
            v31 = (uint64_t)v15 << 4;
            do {
                if ((uint8_t)sub_144fc59d0(v30) != 0) goto continue_140c5260d;
                v8 = (struct s_140c53250_0 *)sub_140c528b0(a1);
                goto L_b34;
            continue_140c5260d:
                v30 = ((struct s_140324ed0_0 *)(((char *)((void *)v30)) + 16));
                v31 = v31 - 16;
            } while (v31 != 0);
        }
    L_b25:
        *(uint8_t *)local_70 = 0;
        sub_140c52d70(((struct s_140c52d70_0 *)(v2)), ((struct s_1400095e0_32 *)(local_90)), local_70);
        if (*(uint8_t *)local_70 != 1) {
            v9 = (uint64_t)local_90;
        } else {
            v32 = ((uint64_t)(((char *)(sub_140ca4c70(*(uint32_u *)(((char *)(v2)) + 156)))) + 16));
            *(uint8_t *)v32 = *(uint8_t *)v32 | 2;
            v9 = (uint64_t)local_90;
        }
    } else {
        if (__builtin_expect(!!(v7 != 2), 0)) {
            if (v7 == 4) {
                v8 = (struct s_140c53250_0 *)(uint64_t)v7;
                goto L_b34;
            }
            v9 = (uint64_t)&local_a8;
        } else {
            v10 = *(uint32_u *)(((char *)(v2)) + 156);
            v11 = *(uint64_u *)sub_140c52890(v10);
            v9 = v11 != 0 ? v11 : (uint64_t)&local_a8;
            if (*(uint8_t *)(((char *)(sub_1404a90c0(v10))) + 81) == 1) {
                v12 = (struct s_140c52380_40 *)sub_144e34680(v10);
                if (v12 != NULL) {
                    sub_140c52880(((struct s_1401808c0_33 *)(v12->f0x10_64)), ((struct s_1400095e0_32 *)(local_90)));
                    v9 = (uint64_t)local_90;
                }
            }
        }
    }
    sub_140c52970(((struct s_1400016d0_33 *)(v2)), ((struct s_140001550_33 *)(v9)), 0);
    v8 = (struct s_140c53250_0 *)sub_144e63d10(*(uint32_u *)(((char *)(v2)) + 156));
    if (v8 != NULL) {
        v8 = (struct s_140c53250_0 *)sub_140c53250(v8);
    }
L_b34:
    if (!v5) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v8 = ((struct class_14653e240 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)(((char *)((void *)v8)) + 5028) = *(uint16_u *)(((char *)((void *)v8)) + 5028) - 1;
    }
    return (uint64_t)v8;
}

void sub_140c52880(struct s_140c53630_0 *a1, struct s_140c53630_1 *a2)
{
    sub_140c53630(a1, a2); return;
}

void *sub_140c52890(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 16);
}

int32_t sub_140c528b0(struct s_140c528b0_0 *a1)
{
    a1->f0xa8_8 = 1;
    return sub_140c528c0(a1);
}

int32_t sub_140c528c0(void *a1)
{
    struct s_140c528c0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae58));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    return sub_145308500(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 48))), v3, v2);
}

int8_t sub_140c528f0(struct s_140c528f0_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint64_t v1;

    sub_14501e9e0(a1);
    v1 = sub_14258d130(((struct s_1406046d0_16 *)(((char *)(sub_144d9eda0())) + 0x16960)), a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        a1->f0x0_64 = a2;
        a1->f0x9_8 = 0;
        a1->f0x8_8 = a4;
    }
    return v1;
}

struct s_140c52940_0 *sub_140c52940(struct s_140c52940_0 *a1, struct s_140c52940_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x9_8 = a2->f0x9_8;
    a2->f0x0_64 = 0;
    a2->f0x8_16 = 0;
    return a1;
}

void sub_140c52970(struct s_140c52970_0 *a1, struct s_140c52970_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140c52970_32 *v1;
    uint32_t v2, v8, v10, v11, v14;
    uint64_t v3, v4, v5, v6, v9, v15, v17, v18, v19;
    struct s_140c52970_33 *v7;
    uint16_t v12;
    struct s_14052a0c0_0 *v13;
    void *v16;
    int8_t v20;
    struct s_140a9e180_0 *v21;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_140c52970_32 *)sub_1454a3450(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   != 0 && (v1->f0x1b9_8 & 0x10) != 0) {
            return;
        }
    }
    v2 = ((uint64_t)a2->f0x4_32 << 1) + 1;
    v3 = ((uint64_t)v2 * 104 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    *(uint32_u *)&local_60[4] = 0;
    *(uint64_u *)&local_60[8] = v4;
    *(uint32_u *)local_60 = v2;
    __chkstk();
    v5 = v4 - v3;
    *(uint32_u *)&local_50[4] = __clobbered_r10;
    *(uint64_u *)&local_50[8] = v5;
    *(uint32_u *)local_50 = v2;
    v6 = v5 - 32;
    v7 = (struct s_140c52970_33 *)sub_1454a3470(a1, ((uint64_t)(a2)), ((uint64_t)(local_60)), ((uint64_t)(local_50)));
    v8 = a1->f0x9c_32;
    v9 = ((uint64_t)(sub_144e525d0(v8)));
    v10 = v7->f0x4_32;
    if (v9 != 0) {
        if (v10 != 0) {
            v11 = v8;
        } else {
            if ((a1->f0x30_8 & 0xfe) != 2) {
                sub_1401564a0(v8);
                goto L_b5;
            }
            v11 = v8;
        }
    } else {
        if (v10 == 0) goto L_b5;
        v9 = ((uint64_t)(sub_144e525d0(v8)));
        if (v9 != 0) {
            v11 = v8;
        } else {
            v12 = a1->f0xc0_16;
            v13 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            *(uint32_u *)(v5 - 16) = 5;
            *(uint8_t *)(v5 - 24) = 0;
            *(uint8_t *)v6 = 1;
            *(uint8_t *)(v5 - 40) = 1;
            *(uint8_t *)(v5 - 48) = 1;
            sub_14052a0c0(v13, a1, v12, 13, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            v14 = a1->f0x9c_32;
            v9 = ((uint64_t)(sub_144e525d0(v14)));
            if (v9 == 0) goto L_b5;
            v11 = v14;
        }
    }
    v15 = sub_144e67180(v11);
    v16 = (void *)(v9 + 16);
    v17 = VCALL(a1, 21)(a1);
    v18 = VCALL(a1, 82)(a1);
    *(uint8_t *)(v5 - 16) = a3;
    *(ptr_u *)(v5 - 24) = v7;
    *(uint8_t *)v6 = v15;
    sub_140c53e50(((struct s_14015bd30_0 *)(v16)), v1, v18, v17, __unset(stack_28), __unset(stack_30), __unset(stack_38));
L_b5:
    if (*(uint32_u *)&local_50[4] == 0) {
        return;
    }
    v19 = VCALL(a1, 36)(a1);
    if (v19 == 0) {
        return;
    }
    v20 = *(uint8_t *)(v19 + *(uint8_t *)&g_14a95df40 + 192);
    if (v20 == 255) {
        return;
    }
    v21 = ((struct class_14667abc0 *)(*(ptr_u *)(v19 + ((uint64_t)v20 << 3) + 16)));
    if (v21 == NULL) {
        return;
    }
    sub_140c52c30(a1, v21, ((struct s_1400095e0_32 *)(local_50)));
    return;
}

struct s_140c52bd0_0 *sub_140c52bd0(struct s_140c52bd0_0 *a1, struct s_14269a910_2 *a2, uint64_t a3, uint8_t a4)
{
    a1->f0x18_8 = 255;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    sub_14269a910(a1, 0, a2, 0, 0, 0, a3, 255, a4);
    return a1;
}

void sub_140c52c30(void *a1, struct s_140a9e180_0 *a2, struct s_140c52c30_2 *a3)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_1443944a0_1 *v7;
    struct s_1443945e0_1 *v8;
    struct s_144394700_2 *v9;
    struct class_1463d1380 *v10;
    struct class_1463d1380 *v11;

    v1 = ((char *)((void *)a2)) + 192;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_1447b2f20(a2);
    v2 = a3->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_1443944a0_1 *)(*(ptr_u *)(((char *)(v6)) + 48)));
            if (v7 == NULL) {
                v8 = ((struct s_1401ef610_36 *)(*(ptr_u *)(((char *)(v6)) + 56)));
                if (v8 == NULL) {
                    v9 = ((struct s_144394700_2 *)(*(ptr_u *)(((char *)(v6)) + 72)));
                    if (v9 != NULL) {
                        sub_144394700(a2, *(uint32_u *)(((char *)(v6)) + 80), v9, *(uint64_u *)(((char *)(v6)) + 88), *(uint8_t *)(((char *)(v6)) + 99), *(uint8_t *)&g_149ab0698 != 0 ? (uint64_t)0x1000000000 : 0);
                    }
                } else {
                    sub_1443945e0(a2, v8, *(uint64_u *)(((char *)(v6)) + 88), *(uint8_t *)(((char *)(v6)) + 99), *(uint8_t *)&g_149ab0698 != 0 ? (uint64_t)0x1000000000 : 0);
                }
            } else {
                sub_1443944a0(a2, v7, *(uint64_u *)(((char *)(v6)) + 88), *(uint8_t *)(((char *)(v6)) + 99));
            }
            v5 = v5 + 104;
        } while (v4 != v5);
    }
    v10 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v10->vt->vf7__purecall(v10, a1, a2);
    sub_1447b2f00(((struct s_1447b2f00_0 *)(a2)));
    v11 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v11->vt->vf8__purecall(v11, a1, a2);
    sub_140a9e180(a2);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_140c52d70(struct s_140c52d70_0 *a1, struct s_140c52ff0_2 *a2, void *a3)
{
    uint64_t r12;
    struct s_140c52d70_32 *v1;
    uint32_t v2, v13;
    void *v3, *v14;
    uint64_t v4, v5, v6, v7, v10, v11, v15, v16;
    uint8_t v8;
    uint32_t v9;
    struct s_140c52d70_33 *v12;
    uint8_t local_688[48];
    uint8_t local_658[16];
    uint8_t local_648[16];
    uint8_t local_638[512];
    uint8_t local_438[1024];

    *(ptr_u *)&local_648[8] = local_438;
    *(ptr_u *)&local_658[8] = local_638;
    *(uint64_u *)local_648 = 128;
    *(uint32_u *)local_658 = 128;
    v1 = (struct s_140c52d70_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        r12 = 0;
    } else {
        v2 = v1->f0x154_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            r12 = 0;
        } else {
            v3 = (void *)v1->f0x300_64;
            v4 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)(v3)) + v4) != 0) break;
                v4 = v4 + 1;
                if (__builtin_expect(!!(v2 == v4), 0)) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b11;
                }
            }
            v5 = 0;
            while (*(uint8_t *)(((char *)(v3)) + v5) <= 1) {
                v5 = v5 + 1;
                if (v2 == v5) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b11;
                }
            }
            v6 = (uint64_t)v2 - 1;
            v7 = 0;
            for (;;) {
                v8 = *(uint8_t *)(((char *)(v3)) + v7) < 3;
                r12 = (r12 & 0xffffffffffffff00) | v8;
                if ((v8 & (v6 != v7)) != 0) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
        }
    }
L_b11:
    sub_140c52ef0(((struct s_140c52ef0_0 *)(a1->f0x20_64)), ((struct s_140003fc0_0 *)(local_648)), 0);
    v9 = *(uint32_u *)&local_648[4];
    if (v9 < 1) {
        v10 = 0;
    } else {
        v10 = 0;
        do {
            *(uint32_u *)(local_688 + (v10 << 2) + 80) = 0;
            v10 = v10 + 1;
        } while ((uint64_t)v9 != v10);
    }
    *(uint32_u *)&local_658[4] = v10;
    *(uint8_t *)a3 = 0;
    if ((uint8_t)r12 == 0) {
        sub_140c52ff0(((struct s_1400095e0_32 *)(local_648)), ((struct s_140001140_32 *)(local_658)), a2);
        return;
    }
    v11 = ((uint64_t)(sub_1450a16e0(a1->f0x9c_32)));
    if (v11 != 0) {
        v12 = (struct s_140c52d70_33 *)sub_1405c79a0(((void *)(v11)));
        v13 = v12->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)v12->f0x8_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                sub_140c539c0(((struct s_140c539c0_0 *)(*(uint64_u *)(((char *)(v14)) + v16) + 120)), ((struct s_140003fc0_0 *)(local_648)), ((struct s_1400095e0_32 *)(local_658)), 0, ((uint64_t)(a3)));
                v16 = v16 + 8;
            } while (v15 != v16);
        }
    }
    sub_140c52ff0(((struct s_1400095e0_32 *)(local_648)), ((struct s_140001140_32 *)(local_658)), a2);
    return;
}

void sub_140c52ef0(struct s_140c52ef0_0 *a1, struct s_1455ae6e0_0 *a2, struct s_140c52ef0_2 *a3)
{
    uint64_t v1, v3, v7, v8, v9, v10;
    uint8_t v2;
    uint32_t v4, v6, v11;
    void *v5, *v12;
    uint32_t local_3c;
    uint8_t local_38[4];
    uint8_t local_34[4];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_14258acb0(a2, a1->f0x204_32);
    v2 = a3 == NULL;
    if (((v1 == 0) | v2) == 0) {
        v3 = *(uint64_u *)v1;
        sub_140e2a370(&local_3c, v3);
        if ((~local_3c & 0x3fffff) != 0) {
            v5 = (void *)a3->f0x8_64;
            v4 = a3->f0x4_32;
            a3->f0x4_32 = v4 + 1;
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)v4 << 3)) = v3;
        }
    }
    v6 = a1->f0x208_32;
    if (v6 == 0) {
        v7 = sub_14258ad20(a2, a1->f0x60_64);
        if (((v7 == 0) | v2) != 0) {
            return;
        }
        v8 = (uint64_t)local_34;
        v9 = *(uint64_u *)v7;
    } else {
        v10 = sub_14258acb0(a2, v6);
        if (((v10 == 0) | v2) != 0) {
            return;
        }
        v8 = (uint64_t)local_38;
        v9 = *(uint64_u *)v10;
    }
    sub_140e2a370(((void *)(v8)), v9);
    if ((~*(uint32_u *)v8 & 0x3fffff) != 0) {
        v12 = (void *)a3->f0x8_64;
        v11 = a3->f0x4_32;
        a3->f0x4_32 = v11 + 1;
        *(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v9;
    }
    return;
}

void sub_140c52ff0(struct s_140c52ff0_0 *a1, struct s_140c52ff0_1 *a2, struct s_140c52ff0_2 *a3)
{
    uint64_t v1, v7, v11, v16;
    struct s_140c52ff0_32 *v2;
    struct s_140c52ff0_33 *v3;
    struct s_140c531b0_1 *v4;
    uint32_t v5, v12, v19;
    void *v6, *v10, *v15, *v17, *v18;
    v256_t v8, v9, v13, v14;
    uint8_t v20, v21;
    uint8_t local_a8[104];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140c52ff0_32 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
        v3 = (struct s_140c52ff0_33 *)sub_1400bf810(v2->f0x0_64, 0, 0);
        if (v3 == NULL) goto continue_b9;
        v4 = (struct s_140c531b0_1 *)sub_144e4c850(v3->f0x58_32, v3->f0x84_8);
        if (v4 == NULL) {
            sub_1400b7520(v3, 0);
            if (v3->f0x8_64 == 0) goto continue_b9;
            sub_140c5d6a0(((struct s_140c52bd0_0 *)(local_a8)), ((struct class_146622850 *)(v3->f0x8_64)), 0, v3->f0x60_64, 0);
            v5 = a3->f0x4_32;
            v6 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v5 + 1;
            v7 = (uint64_t)v5 * 104;
            v8 = *(v256_u *)&local_a8[32];
            v9 = *(v256_u *)&local_a8[64];
            v10 = ((char *)(v6)) + v7;
            *(v256_u *)v10 = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v10)) + 32) = v8;
            *(v256_u *)(((char *)(v10)) + 64) = v9;
            v11 = *(uint64_u *)&local_a8[96];
        } else {
            sub_140c531b0(((struct s_140c52bd0_0 *)(local_a8)), v4, v3->f0x60_64, 0);
            v12 = a3->f0x4_32;
            v6 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v12 + 1;
            v7 = (uint64_t)v12 * 104;
            v13 = *(v256_u *)&local_a8[32];
            v14 = *(v256_u *)&local_a8[64];
            v15 = ((char *)(v6)) + v7;
            *(v256_u *)v15 = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v15)) + 32) = v13;
            *(v256_u *)(((char *)(v15)) + 64) = v14;
            v11 = *(uint64_u *)&local_a8[96];
        }
        *(uint64_u *)(((char *)(v6)) + v7 + 96) = v11;
        v16 = a3->f0x8_64 + (uint64_t)(a3->f0x4_32 - 1) * 104;
        *(ptr_u *)v16 = v2;
        v17 = (void *)(v16 + 8);
        *(uint128_u *)v17 = *(uint128_u *)(((char *)((void *)v2)) + 48);
        v18 = (void *)(v16 + 32);
        *(uint8_t *)v18 = v2->f0x25_8;
        v19 = v2->f0x20_32;
        if (__builtin_expect(!!(v19 != 5), 0)) {
            if (v19 != 4) {
                *(uint8_t *)(v16 + 99) = *(uint8_t *)(a2->f0x8_64 + (v1 << 2));
                goto continue_b9;
            }
            *(uint8_t *)(v16 + 24) = 1;
            *(uint8_t *)v18 = 1;
            v20 = 0;
            *(uint8_t *)(v16 + 33) = v20;
        } else {
            *(uint64_u *)v17 = 0x1000000000;
            *(uint64_u *)(v16 + 16) = 0x3e00000;
            *(uint8_t *)(v16 + 24) = 254;
            v21 = 1;
            *(uint8_t *)(v16 + 33) = v21;
        }
        *(uint8_t *)(v16 + 99) = *(uint8_t *)(a2->f0x8_64 + (v1 << 2));
    continue_b9:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

struct s_140c531b0_0 *sub_140c531b0(struct s_140c531b0_0 *a1, struct s_140c531b0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_14269a910_2 *v1;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t local_18;

    a1->f0x18_8 = 255;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    if (a2->f0x10_64 == 0) {
        v1 = (struct s_14269a910_2 *)a2->f0x38_64;
        if (v1 != NULL) {
            local_28 = a3;
            local_18 = a4;
            local_20 = 255;
            local_30 = 0;
            local_38 = 0;
            a2 = NULL;
            sub_14269a910(a1, ((struct s_14005b8c0_36 *)(a2)), v1, 0, local_38, local_30, local_28, local_20, local_18);
            return a1;
        }
    }
    local_28 = a3;
    local_18 = a4;
    local_20 = 255;
    local_30 = 0;
    local_38 = 0;
    v1 = NULL;
    sub_14269a910(a1, ((struct s_14005b8c0_36 *)(a2)), v1, 0, local_38, local_30, local_28, local_20, local_18);
    return a1;
}

uint64_t sub_140c53250(struct s_140c53250_0 *a1)
{
    uint64_t v1, v5, v7, v10, v12, v13, v14, v15, v19, v20, v23, v24, v25, v28, v29, v30, v35, v37, v38,
        v39, v43, v46, v47;
    uint32_t v2, v17, v32, v44;
    struct s_140c53250_32 *v3;
    struct s_140c53250_33 *v4;
    uint8_t v6, v8, v41, v42, v45;
    bool v9, v36, v40;
    struct s_140c53250_34 *v11, *v31;
    struct s_140c53250_36 *v16;
    void *v18;
    struct s_140c53250_40 *v21;
    struct s_140c53250_41 *v22;
    struct s_140c53250_37 *v26;
    struct s_140c53250_38 *v27;
    struct s_140c53250_43 *v33;
    struct s_140c53250_44 *v34;
    struct s_140c53250_45 *v48;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140c53250_32 *)sub_1450f21c0(v2);
    v4 = (struct s_140c53250_33 *)sub_144fa1860(v2);
    local_48 = (uint64_t)v4;
    v5 = sub_144ef6280(v2);
    v6 = *(uint8_t *)(v1 + 49);
    local_50 = v5;
    v7 = sub_144e238f0(v2);
    v8 = v6 & 4;
    v9 = v8 == 0;
    if (v9) {
        if (v3 == NULL) {
            v10 = 0;
        } else {
            v11 = (struct s_140c53250_34 *)v3->f0x28_64;
            if (v11 == NULL) {
                v10 = 0;
            } else if (v11->f0x10_32 == 0) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)(v11->f0x8_64 + 48);
                if (v11->f0x156_8 == 2 && (v6 & 2) == 0 && (v3->f0x58d_8 == 0 || a1->f0x860_64 != *(uint64_u *)(v1 + 56))) {
                    v10 = (uint32_t)v10 & 0xa30000;
                }
            }
        }
        v12 = (uint8_t)v7 == 0 ? v10 : v10 | 0x20000000000;
        v13 = v12 | 0x400000;
        v14 = *(uint8_t *)&g_149fd6618 != 0 ? v13 : v12;
        if ((a1->f0x222_8 & 1) != 0) {
            v15 = v14 & 0xffffffffffbfffff;
        } else {
            v15 = (a1->f0x22a_8 & 2) != 0 ? v13 : v14;
        }
    } else {
        v15 = 0;
    }
    v16 = (struct s_140c53250_36 *)sub_144e525d0(v2);
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        if (__builtin_expect(!!(v16->f0x92_8 == 1), 1)) {
            v17 = v16->f0x1c_32;
            if (v17 != 0) {
                v18 = (void *)v16->f0x20_64;
                v19 = (uint64_t)v17 << 3;
                if (v9) {
                    v20 = 0;
                    do {
                        v21 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v18)) + v20)));
                        v22 = (struct s_140c53250_41 *)v21->f0x0_64;
                        if (v22 == NULL) goto continue_b30;
                        v23 = *(uint64_u *)(v22->f0x8_64 + 48);
                        if (v21->f0x48_8 != 1) {
                            v24 = (a1->f0x222_8 & 1) == 0 ? v23 : v23 & 0xffffffffffbfffff;
                        } else {
                            v24 = (v22->f0x156_8 != 1 ? v23 : (uint64_t)((uint32_t)v23 & 0x3e00000)) & v15;
                            v15 = v15 ^ v24;
                        }
                        sub_145310da0(v21, v24);
                    continue_b30:
                        v20 = v20 + 8;
                    } while (v19 != v20);
                } else {
                    v25 = 0;
                    do {
                        v26 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v18)) + v25)));
                        v27 = (struct s_140c53250_38 *)v26->f0x0_64;
                        if (v27 == NULL) goto continue_b23;
                        if (v26->f0x48_8 != 1) {
                            v28 = 0;
                        } else {
                            v29 = *(uint64_u *)(v27->f0x8_64 + 48);
                            v28 = (v27->f0x156_8 != 1 ? v29 : (uint64_t)((uint32_t)v29 & 0x3e00000)) & v15;
                            v15 = v15 ^ v28;
                        }
                        sub_145310da0(v26, v28);
                    continue_b23:
                        v25 = v25 + 8;
                    } while (v19 != v25);
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v30 = 0x40000;
    } else {
        v31 = (struct s_140c53250_34 *)v3->f0x28_64;
        if (v31 == NULL || v31->f0x10_32 == 0 || (v31->f0x19_8 & 0x10) != 0) {
            v30 = 0;
        } else {
            v31->f0x100_64 = v15;
            v30 = 0;
        }
    }
    v32 = a1->f0x238_32;
    a1->f0x238_32 = (v32 & 0xfffbffff) | (uint32_t)v30;
    v33 = (struct s_140c53250_43 *)a1->f0x860_64;
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        return v30;
    }
    if (v33->f0x10_32 == 0) {
        return v30;
    }
    if (((uint8_t)((v32 >> 9) & 1) | (v8 >> 2)) == 0) {
        v34 = (struct s_140c53250_44 *)v33->f0x8_64;
        v35 = v34->f0x30_64;
        v36 = v5 == 0;
        if (!v36) {
            if ((*(uint8_t *)(v5 + 34) & 8) != 0 || (*(uint8_t *)(v5 + 174) & 8) != 0) {
                v35 = v35 | 0x200000000;
            }
        }
        v37 = (uint8_t)v7 == 0 ? v35 : v35 | 0x20000000000;
        v38 = (v6 & 2) != 0 ? v37 : (uint64_t)((uint32_t)v37 & 0x230000);
        v39 = *(uint8_t *)&g_149fd6618 == 0 ? v38 : v38 | 0x400000;
        v40 = v4 == NULL;
        if (__builtin_expect(!!(v40), 1)) {
            v41 = 0;
            v42 = 0;
        } else {
            v43 = v4->f0xe48_64;
            v41 = ((uint32_t)v43 >> 11) & 1;
            v42 = (uint32_t)(v43 >> 35) & 1;
        }
        v44 = a1->f0x220_32;
        if (!v36) {
            if ((*(uint8_t *)(v5 + 46) & 0x10) != 0) {
                v45 = 0;
            } else {
                v45 = (*(uint8_t *)(v5 + 186) & 0x10) == 0;
            }
            v39 = v42 == 0 ? ((v44 & 0x2000) != 0 ? v39 : (v41 != 0 ? v39 : (v45 != 0 ? v39 : (((uint8_t)v39 & 8) == 0 ? v39 : v39 | 0x400000000)))) : v39;
        }
        v46 = v34->f0x28_64;
        if (!v40) {
            v39 = v42 == 0 ? ((int8_t)v4->f0xe48_8 > -1 ? v39 : v39 | 0x400000000) : v39;
        }
        v47 = (v44 >> 16) & 1 ? v39 & 0xffffffffffbfffff : v39;
        if ((v46 >> 11) & 1) {
            v48 = (struct s_140c53250_45 *)sub_144f03110(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v48 == NULL) {
                v47 = v47 & 0xfffffffbffffffff;
                v30 = ((uint32_t)v47 & 0x210002) == 0 ? v46 : v46 | 0x100000000000;
            } else if ((uint8_t)sub_14296bbb0(v48->f0x50_32) != 0) {
                v30 = ((uint32_t)v47 & 0x210002) == 0 ? v46 : v46 | 0x100000000000;
            } else if ((uint8_t)sub_14296bc10(v48->f0x4c_32) != 0) {
                v30 = ((uint32_t)v47 & 0x210002) == 0 ? v46 : v46 | 0x100000000000;
            } else {
                v47 = v47 & 0xfffffffbffffffff;
                v30 = ((uint32_t)v47 & 0x210002) == 0 ? v46 : v46 | 0x100000000000;
            }
        } else {
            v30 = ((uint32_t)v47 & 0x210002) == 0 ? v46 : v46 | 0x100000000000;
        }
    } else {
        v30 = 0;
        v47 = 0;
    }
    v33->f0xf8_64 = v30;
    if ((v33->f0x19_8 & 0x10) == 0) {
        v33->f0x100_64 = v47;
    }
    return v30;
}

void sub_140c53630(struct s_140c53630_0 *a1, struct s_140c53630_1 *a2)
{
    uint64_t v1, v2, v8, v10, v12, v16, v24, v27;
    void *v3, *v14, *v19, *v22, *v29, *v32;
    uint8_t v4, v6, v17;
    struct s_140c53630_32 *v5;
    uint32_t v7, v13, v18, v23, v28;
    struct s_140c53630_34 *v9;
    struct s_140c53630_38 *v11;
    struct s_140c53630_39 *v15;
    v256_t v20, v21, v30, v31;
    struct s_140c53630_33 *v25;
    struct s_140c53630_35 *v26;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint8_t local_4d0[104];
    uint8_t local_468[32];
    uint8_t local_448[72];

    if (a1->f0xc_32 == 0) {
        return;
    }
    local_4e0 = (uint64_t)a1;
    v1 = 0;
    do {
        v2 = a1->f0x10_64 + (v1 << 3);
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b38;
        v4 = *(uint8_t *)(((char *)(v3)) + 152);
        if ((v4 & 4) != 0) goto continue_b38;
        if ((*(uint8_t *)(((char *)(v3)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v3)) + 109) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v3)) + 108) & 0xf) - 3) > 1) {
            if ((*(uint8_t *)(((char *)(v3)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v3)) + 77) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v3)) + 76) & 0xf) - 3) > 1) {
                if ((*(uint8_t *)(((char *)(v3)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v3)) + 45) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v3)) + 44) & 0xf) - 3) > 1) goto continue_b38;
                v5 = ((struct s_140003730_35 *)(((char *)(v3)) + 16));
            } else {
                v5 = ((struct s_140003730_35 *)(((char *)(v3)) + 48));
            }
        } else {
            v5 = ((struct s_140003730_35 *)(((char *)(v3)) + 80));
        }
        v6 = *(uint8_t *)(((char *)(v3)) + 150);
        if (v6 == 0) {
            v7 = v5->f0x18_32;
            if ((~v7 & 0x3fffff) != 0) {
                v8 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v7);
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v9 = ((struct s_140221a80_32 *)(*(ptr_u *)v8));
                }
                a1 = (struct s_140c53630_0 *)local_4e0;
            } else {
                v9 = NULL;
            }
            if (v9->f0xc8_64 == 0) goto continue_b38;
            *(ptr_u *)&local_468[16] = local_448;
            *(uint64_u *)local_468 = 16;
            v10 = *(uint64_u *)(g_148fe6dc8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
            if (v10 == 0) goto continue_b38;
            v11 = ((struct s_140c53630_38 *)(*(ptr_u *)v2));
            v12 = v11->f0x88_64;
            ((fn_t)v10)(v11->f0x80_32, local_468);
            v13 = *(uint32_u *)&local_468[4];
            v14 = *(ptr_u *)&local_468[16];
            local_4d8 = v13;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                local_4d8 = local_4d8 << 6;
                v15 = (struct s_140c53630_39 *)local_4e0;
                v16 = 0;
                v17 = 0;
                do {
                    sub_14269a9a0(((struct s_140c52bd0_0 *)(local_4d0)), v9->f0xc8_64, *(uint32_u *)(((char *)(v14)) + v16), v12, v17);
                    v19 = (void *)a2->f0x8_64;
                    v18 = a2->f0x4_32;
                    a2->f0x4_32 = v18 + 1;
                    v20 = *(v256_u *)&local_4d0[32];
                    v21 = *(v256_u *)&local_4d0[64];
                    v22 = ((char *)(v19)) + (uint64_t)v18 * 104;
                    *(v256_u *)v22 = *(v256_u *)local_4d0;
                    *(v256_u *)(((char *)(v22)) + 32) = v20;
                    *(v256_u *)(((char *)(v22)) + 64) = v21;
                    *(uint64_u *)(((char *)(v22)) + 96) = *(uint64_u *)&local_4d0[96];
                    sub_1437e4b40(*(uint8_t *)(v15->f0x80_64 + 48), v22, 0);
                    v16 = v16 + 64;
                    v17 = v17 + 1;
                } while (local_4d8 != v16);
                v14 = *(ptr_u *)&local_468[16];
            }
            a1 = (struct s_140c53630_0 *)local_4e0;
            *(uint32_u *)&local_468[4] = 0;
            if ((void *)local_448 == v14 || v14 == NULL) goto continue_b38;
            sub_144d9c130(((uint64_t)(v14)));
        } else {
            if (v6 != 1) goto continue_b38;
            v23 = v5->f0x18_32;
            if ((~v23 & 0x3fffff) != 0) {
                v24 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v23);
                if (v24 == 0) {
                    v25 = NULL;
                } else {
                    v25 = ((struct s_140c531b0_1 *)(*(ptr_u *)v24));
                }
                a1 = (struct s_140c53630_0 *)local_4e0;
            } else {
                v25 = NULL;
            }
            if ((v4 & 1) != 0) goto continue_b38;
            v26 = (struct s_140c53630_35 *)v25->f0x10_64;
            if (v26 == NULL && v25->f0x38_64 == 0) goto continue_b38;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v26->f0x18_64,   &v27);
            sub_140c531b0(((struct s_140c52bd0_0 *)(local_468)), v25, v27, 0);
            v29 = (void *)a2->f0x8_64;
            v28 = a2->f0x4_32;
            a2->f0x4_32 = v28 + 1;
            v30 = *(v256_u *)local_448;
            v31 = *(v256_u *)&local_448[32];
            v32 = ((char *)(v29)) + (uint64_t)v28 * 104;
            *(v256_u *)v32 = *(v256_u *)local_468;
            *(v256_u *)(((char *)(v32)) + 32) = v30;
            *(v256_u *)(((char *)(v32)) + 64) = v31;
            *(uint64_u *)(((char *)(v32)) + 96) = *(uint64_u *)&local_448[64];
            sub_1437e4b40(*(uint8_t *)(*(uint64_u *)(local_4e0 + 128) + 48), v32, v25);
        }
        a1 = (struct s_140c53630_0 *)local_4e0;
    continue_b38:
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}

void sub_140c539c0(struct s_140c539c0_0 *a1, struct s_140c539c0_1 *a2, struct s_140c539c0_2 *a3, struct s_140c539c0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11, v14, v16, v17, v18, v24, v26, v28, v32, v34, v37, v39, v42,
        v44, v45, v50, v52, v53, v56, v57, v58, v59, v64, v65, v66, v68, v69, v70, v76, v77, v78, v79,
        v81, v83;
    void *v3, *v4, *v7, *v12, *v15, *v21, *v29, *v33, *v38, *v41, *v46, *v51, *v55, *v60, *v62, *v67,
        *v71, *v74, *v80, *v82;
    uint128_t v9, v13;
    bool v19;
    uint64_t v20, v23, v30, v31, v35, v36, v40, v47, v48, v49, v54, v61, v72, v73;
    struct s_140c539c0_32 *v22;
    uint8_t v25, v43;
    struct s_140c539c0_33 *v27;
    struct s_140c539c0_35 *v63;
    struct s_140c539c0_34 *v75;
    uint8_t local_170[16];
    uint8_t local_160[24];
    uint8_t local_148[264];

    *(ptr_u *)&local_160[8] = local_148;
    *(uint32_u *)local_160 = 64;
    v1 = a1->f0x114_32;
    if (v1 != 0) {
        v2 = a1->f0x130_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x118_64;
            *(uint32_u *)&local_170[4] = 1;
            v4 = ((char *)(v3)) + (uint64_t)v1 * 24;
            *(ptr_u *)&local_170[8] = v4;
            v5 = v2;
            for (;;) {
                if (v5 != 0) {
                    v6 = *(uint32_u *)v3;
                    v7 = (void *)a1->f0x138_64;
                    v8 = v5 - 1;
                    v9 = (uint8_t)v6 & 0x7f;
                    v10 = v6 >> 7;
                    for (;;) {
                        v11 = v10 & v8;
                        v12 = ((char *)(v7)) + (uint64_t)v11 * 1680;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = ((char *)(v12)) + 16;
                            v16 = (uint16_t)v14;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 104) != v6) goto continue_140c53a8e;
                                v18 = (v11 << 4) | v17;
                                v19 = v18 == -1;
                                v20 = v19 ? 0 : (uint64_t)(v17 & 0xf) * 104 + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 1680) + 16;
                                if (v19) goto break_b35;
                                *(uint32_u *)&local_160[4] = 0;
                                v21 = ((char *)(v3)) + 8;
                                if ((uint8_t)sub_143e48f50(a1->f0x10c_8, v6, *(uint32_u *)v21, 0x8697b833, ((uint64_t)(local_160))) == 0) {
                                    v22 = ((struct s_1400dd220_36 *)(*(ptr_u *)(v20 + 8)));
                                    if (v22 == NULL) goto break_b35;
                                    v23 = sub_140874510(v22->f0x1c_16, 0x8697b833);
                                    if (v23 == 0) goto break_b35;
                                    v24 = *(uint32_u *)v3;
                                    v25 = a1->f0x10c_8;
                                    *(uint64_u *)&local_160[16] = v23;
                                    if (sub_140065fb0(v25, v24) == 0) goto break_b35;
                                    sub_143e47ab0(local_170, v25, v24, *(uint32_u *)v21);
                                    v26 = *(uint32_u *)local_170;
                                    if (v26 != 0) {
                                        *(uint32_u *)&local_170[4] = (uint32_t)sub_143e46520(v26);
                                    }
                                    v27 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_160[16]));
                                    v28 = v27->f0x4_32;
                                    if (v28 == 0) {
                                        v4 = *(ptr_u *)&local_170[8];
                                    } else {
                                        v29 = (void *)v27->f0x8_64;
                                        v30 = (uint64_t)v28 << 2;
                                        if (__builtin_expect(!!(a4 == NULL), 0)) {
                                            v31 = 0;
                                            do {
                                                if (sub_14258acb0(a2, *(uint32_u *)(((char *)(v29)) + v31)) != 0) {
                                                    v33 = (void *)a3->f0x8_64;
                                                    v32 = a3->f0x4_32;
                                                    a3->f0x4_32 = v32 + 1;
                                                    v34 = *(uint32_u *)&local_170[4];
                                                    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = v34;
                                                }
                                                v31 = v31 + 4;
                                            } while (v30 != v31);
                                            v4 = *(ptr_u *)&local_170[8];
                                        } else {
                                            v35 = 0;
                                            do {
                                                v36 = sub_14258acb0(a2, *(uint32_u *)(((char *)(v29)) + v35));
                                                if (v36 != 0) {
                                                    v38 = (void *)a3->f0x8_64;
                                                    v37 = a3->f0x4_32;
                                                    a3->f0x4_32 = v37 + 1;
                                                    *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2)) = *(uint32_u *)&local_170[4];
                                                    v39 = a4->f0x4_32;
                                                    v40 = *(uint64_u *)v36;
                                                    v41 = (void *)a4->f0x8_64;
                                                    a4->f0x4_32 = v39 + 1;
                                                    *(uint64_u *)(((char *)(v41)) + ((uint64_t)v39 << 3)) = v40;
                                                }
                                                v35 = v35 + 4;
                                            } while (v30 != v35);
                                            v4 = *(ptr_u *)&local_170[8];
                                        }
                                    }
                                } else {
                                    v43 = a1->f0x10c_8;
                                    v42 = *(uint32_u *)v3;
                                    if (sub_140065fb0(v43, v42) != 0) {
                                        sub_143e47ab0(local_170, v43, v42, *(uint32_u *)v21);
                                        v44 = *(uint32_u *)local_170;
                                        if (v44 != 0) {
                                            *(uint32_u *)&local_170[4] = (uint32_t)sub_143e46520(v44);
                                        }
                                        v45 = *(uint32_u *)&local_160[4];
                                        if (v45 == 0) {
                                            v4 = *(ptr_u *)&local_170[8];
                                            goto break_b35;
                                        }
                                        v46 = *(ptr_u *)&local_160[8];
                                        v47 = (uint64_t)v45 << 2;
                                        v48 = 0;
                                        do {
                                            v49 = sub_14258acb0(a2, *(uint32_u *)(((char *)(v46)) + v48));
                                            if (v49 == 0) goto continue_b21;
                                            v50 = a3->f0x4_32;
                                            v51 = (void *)a3->f0x8_64;
                                            v52 = *(uint32_u *)&local_170[4];
                                            a3->f0x4_32 = v50 + 1;
                                            *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = v52;
                                            if (a4 != NULL) {
                                                v53 = a4->f0x4_32;
                                                v54 = *(uint64_u *)v49;
                                                v55 = (void *)a4->f0x8_64;
                                                a4->f0x4_32 = v53 + 1;
                                                *(uint64_u *)(((char *)(v55)) + ((uint64_t)v53 << 3)) = v54;
                                            }
                                        continue_b21:
                                            v48 = v48 + 4;
                                        } while (v47 != v48);
                                        v4 = *(ptr_u *)&local_170[8];
                                    }
                                }
                                goto break_b35;
                            continue_140c53a8e:
                                v56 = (v16 - 1) & v16;
                                v16 = v56;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                        v10 = v11 + 1;
                    }
                }
            break_b35:
                v3 = ((char *)(v3)) + 24;
                if (v3 == v4) break;
                v5 = a1->f0x130_32;
            }
        }
    }
    v57 = a2->f0x4_32;
    if (v57 == 0) {
        return;
    }
    if (a4 == NULL) {
        v58 = 0;
        v59 = v57;
        for (;;) {
            v60 = (void *)a2->f0x8_64;
            v61 = v58;
            v62 = ((char *)(v60)) + (v61 << 3);
            v63 = ((struct s_140c539c0_34 *)(*(ptr_u *)v62));
            sub_140e2a370(local_170, v63->f0x0_64);
            if ((~*(uint32_u *)local_170 & 0x3fffff) != 0) {
                if (v63->f0x26_8 == 1) {
                    *(uint8_t *)a5 = 1;
                }
            } else {
                v64 = v59 - 1;
                if (v64 == v58) {
                    v65 = v61;
                } else {
                    *(uint64_u *)v62 = *(uint64_u *)(((char *)(v60)) + ((uint64_t)v64 << 3));
                    v65 = a2->f0x4_32 - 1;
                }
                v66 = a3->f0x4_32 - 1;
                a2->f0x4_32 = v65;
                if (v66 != v58) {
                    v67 = (void *)a3->f0x8_64;
                    *(uint32_u *)(((char *)(v67)) + (v61 << 2)) = *(uint32_u *)(((char *)(v67)) + ((uint64_t)v66 << 2));
                    v61 = a3->f0x4_32 - 1;
                }
                a3->f0x4_32 = v61;
                v58 = v58 - 1;
                v59 = a2->f0x4_32;
            }
            v68 = v58 + 1;
            if (v68 >= v59) {
                return;
            }
            v58 = v68;
        }
    }
    v69 = 0;
    v70 = v57;
    do {
        v71 = (void *)a2->f0x8_64;
        v72 = v69;
        v73 = v72 << 3;
        v74 = ((char *)(v71)) + v73;
        v75 = ((struct s_140c539c0_34 *)(*(ptr_u *)v74));
        sub_140e2a370(local_170, v75->f0x0_64);
        if ((~*(uint32_u *)local_170 & 0x3fffff) != 0) {
            if (v75->f0x26_8 == 1) {
                *(uint8_t *)a5 = 1;
            }
        } else {
            v76 = v70 - 1;
            if (v76 == v69) {
                v77 = v72;
            } else {
                *(uint64_u *)v74 = *(uint64_u *)(((char *)(v71)) + ((uint64_t)v76 << 3));
                v77 = a2->f0x4_32 - 1;
            }
            a2->f0x4_32 = v77;
            v78 = a3->f0x4_32 - 1;
            if (v78 == v69) {
                v79 = v72;
            } else {
                v80 = (void *)a3->f0x8_64;
                *(uint32_u *)(((char *)(v80)) + (v72 << 2)) = *(uint32_u *)(((char *)(v80)) + ((uint64_t)v78 << 2));
                v79 = a3->f0x4_32 - 1;
            }
            v81 = a4->f0x4_32 - 1;
            a3->f0x4_32 = v79;
            if (v81 != v69) {
                v82 = (void *)a4->f0x8_64;
                *(uint64_u *)(((char *)(v82)) + v73) = *(uint64_u *)(((char *)(v82)) + ((uint64_t)v81 << 3));
                v72 = a4->f0x4_32 - 1;
            }
            a4->f0x4_32 = v72;
            v69 = v69 - 1;
            v70 = a2->f0x4_32;
        }
        v83 = v69 + 1;
        v69 = v83;
    } while (v69 < v70);
    return;
}

void sub_140c53e50(struct s_140c53e50_0 *a1, struct s_140c53e50_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v6, v8, v10, v73, v78, v85, v114, v117, v121, v142, v154, v172, v176, v186, v194, v195,
        v227, v277, v334, v353, v362, v366, v417, v433;
    uint32_t v2, v5, v17, v19, v34, v37, v41, v46, v48, v50, v53, v54, v63, v74, v77, v87, v129, v131,
        v135, v137, v138, v140, v156, v178, v184, v185, v201, v203, v224, v225, v232, v235, v237, v238,
        v240, v241, v244, v245, v246, v247, v248, v249, v250, v260, v264, v273, v283, v286, v287, v290,
        v293, v299, v300, v301, v307, v312, v315, v316, v324, v325, v326, v328, v337, v340, v341, v347,
        v354, v431, v432, v434, v435, v437, v438, v440, v441, v442, v443, v444, v445, v447, v448, v449,
        v451, v452, v453, v455, v456, v457, v458, v459, v460, v462, v463, v464, v465, v467, v470, v474;
    struct s_140c53e50_33 *v3;
    bool v4, v13, v308;
    uint64_t v7, v9, v11, v12, v14, v15, v16, v18, v20, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v35, v39, v43, v44, v45, v47, v51, v55, v56, v57, v65, v66, v67, v79, v80, v82, v83, v84, v86,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v104, v110, v111, v112, v113, v115, v116,
        v124, v126, v127, v128, v130, v132, v133, v134, v136, v143, v148, v149, v152, v153, v158, v159,
        v164, v166, v171, v174, v175, v180, v183, v187, v188, v189, v190, v193, v196, v197, v205, v206,
        v226, v228, v229, v230, v231, v233, v251, v252, v253, v254, v257, v258, v262, v263, v266, v267,
        v268, v269, v270, v271, v272, v274, v275, v276, v278, v279, v281, v282, v284, v288, v289, v294,
        v295, v296, v302, v303, v304, v305, v306, v313, v318, v321, v329, v330, v331, v333, v338, v342,
        v345, v346, v348, v349, v356, v357, v358, v359, v360, v361, v363, v364, v365, v369, v373, v377,
        v380, v384, v388, v389, v392, v395, v398, v402, v405, v411, v414, v416, v418, v419, v420, v421,
        v428, v429, v430, v446, v450, v454, v466, v471, v473;
    void *v21, *v36, *v38, *v40, *v42, *v52, *v58, *v64, *v72, *v118, *v120, *v146, *v179, *v181, *v199,
        *v204, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219,
        *v220, *v221, *v222, *v236, *v242, *v255, *v256, *v259, *v261, *v265, *v285, *v292, *v298, *v309,
        *v314, *v317, *v327, *v332, *v336, *v339, *v343, *v344, *v350, *v370, *v374, *v406, *v412, *v413,
        *v426, *v436, *v461, *v468, *v472;
    struct s_140c53e50_34 *v29;
    struct s_140960800_1 *v33;
    struct s_140c53e50_35 *v49, *v59;
    struct s_140c53e50_38 *v60;
    v256_t v61, v62, v100, v101, v103, v105, v106, v108, v191, v367, v368, v371, v372, v375, v376, v378,
        v379, v381, v382, v383, v385, v386, v387, v390, v391, v393, v394, v396, v397, v399, v400, v401,
        v403, v404, v407, v408, v409, v410, v422, v423, v424, v425;
    uint16_t v68, v69, v71, v81, v122, v123, v139, v147, v151, v160, v169, v192, v223, v280, v291, v351;
    struct s_140c53e50_39 *v70;
    uint128_t v75, v76, v98, v102, v107, v109, v125, v239, v243, v355, v439;
    struct s_140c53e50_40 *v119;
    struct s_140c53e50_44 *v141;
    struct s_140c53e50_45 *v144;
    struct s_140c53e50_46 *v145, *v150, *v182;
    struct s_140c53e50_50 *v155;
    struct s_1400746e0_0 *v157;
    int32_t v161, v162;
    struct s_140c53e50_59 *v163;
    struct s_140c53e50_61 *v165;
    struct s_140c53e50_64 *v167;
    struct s_140c53e50_66 *v168;
    struct s_140c53e50_52 *v170;
    int8_t v173;
    int16_t v177;
    struct s_140c53e50_68 *v198;
    struct s_140c53e50_69 *v200, *v202;
    struct s_140c53e50_70 *v234;
    struct s_140c53e50_73 *v297;
    struct s_140c53e50_78 *v310;
    struct s_140c53e50_79 *v311;
    struct s_140c53e50_75 *v319;
    struct s_140ca83c0_1 *v320;
    struct s_140c53e50_77 *v322;
    struct s_140c53e50_81 *v323;
    struct class_14667b360 *v335, *v352;
    struct s_140c53e50_83 *v415;
    struct s_140c53e50_84 *v427;
    struct s_140c53e50_85 *v469;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[40];
    uint8_t local_200[16];
    uint8_t local_1f0[56];
    uint8_t local_1ac[36];
    uint8_t local_188[48];
    uint8_t local_158[16];
    uint8_t local_13c[44];
    uint8_t local_10c[52];
    uint8_t local_d2[74];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x87_8;
    *(uint64_u *)&local_13c[4] = a4;
    *(uint64_u *)&local_1ac[4] = a3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = (struct s_140c53e50_33 *)a6;
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        v5 = v3->f0x4_32;
    }
    if ((v5 | v2) == 0) {
        return;
    }
    if (((*(uint64_u *)&local_1ac[4] == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v6 = a7;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        v7 = 0;
    } else {
        v7 = a2->f0x170_64;
    }
    v8 = a1->f0x86_8;
    *(uint64_u *)&local_d2[42] = v7;
    v9 = v5;
    *(ptr_u *)&local_d2[10] = a1;
    *(ptr_u *)&local_13c[36] = a2;
    v10 = v7 != 0;
    a1->f0x86_8 = v10;
    if (__builtin_expect(!!(v6 != 0 || v4 || v8 != v10 || v2 == 0), 0)) {
        v11 = (uint64_t)&local_378;
        v12 = v9;
    } else if (v3->f0x4_32 == 0) {
        v11 = (uint64_t)&local_378;
        v12 = v9;
    } else {
        v13 = v5 == 0;
        if (__builtin_expect(!!(v13), 0)) {
            *(uint64_u *)&local_d2[2] = 0;
            v14 = (uint64_t)&local_378;
        } else {
            v15 = ((v9 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v14 = (uint64_t)&local_378 - v15;
            *(uint64_u *)&local_d2[2] = v14;
        }
        v16 = (((uint64_t)v2 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v11 = v14 - v16;
        v17 = v2 - 1;
        v18 = 0;
        do {
            *(uint32_u *)(v11 + ((uint64_t)v17 << 2)) = v18;
            v18 = v18 + 1;
            v17 = v17 - 1;
        } while (v18 != v2);
        *(uint32_u *)&local_d2[66] = v5;
        if (v13) {
            *(uint64_u *)&local_d2[26] = 0;
            *(uint32_u *)&local_d2[34] = 0;
            v19 = v2;
            v9 = 0;
            v20 = 0;
        } else {
            v21 = (void *)a1->f0x30_64;
            *(uint32_u *)&local_d2[34] = v5;
            *(uint64_u *)&local_d2[26] = 0;
            *(uint64_u *)&local_d2[18] = v9;
            v19 = v2;
            v22 = 0;
            v20 = 0;
            do {
                if (v19 != 0) {
                    v23 = v3->f0x8_64 + v22 * 104;
                    v24 = *(uint64_u *)v23;
                    v25 = v19;
                    v26 = v25;
                    for (;;) {
                        v27 = v26 - 1;
                        v28 = v11 + ((uint64_t)(uint32_t)v27 << 2);
                        v29 = ((struct s_140c53e50_34 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)v28 << 3))));
                        if (v24 != v29->f0x0_64) goto continue_b35;
                        if (*(uint64_u *)(v23 + 8) != v29->f0x8_64) goto continue_b35;
                        if (*(uint64_u *)(v23 + 16) != v29->f0x10_64) goto continue_b35;
                        if (*(uint64_u *)(v23 + 56) != v29->f0x38_64) goto continue_b35;
                        if (*(uint64_u *)(v23 + 72) != v29->f0x48_64) goto continue_b35;
                        if (*(uint64_u *)(v23 + 88) != v29->f0x58_64) goto continue_b35;
                        if (*(uint8_t *)(v23 + 98) != v29->f0x62_8) goto continue_b35;
                        if (*(uint32_u *)(v23 + 80) != v29->f0x50_32) goto continue_b35;
                        if (*(uint8_t *)(v23 + 24) != v29->f0x18_8) goto continue_b35;
                        if (*(uint8_t *)(v23 + 32) != v29->f0x20_8) goto continue_b35;
                        if (*(uint8_t *)(v23 + 33) != v29->f0x21_8) goto continue_b35;
                        if (*(uint8_t *)(v23 + 34) != v29->f0x22_8) goto continue_b35;
                        if (*(uint64_u *)(v23 + 40) == v29->f0x28_64) {
                            v30 = *(uint64_u *)&local_d2[26];
                            v31 = v28 + 4;
                            *(uint64_u *)&local_d2[26] = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 | (*(uint8_t *)(v23 + 99) != v29->f0x63_8));
                            *(ptr_u *)(*(uint64_u *)&local_d2[2] + (v22 << 3)) = v29;
                            memmove(((void *)(v28)), ((void *)(v31)), v11 + (v25 << 2) - v31);
                            v22 = v22 + 1;
                            v19 = v19 - 1;
                            goto continue_b37;
                        }
                    continue_b35:
                        if (v26 != 1) {
                            v26 = v27;
                        } else {
                            break;
                        }
                    }
                }
                *(uint64_u *)(*(uint64_u *)&local_d2[2] + (v22 << 3)) = 0;
                v32 = v22 + 1;
                *(uint32_u *)&local_d2[34] = v32;
                v20 = (uint32_t)v20 + 1;
                v9 = (uint32_t)v9 >= (uint32_t)v22 ? (uint32_t)v22 : (uint32_t)v9;
                v22 = v32;
            continue_b37:;
            } while (v22 != *(uint64_u *)&local_d2[18]);
        }
        if (v19 == 0) {
            a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
            v33 = ((struct class_146208640 *)(*(ptr_u *)&local_13c[36]));
            if (((((uint32_t)v20 != 0) | *(uint8_t *)&local_d2[26]) & 1) == 0) {
                sub_14269aeb0(a1, v33, a5);
                return;
            }
            v34 = *(uint32_u *)&local_d2[66];
            if (a1->f0xc_32 != 0 && (uint32_t)(v20 + v9) == *(uint32_u *)&local_d2[34]) {
                if (__builtin_expect(!!(a1->f0x2c_32 >= v34), 0)) {
                    v35 = (uint64_t)v34 << 3;
                    v36 = (void *)a1->f0x30_64;
                } else if (a1->f0x28_32 >= v34) {
                    v35 = (uint64_t)v34 << 3;
                    v36 = (void *)a1->f0x30_64;
                } else {
                    v35 = (uint64_t)v34 << 3;
                    v36 = (void *)sub_144d9c140(8, v35);
                    v37 = a1->f0x2c_32;
                    if (v37 != 0) {
                        v38 = (void *)a1->f0x30_64;
                        *(ptr_u *)&local_d2[18] = v36;
                        memcpy(((void *)(*(uint64_u *)&local_d2[18])), v38, (uint64_t)v37 << 3);
                        v36 = *(ptr_u *)&local_d2[18];
                    }
                    v39 = a1->f0x30_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    a1->f0x30_64 = (uint64_t)v36;
                    a1->f0x28_32 = v34;
                }
                a1->f0x2c_32 = v34;
                memcpy(v36, ((void *)(*(uint64_u *)&local_d2[2])), v35);
                a1->f0x85_8 = a5;
                if (a1->f0xc_32 != 0) {
                    ((fn_t)*(uint64_u *)&g_149095b50)(&g_149095b38, a1);
                }
                a1->f0x82_8 = 0;
                *(uint32_u *)&local_d2[50] = 0;
                v12 = v9;
                v5 = v34;
                goto L_b56;
            }
            v5 = v34;
        } else {
            a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
            v5 = *(uint32_u *)&local_d2[66];
        }
        v12 = v9;
        v9 = *(uint32_u *)&local_d2[34];
    }
    a1->f0x85_8 = a5;
    sub_14015bd30(a1, 0);
    ((void (*)(FD_ANYARGS))sub_1401639e0)(a1,   &v40);
    if (v4) {
        *(uint32_u *)&local_d2[50] = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
        goto L_b76;
    }
    v41 = a1->f0x5c_32;
    *(uint32_u *)&local_d2[34] = v9;
    if (v41 != 0) {
        v42 = (void *)a1->f0x60_64;
        v43 = (uint64_t)v41 << 3;
        v44 = 0;
        do {
            v45 = *(uint64_u *)(((char *)(v42)) + v44);
            if (v45 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v45,   &v40);
            }
            v44 = v44 + 8;
        } while (v43 != v44);
    }
    a1->f0x5c_32 = 0;
    if (a1->f0x2c_32 < v5) {
        if (a1->f0x28_32 < v5) {
            v40 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v46 = a1->f0x2c_32;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                memcpy(v40, ((void *)(a1->f0x30_64)), (uint64_t)v46 << 3);
            }
            v47 = a1->f0x30_64;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            a1->f0x30_64 = (uint64_t)v40;
            a1->f0x28_32 = v5;
        }
    }
    a1->f0x2c_32 = v5;
    *(uint32_u *)&local_d2[50] = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
    v20 = v5;
L_b56:
    if ((uint32_t)v20 == 0) {
        v48 = *(uint32_u *)&local_d2[34];
        v49 = NULL;
    } else {
        v49 = (struct s_140c53e50_35 *)sub_144f97130((uint64_t)(uint32_t)v20 * 104);
        v50 = a1->f0x5c_32;
        if (v50 != a1->f0x58_32) {
            v51 = v50;
            v52 = (void *)a1->f0x60_64;
            v48 = *(uint32_u *)&local_d2[34];
        } else {
            v53 = (v50 > 1 ? v50 >> 1 : 1) + v50;
            v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
            v54 = a1->f0x5c_32;
            if (v54 != 0) {
                memcpy(v52, ((void *)(a1->f0x60_64)), (uint64_t)v54 << 3);
                v48 = *(uint32_u *)&local_d2[34];
            } else {
                v48 = *(uint32_u *)&local_d2[34];
            }
            v55 = a1->f0x60_64;
            if (v55 != 0) {
                sub_144d9c130(v55);
                v48 = *(uint32_u *)&local_d2[34];
            }
            a1->f0x60_64 = (uint64_t)v52;
            a1->f0x58_32 = v53;
            v51 = a1->f0x5c_32;
        }
        a1->f0x5c_32 = v51 + 1;
        *(ptr_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 3)) = v49;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        ((fn_t)*(uint64_u *)&g_149095b70)(&g_149095b58, a1);
        return;
    }
    *(uint64_u *)&local_d2[2] = v12;
    *(uint32_u *)&local_d2[66] = v5;
    v56 = 0;
    v57 = 0;
    do {
        v58 = (void *)(v3->f0x8_64 + v56);
        if (*(uint8_t *)&local_d2[50] != 0 || (v57 >= (uint32_t)v12 && v57 < v48)) {
            if (v49 != NULL) {
                v49->f0x18_8 = 255;
                v49->f0x1c_32 = 0xffffffff;
                v49->f0x20_16 = 0;
                v49->f0x22_8 = 0;
                v49->f0x50_32 = 0;
                v49->f0x58_64 = 0;
            }
            v59 = ((struct s_140c53e50_35 *)(((char *)((void *)v49)) + 104));
            *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d2[10] + 48) + (v57 << 3)) = v49;
            sub_14269ac40(((struct s_14000b830_32 *)(v49)), ((struct s_14000b830_32 *)(v58)));
            v49 = v59;
        } else {
            v60 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d2[10] + 48) + (v57 << 3))));
            v60->f0x60_64 = *(uint64_u *)(((char *)(v58)) + 96);
            v61 = *(v256_u *)v58;
            v62 = *(v256_u *)(((char *)(v58)) + 32);
            *(v256_u *)(((char *)((void *)v60)) + 64) = *(v256_u *)(((char *)(v58)) + 64);
            *(v256_u *)(((char *)((void *)v60)) + 32) = v62;
            *(v256_u *)v60 = v61;
        }
        v57 = v57 + 1;
        v56 = v56 + 104;
    } while (v5 != v57);
    v5 = *(uint32_u *)&local_d2[66];
    a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
    v12 = *(uint64_u *)&local_d2[2];
    v9 = *(uint32_u *)&local_d2[34];
L_b76:
    if (v5 == 0) {
        ((fn_t)*(uint64_u *)&g_149095b70)(&g_149095b58, a1);
        return;
    }
    v63 = a1->f0x2c_32;
    v64 = (void *)a1->f0x30_64;
    v65 = (uint32_t)v12;
    v66 = (uint32_t)v9;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    do {
        v70 = ((struct s_140070340_33 *)(*(ptr_u *)(((char *)(v64)) + (v67 << 3))));
        if (*(uint8_t *)&local_d2[50] == 0 && (v67 < v65 || v67 >= v66)) {
            v68 = v68 + v70->f0x60_16;
        }
        v71 = v69 + v70->f0x60_16;
        v67 = v67 + 1;
        v69 = v71;
    } while (v5 != v67);
    if (v71 == 0) {
        ((fn_t)*(uint64_u *)&g_149095b70)(&g_149095b58, a1);
        return;
    }
    v72 = *(ptr_u *)&local_13c[36];
    v73 = a1->f0x84_8;
    v74 = (v9 & 0xffffffffffffff00) | v73;
    *(uint64_u *)&local_228[32] = v66;
    *(uint64_u *)&local_228[24] = v65;
    v75 = *(uint128_t *)(((char *)(v72)) + 96);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v_shuffle32x4(v75, *(uint128_u *)(((char *)(v72)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v77 = movemask32x4(v_fcmp_oeq32x4(v76, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v78 = (uint8_t)v77 & 7;
    *(uint32_u *)&local_10c[40] = ((uint64_t)v77 & 0xffffffffffffff00) | v78;
    a1->f0x84_8 = v78 != 7;
    v79 = VCALL(v72, 126)(v72, v67, v70, v65);
    v80 = (uint32_t)v79;
    *(uint16_u *)local_d2 = 0xffff;
    v81 = v63 + v80 + 4;
    if (v81 == 0) {
        *(uint64_u *)&local_10c[44] = 0;
    } else {
        v82 = (uint32_t)((uint64_t)v81 * 40 + 15) & 0xfffffff0;
        __chkstk();
        v11 = v11 - v82;
        *(uint64_u *)&local_10c[44] = v11;
    }
    v83 = (uint32_t)v71 * 112;
    __chkstk();
    v84 = v11 - v83;
    v85 = ~v73 | *(uint8_t *)&local_d2[50];
    v86 = ((uint64_t)v74 & 0xffffffffffffff00) | v85;
    v87 = *(uint8_t *)&local_10c[40] == 7 ? 0 : (uint32_t)v68;
    if ((v85 & 1) != 0) {
        v88 = v84;
        v89 = 0;
        v90 = 0;
    } else if (v87 == 0) {
        v88 = v84;
        v89 = 0;
        v90 = 0;
    } else {
        v91 = (((uint64_t)(v87 * 100 + 74) * 0x369d037) >> 32) - 1;
        v92 = (v91 >> 1) | v91;
        v93 = (v92 >> 2) | v92;
        v94 = (v93 >> 4) | v93;
        v95 = (v94 >> 8) | v94;
        v90 = ((v95 >> 16) | v95) + 1;
        v96 = v90 << 4;
        __chkstk();
        v88 = v84 - v96;
        v97 = (uint32_t)v90;
        v98 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v99 = (v97 + 3) & 0xfffffffffffffffc;
        v100 = zext256_64(v97 - 1);
        v101 = v_shuffle64x4(v100, v100, 0, 0, 0, 0);
        v102 = trunc128_256(v101) ^ u128(0x8000000000000000, 0x8000000000000000);
        v103 = xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v104 = 0;
        v86 = v88 + 48;
        do {
            v105 = v_shuffle64x4(zext256_64(v104), zext256_64(v104), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v102) & 1) != 0) {
                *(uint64_u *)(v86 - 48) = 0;
            }
            v106 = or256(v105, v256(0x3, 0x2, 0x1, 0x0));
            v107 = v_sgt64x2(trunc128_256(v106) ^ u128(0x8000000000000000, 0x8000000000000000), v102);
            if (((uint8_t)((v_shuffle32x4(v107, v107, 2, 2, 2, 2) ^ v98) >> 32) & 1) != 0) {
                *(uint64_u *)(v86 - 32) = 0;
            }
            v108 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v103);
            v109 = extract64_256(v108, 128);
            if (((uint8_t)((v_shuffle64x2(v109, v109, 0, 0) ^ v98) >> 64) & 1) != 0) {
                *(uint64_u *)(v86 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v108, 128), extract128_256(v108, 128), 2, 2, 2, 2) ^ v98) >> 96) & 1) != 0) {
                *(uint64_u *)v86 = 0;
            }
            v104 = v104 + 4;
            v86 = v86 + 64;
        } while (v99 != v104);
        v89 = v88;
    }
    if ((uint16_t)v79 == 0) {
        *(uint64_u *)&local_13c[20] = 0;
    } else {
        v110 = (uint64_t)(uint16_t)v79 << 1;
        v111 = (uint32_t)(v110 + 15) & 0xfffffff0;
        __chkstk();
        v88 = v88 - v111;
        *(uint64_u *)&local_13c[20] = v88;
        memset(((void *)(v88)), (v86 & 0xffffffffffffff00) | 255, v110);
        v80 = __clobbered_rcx;
        v86 = __clobbered_rdx;
    }
    *(uint64_u *)&local_13c[12] = 0;
    if (v63 == 0) {
        *(uint64_u *)&local_1ac[28] = 0;
        *(uint64_u *)&local_1f0[16] = 0;
    } else {
        v112 = (uint64_t)v63 << 1;
        v113 = (v112 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v88 = v88 - v113;
        *(uint64_u *)&local_1ac[28] = v88;
        memset(((void *)(v88)), (v86 & 0xffffffffffffff00) | 255, v112);
        *(uint64_u *)&local_1f0[16] = v63;
        v80 = __clobbered_rcx;
    }
    v114 = *(uint8_t *)&local_d2[50];
    *(uint64_u *)&local_d2[26] = v84;
    *(uint8_t *)&local_d2[65] = v73;
    if (v114 != 0) {
        v115 = v63;
        v116 = 0;
    } else if (a1->f0xc_32 == 0) {
        v115 = v63;
        v116 = 0;
    } else {
        v117 = *(uint8_t *)&local_10c[40];
        *(uint64_u *)&local_10c[4] = v63;
        *(uint64_u *)&local_13c[12] = 0;
        *(uint64_u *)&local_d2[34] = v89 + 48;
        *(uint8_t *)&local_10c[20] = (v117 != 7) & v73;
        *(v256_u *)&local_1f0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v116 = 0;
        do {
            v118 = *(ptr_u *)&local_10c[44];
            v119 = ((struct s_140c53e50_40 *)(*(ptr_u *)(a1->f0x10_64 + (v116 << 3))));
            v120 = ((char *)(v118)) + v116 * 40;
            if (v118 != NULL) {
                *(uint32_u *)(((char *)(v120)) + 8) = 0;
                *(uint8_t *)(((char *)(v120)) + 12) = 255;
                *(uint32_u *)(((char *)(v120)) + 16) = 0xffffffff;
                *(uint16_u *)(((char *)(v120)) + 20) = 0;
                *(uint8_t *)(((char *)(v120)) + 22) = 0;
                *(uint8_t *)(((char *)(v120)) + 33) = 0;
            }
            *(uint8_t *)(((char *)(v120)) + 32) = 1;
            *(uint32_u *)v120 = 0;
            v121 = *(uint8_t *)&local_10c[20];
            *(ptr_u *)&local_10c[12] = v120;
            *(uint16_u *)(((char *)(v120)) + 4) = v119->f0x18_16;
            *(uint32_u *)(((char *)(v120)) + 8) = v119->f0x1c_32;
            *(uint64_u *)(((char *)(v120)) + 12) = v119->f0x48_64;
            *(uint32_u *)(((char *)(v120)) + 20) = v119->f0x50_32;
            *(uint64_u *)(((char *)(v120)) + 24) = *(uint64_u *)(v119->f0x8_64 + 144);
            if (v121 != 0) {
                v122 = v119->f0x20_16;
                v123 = v119->f0x22_16;
                if (v123 != v122) {
                    *(ptr_u *)&local_d2[18] = v119;
                    *(uint64_u *)&local_d2[66] = (uint16_t)(v123 - v122);
                    v124 = 0;
                    do {
                        v125 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&local_d2[10] + 32) + ((uint32_t)((uint64_t)(uint16_t)(v119->f0x20_16 + (uint16_t)v124) * 5) << 4) + 48);
                        *(uint64_u *)&local_d2[2] = *(uint64_u *)(*(uint64_u *)(v119->f0x8_64 + 112) + (v124 << 3));
                        *(uint128_t *)local_188 = v125;
                        v126 = sub_144db9200(((struct s_140008d40_0 *)(local_188)), 16);
                        v127 = ((v126 >> 33) ^ v126) * 0xff51afd7ed558ccd;
                        v128 = ((v127 >> 33) ^ v127) * 0xc4ceb9fe1a85ec53;
                        v129 = (uint32_t)(v128 >> 33) ^ (uint32_t)v128;
                        v130 = (uint32_t)v90;
                        if ((uint32_t)v90 == 0) {
                            __trap("bp");
                        }
                        v131 = (uint32_t)v90 - 1;
                        v132 = v131 & v129;
                        v133 = v89 + (v132 << 4);
                        v134 = *(uint64_u *)v133;
                        if (v134 != v126) {
                            while (v134 != 0) {
                                v132 = (uint32_t)((v133 - v89 + 16) >> 4) & v131;
                                v133 = v89 + (v132 << 4);
                                v134 = *(uint64_u *)v133;
                                if (v134 == v126) goto L_b138;
                            }
                            if (*(uint32_u *)&local_13c[12] == (uint32_t)v90 * 75 / 100) {
                                __trap("bp");
                            }
                            *(uint64_u *)v133 = v126;
                            *(uint64_u *)&local_13c[12] = (uint32_t)*(uint64_u *)&local_13c[12] + 1;
                            v135 = (uint32_t)((v133 - v89) >> 4);
                            if ((uint32_t)v90 == v135) {
                                v136 = *(uint64_u *)&local_d2[2];
                                v119 = ((struct s_140c53e50_40 *)(*(ptr_u *)&local_d2[18]));
                                v132 = v130;
                                goto continue_b144;
                            }
                            v119 = ((struct s_140c53e50_40 *)(*(ptr_u *)&local_d2[18]));
                            v136 = *(uint64_u *)&local_d2[2];
                            v132 = v135;
                            for (;;) {
                                if (*(uint64_u *)(v89 + ((uint64_t)(uint32_t)v132 << 4)) != 0) goto continue_b144;
                                v137 = (uint32_t)v132 + 1;
                                if ((uint32_t)v90 == v137) {
                                    v132 = v130;
                                    goto continue_b144;
                                }
                                v132 = v137;
                            }
                        }
                    L_b138:
                        if ((uint32_t)v90 == (uint32_t)v132) {
                            v136 = *(uint64_u *)&local_d2[2];
                            v119 = ((struct s_140c53e50_40 *)(*(ptr_u *)&local_d2[18]));
                            v132 = v130;
                            goto continue_b144;
                        }
                        v119 = ((struct s_140c53e50_40 *)(*(ptr_u *)&local_d2[18]));
                        v136 = *(uint64_u *)&local_d2[2];
                        for (;;) {
                            if (*(uint64_u *)(v89 + ((uint64_t)(uint32_t)v132 << 4)) != 0) break;
                            v138 = (uint32_t)v132 + 1;
                            if ((uint32_t)v90 == v138) {
                                v132 = v130;
                                break;
                            }
                            v132 = v138;
                        }
                    continue_b144:
                        v124 = v124 + 1;
                        *(uint64_u *)(v89 + ((uint64_t)(uint32_t)v132 << 4) + 8) = v136;
                        v90 = v130;
                    } while (v124 != *(uint64_u *)&local_d2[66]);
                    v90 = v130;
                }
            }
            if ((v119->f0x54_8 & 0x40) != 0) {
                *(uint16_u *)local_d2 = v116;
            }
            v139 = *(uint16_u *)(*(uint64_u *)&local_10c[12] + 4);
            if (v139 <= 0xfffd) {
                *(uint16_u *)(*(uint64_u *)&local_13c[20] + ((uint64_t)v139 << 1)) = v116;
            }
            if (v119->f0x48_8 != 255) {
                v80 = (uint64_t)&v119->f0x48_8;
                goto continue_b154;
            }
            v140 = v119->f0x4c_32;
            if (v140 == -1) {
                if (v139 != 0xfffe || v119->f0x50_8 == 0) {
                    v80 = v140;
                } else {
                    *(uint16_u *)*(uint64_u *)&local_13c[20] = v116;
                    v80 = v140;
                }
            } else {
                *(uint16_u *)(*(uint64_u *)&local_1ac[28] + ((uint64_t)v140 << 1)) = v116;
                v80 = v140;
            }
        continue_b154:
            a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
            v116 = v116 + 1;
        } while (v116 < a1->f0xc_32);
        v115 = *(uint64_u *)&local_10c[4];
    }
    *(uint64_u *)&local_188[40] = v90;
    if (v115 == 0) {
        *(uint32_u *)&local_1f0[24] = 0;
        *(uint32_u *)&local_13c[32] = 0;
    } else {
        v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
        *(uint64_u *)&local_10c[28] = 0;
        *(uint32_u *)&local_13c[32] = 0;
        *(uint32_u *)&local_1f0[24] = 0;
        *(ptr_u *)&local_228[8] = ((char *)((void *)a1)) + 124;
        do {
            v142 = *(uint8_t *)&local_d2[50];
            *(uint64_u *)&local_10c[12] = v116;
            if (v142 == 0) {
                v143 = *(uint64_u *)&local_10c[28];
                *(uint32_u *)&local_10c[4] = (v80 & 0xffffffffffffff00) | ((v143 >= *(uint64_u *)&local_228[32]) | (v143 < *(uint64_u *)&local_228[24]));
            } else {
                v143 = *(uint64_u *)&local_10c[28];
                *(uint32_u *)&local_10c[4] = 0;
            }
            v144 = ((struct s_140c53e50_45 *)(*(ptr_u *)(a1->f0x30_64 + (v143 << 3))));
            v145 = (struct s_140c53e50_46 *)v144->f0x30_64;
            if (v145 == NULL) {
                v146 = ((char *)((void *)v144)) + 96;
            } else {
                v146 = (void *)(*(uint64_u *)(v145->f0x10_64 + 32) + 154);
            }
            v147 = *(uint16_u *)v146;
            *(uint64_u *)&local_d2[18] = v147;
            if (v147 == 0) goto continue_b226;
            v148 = *(uint64_u *)&local_1ac[28];
            *(ptr_u *)&local_10c[20] = ((char *)((void *)v144)) + 24;
            *(uint64_u *)&local_1f0[8] = v148 + (v143 << 1);
            v149 = 0;
            do {
                v150 = (struct s_140c53e50_46 *)v144->f0x30_64;
                if (v150 == NULL) {
                    v151 = v149;
                } else {
                    v151 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v150->f0x10_64 + 32) + 112) + (v149 << 3)) + 18);
                }
                v152 = v144->f0x38_64;
                *(uint8_t *)&local_d2[34] = v144->f0x62_8;
                v153 = v144->f0x58_64;
                *(uint32_u *)local_13c = 0;
                v154 = v152 != 0;
                *(uint64_u *)&local_d2[2] = v153;
                *(ptr_u *)(v88 - 16) = local_13c;
                sub_14269ac70(v144, v151, local_228, local_188, __unset(stack_28));
                v155 = ((struct s_1407c7bb0_34 *)(*(ptr_u *)local_228));
                if (v155 == NULL) goto continue_b225;
                *(uint8_t *)&local_d2[66] = v154;
                v156 = *(uint32_u *)local_13c;
                v157 = ((struct class_146699e40 *)(*(ptr_u *)&local_13c[4]));
                *(uint32_u *)local_10c = 0xffffffff;
                if (__builtin_expect(!!(v157 == NULL), 1)) {
                    v158 = sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_1ac[4])), v156, local_10c);
                    v159 = (uint64_t)local_10c;
                } else {
                    v158 = sub_1400746e0(v157, v156, local_10c);
                    v159 = __clobbered_r8;
                }
                if ((uint8_t)v158 == 0) goto continue_b225;
                if (__builtin_expect(!!(v141 == NULL), 1)) {
                    v160 = 0xffff;
                } else {
                    v161 = *(uint32_u *)local_10c;
                    v162 = v141->f0x1c4_32;
                    if (v162 <= v161) {
                        v163 = ((struct s_140c53e50_59 *)(*(ptr_u *)(*(uint64_u *)&local_d2[42] + 256)));
                        v164 = v163->f0x1a0_64;
                        *(ptr_u *)&local_1ac[12] = v163;
                        *(uint64_u *)&local_1ac[20] = v164;
                        if (v164 == 0) {
                            v165 = ((struct s_140c53e50_58 *)(*(ptr_u *)(*(uint64_u *)&local_d2[42] + 1128)));
                            if (v165 == NULL) {
                                v165 = ((struct s_140c53e50_58 *)(*(ptr_u *)(*(uint64_u *)&local_d2[42] + 1184)));
                            }
                            v163 = (struct s_140c53e50_59 *)v165->f0x100_64;
                        }
                        if (*(int32_u *)(v163->f0x178_64 + 468) <= v161) {
                            v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
                            goto continue_b225;
                        }
                        v166 = (uint32_t)v161;
                        do {
                            if (*(uint64_u *)&local_1ac[20] != 0) {
                                v167 = ((struct s_140034470_41 *)(*(ptr_u *)&local_1ac[12]));
                            } else {
                                v168 = ((struct s_140c53e50_66 *)(*(ptr_u *)(*(uint64_u *)&local_d2[42] + 1128)));
                                if (v168 == NULL) {
                                    v168 = ((struct s_140c53e50_66 *)(*(ptr_u *)(*(uint64_u *)&local_d2[42] + 1184)));
                                }
                                v167 = (struct s_140c53e50_64 *)v168->f0x100_64;
                            }
                            v166 = sub_144e2c200(((struct class_146699e40 *)(v167->f0x178_64)), (uint32_t)v166);
                            if ((uint32_t)v166 == -1) {
                                v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
                                goto continue_b225;
                            }
                        } while ((int32_t)v166 >= v162);
                        v159 = __clobbered_r8;
                    } else {
                        v166 = (uint32_t)v161;
                    }
                    v169 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_d2[42] + 456) + (uint64_t)(uint32_t)v166 * 6 + 2);
                    if (v169 == 0xffff) {
                        v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
                        goto continue_b225;
                    }
                    v160 = v169;
                }
                v170 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_10c[20]));
                *(uint32_u *)&local_158[8] = v170->f0x8_32;
                *(uint64_u *)local_158 = v170->f0x0_64;
                v171 = v144->f0x28_64;
                if (v171 != 0) {
                    *(uint64_u *)local_200 = *(uint64_u *)&local_d2[2];
                    v172 = *(uint8_t *)&local_d2[34];
                    *(uint16_u *)&local_200[8] = v151;
                    *(uint8_t *)&local_200[10] = v172;
                    *(uint8_t *)&local_200[11] = *(uint8_t *)&local_d2[66];
                    *(uint32_u *)&local_200[12] = 0;
                    ((fn_t)v171)(v144, local_200, local_158);
                    v159 = __clobbered_r8;
                }
                v173 = *(uint8_t *)local_158;
                if (__builtin_expect(!!(v173 == -2), 0)) {
                    v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
                } else {
                    if (v173 != -1) {
                        v174 = *(uint64_u *)&local_228[8] + ((int64_t)v173 << 1);
                        v175 = (v159 & 0xffffffffffff0000) | 0xfffe;
                    } else {
                        v175 = (v159 & 0xffffffffffff0000) | 0xfffe;
                        if (v144->f0x22_8 == 0) {
                            v176 = *(uint8_t *)&local_158[8];
                            if (((*(uint64_u *)&local_d2[42] != 0) & v176) != 1) {
                                v174 = v176 != 0 ? *(uint64_u *)&local_13c[20] : (uint64_t)local_d2;
                            } else {
                                sub_144e25b10(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)&local_d2[42] + 256))), ((struct s_1402c5990_0 *)(local_1f0)), v160);
                                v175 = *(uint16_u *)&local_1f0[4];
                                v174 = *(uint64_u *)&local_13c[20] + (v175 << 1);
                            }
                        } else {
                            v174 = *(uint64_u *)&local_1f0[8];
                        }
                    }
                    v177 = *(uint16_u *)v174;
                    if (v177 == -1) {
                        if (*(uint8_t *)&local_10c[4] != 0) {
                            __trap("bp");
                        }
                        v178 = *(uint64_u *)&local_10c[12];
                        v179 = *(ptr_u *)&local_10c[44];
                        v180 = v178;
                        *(uint16_u *)v174 = v178;
                        v181 = ((char *)(v179)) + v180 * 40;
                        if (v179 != NULL) {
                            *(uint32_u *)(((char *)(v181)) + 8) = 0;
                            *(uint8_t *)(((char *)(v181)) + 12) = 255;
                            *(uint32_u *)(((char *)(v181)) + 16) = 0xffffffff;
                            *(uint16_u *)(((char *)(v181)) + 20) = 0;
                            *(uint8_t *)(((char *)(v181)) + 22) = 0;
                            *(uint16_u *)(((char *)(v181)) + 32) = 0;
                        }
                        *(uint32_u *)v181 = 0;
                        *(uint16_u *)(((char *)(v181)) + 4) = v175;
                        if (v144->f0x22_8 == 1) {
                            v182 = (struct s_140c53e50_46 *)v144->f0x30_64;
                            *(uint64_u *)&local_228[16] = v180;
                            *(uint64_u *)&local_1ac[20] = v174;
                            *(uint64_u *)&local_1ac[12] = v175;
                            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_13c[4])), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v182->f0x18_64 + 24) + 40) + 28), local_1ac) != 0) {
                                v183 = sub_144da5a50(((struct class_146699e40 *)(*(uint64_u *)&local_13c[4])), *(uint32_u *)local_1ac);
                                if ((uint32_t)v183 != -1) {
                                    *(uint32_u *)(((char *)(v181)) + 8) = *(uint32_u *)(((char *)(sub_144da1090(((void *)(*(uint64_u *)&local_13c[4])), (uint32_t)v183, local_1f0))) + 28);
                                }
                            }
                            v174 = *(uint64_u *)&local_1ac[20];
                            v180 = *(uint64_u *)&local_228[16];
                            v175 = *(uint64_u *)&local_1ac[12];
                        }
                        v184 = *(uint64_u *)&local_10c[12];
                        v185 = *(uint32_u *)&local_158[8];
                        *(uint32_u *)&local_13c[32] = *(uint32_u *)&local_13c[32] + 1;
                        *(uint32_u *)(((char *)(v181)) + 20) = v185;
                        *(uint64_u *)&local_10c[12] = v184 + 1;
                        *(uint64_u *)(((char *)(v181)) + 12) = *(uint64_u *)local_158;
                        *(uint64_u *)(((char *)(v181)) + 24) = 0;
                        if (v144->f0x22_8 != 1 || v174 != *(uint64_u *)&local_1f0[8] || v144->f0x30_64 == 0 || *(uint8_t *)&local_158[8] != 1) {
                            *(uint32_u *)(((char *)(v181)) + 16) = 0xffffffff;
                            *(uint8_t *)(((char *)(v181)) + 22) = 0;
                        } else {
                            *(uint32_u *)(((char *)(v181)) + 16) = *(uint64_u *)&local_10c[28];
                            *(uint8_t *)(((char *)(v181)) + 22) = 1;
                        }
                    } else {
                        v180 = (uint32_t)v177;
                    }
                    v186 = *(uint32_u *)&local_10c[4];
                    v141 = ((struct s_140085df0_32 *)(*(ptr_u *)&local_d2[42]));
                    v187 = (uint64_t)*(uint32_u *)&local_1f0[24] * 112;
                    v188 = *(uint64_u *)&local_d2[26] + v187;
                    *(uint64_u *)(v188 + 48) = 0;
                    *(uint64_u *)(v188 + 56) = 0xffffff;
                    *(uint32_u *)(v188 + 88) = 0;
                    *(uint8_t *)(v188 + 104) = v186;
                    if (v155->f0x18_32 != 0) {
                        v189 = *(uint64_u *)&local_10c[44] + v180 * 40 + 2;
                        *(uint16_u *)v189 = *(uint16_u *)v189 + 1;
                    }
                    v190 = v187 + *(uint64_u *)&local_d2[26];
                    v191 = *(v256_u *)local_188;
                    *(uint16_u *)(v190 + 80) = v175;
                    v192 = *(uint16_u *)local_10c;
                    *(uint16_u *)(v190 + 82) = *(uint16_u *)v174;
                    v193 = *(uint64_u *)&local_d2[2];
                    *(uint16_u *)(v190 + 84) = 0xffff;
                    *(v256_u *)v190 = v191;
                    *(ptr_u *)(v190 + 32) = v144;
                    *(ptr_u *)(v190 + 40) = v155;
                    *(uint8_t *)(v190 + 72) = 0;
                    *(uint16_u *)(v190 + 64) = v192;
                    *(uint32_u *)(v190 + 66) = 0xffffffff;
                    *(uint16_u *)(v190 + 70) = 0xffff;
                    *(uint64_u *)(v190 + 48) = v193;
                    v194 = *(uint8_t *)&local_d2[34];
                    *(uint16_u *)(v190 + 56) = v151;
                    *(uint8_t *)(v190 + 58) = v194;
                    *(uint8_t *)(v190 + 59) = *(uint8_t *)&local_d2[66];
                    *(uint32_u *)(v190 + 60) = 0;
                    *(uint32_u *)(v190 + 28) = v156;
                    *(uint32_u *)(v190 + 88) = v155->f0x18_32;
                    v195 = v155->f0x10_8;
                    if (v195 > 14) {
                        v196 = 0;
                    } else {
                        v196 = *(uint64_u *)(g_146209420 + ((uint64_t)v195 << 3));
                    }
                    *(uint32_u *)&local_1f0[24] = *(uint32_u *)&local_1f0[24] + 1;
                    *(uint64_u *)(v190 + 96) = v196;
                }
            continue_b225:
                v149 = v149 + 1;
            } while (v149 != *(uint64_u *)&local_d2[18]);
        continue_b226:
            a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
            v116 = *(uint64_u *)&local_10c[12];
            v80 = *(uint64_u *)&local_10c[28] + 1;
            *(uint64_u *)&local_10c[28] = v80;
        } while (v80 != *(uint64_u *)&local_1f0[16]);
    }
    v197 = (uint32_t)v116;
    *(uint64_u *)&local_10c[12] = v116;
    if ((uint32_t)v116 != 0) {
        v198 = ((struct s_140c53e50_68 *)(*(ptr_u *)&local_10c[44]));
        v199 = ((char *)((void *)v198)) + v197 * 40;
        do {
            if (__builtin_expect(!!(v198->f0x2_16 == 0 || v198->f0x16_8 != 0), 1)) {
                if (__builtin_expect(!!(v198->f0x18_64 != 0), 0)) {
                    v198->f0x18_64 = 0;
                    v198->f0x21_8 = 1;
                }
            } else {
                v200 = (struct s_140c53e50_69 *)v198->f0x18_64;
                if (__builtin_expect(!!(v200 == NULL), 1)) {
                    v200 = (struct s_140c53e50_69 *)sub_144f97130(16);
                    if (v200 != NULL) {
                        *(uint128_u *)v200 = 0;
                    }
                    v198->f0x18_64 = (uint64_t)v200;
                    v201 = 0;
                    v202 = v200;
                } else {
                    v203 = v200->f0x0_32;
                    if (v203 == 0) {
                        v201 = 0;
                        v202 = v200;
                    } else {
                        v204 = (void *)v200->f0x8_64;
                        v205 = ((uint64_t)v203 << 4) + ((uint64_t)v203 << 7);
                        v206 = 0;
                        do {
                            v207 = ((char *)(v204)) + v206;
                            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                                *(uint8_t *)v207 = 128;
                            }
                            v208 = ((char *)(v207)) + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                                *(uint8_t *)v208 = 128;
                            }
                            v209 = ((char *)(v207)) + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                *(uint8_t *)v209 = 128;
                            }
                            v210 = ((char *)(v207)) + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                *(uint8_t *)v210 = 128;
                            }
                            v211 = ((char *)(v207)) + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                *(uint8_t *)v211 = 128;
                            }
                            v212 = ((char *)(v207)) + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                                *(uint8_t *)v212 = 128;
                            }
                            v213 = ((char *)(v207)) + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                                *(uint8_t *)v213 = 128;
                            }
                            v214 = ((char *)(v207)) + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                                *(uint8_t *)v214 = 128;
                            }
                            v215 = ((char *)(v207)) + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                                *(uint8_t *)v215 = 128;
                            }
                            v216 = ((char *)(v207)) + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                                *(uint8_t *)v216 = 128;
                            }
                            v217 = ((char *)(v207)) + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                *(uint8_t *)v217 = 128;
                            }
                            v218 = ((char *)(v207)) + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                *(uint8_t *)v218 = 128;
                            }
                            v219 = ((char *)(v207)) + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                *(uint8_t *)v219 = 128;
                            }
                            v220 = ((char *)(v207)) + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                *(uint8_t *)v220 = 128;
                            }
                            v221 = ((char *)(v207)) + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                *(uint8_t *)v221 = 128;
                            }
                            v222 = ((char *)(v207)) + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                *(uint8_t *)v222 = 128;
                            }
                            v206 = v206 + 144;
                        } while (v205 != v206);
                        v202 = (struct s_140c53e50_69 *)v198->f0x18_64;
                        v201 = v202->f0x0_32;
                    }
                }
                v200->f0x4_32 = 0;
                v223 = v198->f0x2_16;
                if (v201 * 1392 / 100 < v223) {
                    sub_140793a90(v202, v223);
                }
            }
            v198 = ((struct s_140c53e50_68 *)(((char *)((void *)v198)) + 40));
        } while (v198 != v199);
    }
    v224 = *(uint32_u *)&local_1f0[24];
    *(uint64_u *)&local_d2[34] = v197;
    v225 = v224 & 0xffff;
    *(uint32_u *)&local_1f0[24] = v225;
    *(uint64_u *)&local_d2[2] = v225;
    if (__builtin_expect(!!(v225 == 0), 0)) {
        *(uint64_u *)&local_10c[28] = 0;
        *(uint64_u *)&local_10c[20] = 0;
        v226 = 0;
    } else {
        v227 = *(uint8_t *)&local_10c[40];
        v228 = *(uint64_u *)&local_188[40];
        *(uint64_u *)&local_10c[20] = 0;
        *(uint64_u *)&local_10c[28] = 0;
        *(uint64_u *)&local_d2[66] = v89 + 16;
        *(uint8_t *)&local_d2[18] = (v227 != 7) & *(uint8_t *)&local_d2[65];
        *(uint64_u *)&local_d2[42] = (uint32_t)(v228 - 1);
        v229 = 0;
        v226 = 0;
        do {
            v230 = v229 * 112;
            v231 = *(uint64_u *)&local_d2[26] + v230;
            v232 = *(uint32_u *)(v231 + 88);
            v233 = *(uint64_u *)&local_10c[44] + (uint64_t)*(uint16_u *)(v231 + 82) * 40;
            if (v232 != 0) {
                v234 = ((struct s_1400598b0_0 *)(*(ptr_u *)(v233 + 24)));
                if (v234 != NULL) {
                    v235 = v234->f0x0_32;
                    *(uint64_u *)&local_d2[50] = v226;
                    if (v235 == 0) {
                        v236 = (void *)v234->f0x8_64;
                        v237 = v235 << 4;
                    } else {
                        v236 = (void *)v234->f0x8_64;
                        v238 = v235 - 1;
                        v239 = (uint8_t)v232 & 0x7f;
                        v240 = v232 >> 7;
                        for (;;) {
                            v241 = v240 & v238;
                            v242 = ((char *)(v236)) + (uint64_t)v241 * 144;
                            v243 = *(uint128_t *)v242;
                            v244 = movemask8x16(v_eq8x16(v243, v_shuffle8x16(v239, v239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v244 != 0), 1)) {
                                v245 = (uint16_t)v244;
                                do {
                                    v246 = ctz32(v245);
                                    if (*(uint32_u *)(((char *)(v242)) + ((uint64_t)v246 << 3) + 16) != v232) goto continue_140c55670;
                                    v247 = v246 | (v241 << 4);
                                    if (v247 == -1) {
                                        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                        v237 = v235 << 4;
                                        goto L_b299;
                                    }
                                    a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                    v248 = v235 << 4;
                                    if (v247 == v248) {
                                        v237 = v247;
                                        goto L_b299;
                                    }
                                    v237 = v247;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v236)) + (uint64_t)(v237 >> 4) * 144 + (v237 & 0xf)))) goto L_b299;
                                        v249 = v237 + 1;
                                        if (v248 == v249) {
                                            v237 = v248;
                                            goto L_b299;
                                        }
                                        v237 = v249;
                                    }
                                continue_140c55670:
                                    v250 = (v245 - 1) & v245;
                                    v245 = v250;
                                } while (v245 != 0);
                            }
                            if (movemask8x16(v_select8x16(v243, v_neg8x16(v243), v243) & v_ne8x16(v243, 0)) != 0) break;
                            v240 = v241 + 1;
                        }
                        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                        v237 = v235 << 4;
                    }
                L_b299:
                    v251 = (uint64_t)(v237 >> 4) * 144 + ((uint64_t)(v237 & 0xf) << 3);
                    if (__builtin_expect(!!(v251 != (uint64_t)(v235 << 4) * 9), 1)) {
                        v252 = (uint64_t)v236 + (v251 + 16) + 4;
                        v253 = *(uint64_u *)&local_d2[26] + (uint64_t)*(uint16_u *)v252 * 112;
                        if (*(uint8_t *)(*(uint64_u *)(v231 + 32) + 99) <= *(uint8_t *)(*(uint64_u *)(v253 + 32) + 99)) {
                            v226 = *(uint64_u *)&local_d2[50];
                            v197 = *(uint64_u *)&local_d2[34];
                            goto continue_b319;
                        }
                        *(uint16_u *)v252 = v229;
                        v254 = *(uint64_u *)&local_d2[50];
                        v197 = *(uint64_u *)&local_d2[34];
                        v255 = (void *)(v253 + 66);
                        *(uint16_u *)(v231 + 66) = *(uint16_u *)v255;
                        *(uint16_u *)v255 = 0xffff;
                        v256 = (void *)(v253 + 84);
                        *(uint16_u *)(v231 + 84) = *(uint16_u *)v256;
                        *(uint16_u *)v256 = 0xffff;
                        v257 = *(uint64_u *)(v231 + 96);
                        v258 = *(uint64_u *)(v253 + 96);
                        *(uint64_u *)&local_10c[20] = (*(uint8_t *)(v231 + 104) != 0 ? 0 : v257) + *(uint64_u *)&local_10c[20] - (*(uint8_t *)(v253 + 104) != 0 ? 0 : v258);
                        v226 = v254 + v257 - v258;
                        goto continue_b319;
                    }
                    v259 = (void *)(*(uint64_u *)&local_d2[26] + v230 + 88);
                    sub_1413b86f0(v234, ((struct s_1400155c0_1 *)(local_188)), v259);
                    v260 = *(uint32_u *)&local_188[12];
                    v261 = *(ptr_u *)local_188;
                    v262 = v260 & 0xf;
                    v263 = v260 >> 4;
                    if (*(uint8_t *)&local_188[16] == 1) {
                        *(uint32_u *)(((char *)(v261)) + v263 * 144 + (v262 << 3) + 16) = *(uint32_u *)v259;
                    }
                    v226 = *(uint64_u *)&local_d2[50];
                    *(uint16_u *)(((char *)(v261)) + v263 * 144 + (v262 << 3) + 20) = v229;
                }
            }
            v264 = *(uint32_u *)v233;
            *(uint16_u *)(v231 + 66) = v264;
            *(uint16_u *)(v231 + 84) = v264;
            *(uint16_u *)v233 = v264 + 1;
            v265 = (void *)(v231 + 96);
            v266 = *(uint64_u *)v265;
            v226 = v226 + v266;
            if (__builtin_expect(!!(*(uint8_t *)(v231 + 104) == 0), 0)) {
                *(uint64_u *)&local_10c[20] = *(uint64_u *)&local_10c[20] + v266;
                v197 = *(uint64_u *)&local_d2[34];
            } else {
                v197 = *(uint64_u *)&local_d2[34];
                if (*(uint8_t *)&local_d2[18] == 0) goto continue_b319;
                *(uint128_t *)local_188 = *(uint128_u *)(v231 + 48);
                v267 = sub_144db9200(((struct s_140008d40_0 *)(local_188)), 16);
                v268 = *(uint64_u *)&local_d2[66];
                if (v267 == 0) {
                    v269 = *(uint64_u *)v265;
                    *(uint64_u *)&local_10c[28] = *(uint64_u *)&local_10c[28] + v269;
                } else {
                    if (*(uint32_u *)&local_188[40] == 0) {
                        v270 = *(uint64_u *)v265;
                    } else {
                        v271 = ((v267 >> 33) ^ v267) * 0xff51afd7ed558ccd;
                        v272 = ((v271 >> 33) ^ v271) * 0xc4ceb9fe1a85ec53;
                        v273 = *(uint64_u *)&local_d2[42];
                        v274 = ((uint32_t)(v272 >> 33) ^ (uint32_t)v272) & v273;
                        v275 = v274 << 4;
                        v276 = *(uint64_u *)(v89 + v275);
                        if (__builtin_expect(!!(((v276 == v267) | (v276 == 0)) != 0), 0)) {
                            v277 = v276 != 0;
                        } else {
                            do {
                                v274 = v273 & (uint32_t)(((v274 << 4) + v268 - v89) >> 4);
                                v278 = v274 << 4;
                                v279 = *(uint64_u *)(v89 + v278);
                                v277 = v279 != 0;
                            } while (v279 != 0 && v279 != v267);
                        }
                        if (v277 == 0) {
                            v270 = *(uint64_u *)v265;
                        } else {
                            v270 = 0;
                        }
                    }
                    *(uint64_u *)&local_10c[28] = *(uint64_u *)&local_10c[28] + v270;
                }
            }
        continue_b319:
            v229 = v229 + 1;
        } while (v229 != *(uint64_u *)&local_d2[2]);
    }
    v280 = *(uint32_u *)&local_13c[32];
    *(uint64_u *)&local_d2[50] = v226;
    if (v280 == 0) {
        v281 = *(uint64_u *)&local_d2[26];
        *(uint64_u *)&local_d2[18] = 0;
    } else {
        v282 = sub_144f97130((uint64_t)v280 * 88);
        v283 = a1->f0x4c_32;
        *(uint64_u *)&local_d2[18] = v282;
        if (v283 != a1->f0x48_32) {
            v284 = v283;
            v285 = (void *)a1->f0x50_64;
            v226 = *(uint64_u *)&local_d2[50];
            v281 = *(uint64_u *)&local_d2[26];
        } else {
            v286 = (v283 > 1 ? v283 >> 1 : 1) + v283;
            v285 = (void *)sub_144d9c140(8, (uint64_t)v286 << 3);
            v287 = a1->f0x4c_32;
            if (v287 != 0) {
                memcpy(v285, ((void *)(a1->f0x50_64)), (uint64_t)v287 << 3);
            }
            v288 = a1->f0x50_64;
            v281 = *(uint64_u *)&local_d2[26];
            if (v288 != 0) {
                sub_144d9c130(v288);
                v226 = *(uint64_u *)&local_d2[50];
            } else {
                v226 = *(uint64_u *)&local_d2[50];
            }
            a1->f0x50_64 = (uint64_t)v285;
            a1->f0x48_32 = v286;
            v284 = a1->f0x4c_32;
        }
        v289 = *(uint64_u *)&local_d2[18];
        a1->f0x4c_32 = v284 + 1;
        *(uint64_u *)(((char *)(v285)) + ((uint64_t)(uint32_t)v284 << 3)) = v289;
    }
    v290 = *(uint64_u *)&local_10c[12];
    if (a1->f0x8_32 >= v290) {
        if (v290 == 0) {
            v291 = 0;
            goto L_b376;
        }
    } else {
        v292 = (void *)sub_144d9c140(8, v197 << 3);
        v293 = a1->f0xc_32;
        if (v293 != 0) {
            memcpy(v292, ((void *)(a1->f0x10_64)), (uint64_t)v293 << 3);
        }
        v294 = a1->f0x10_64;
        if (v294 != 0) {
            sub_144d9c130(v294);
        }
        a1->f0x10_64 = (uint64_t)v292;
        a1->f0x8_32 = *(uint64_u *)&local_10c[12];
    }
    *(uint32_u *)&local_d2[66] = 0;
    v295 = 0;
    v291 = 0;
    do {
        v296 = v295 * 40;
        v297 = ((struct s_1400262f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_10c[44] + v296 + 24)));
        if (v297 != NULL) {
            v298 = (void *)v297->f0x8_64;
            v299 = v297->f0x0_32 << 4;
            if (v299 == 0) {
                v300 = 0;
            } else {
                v300 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v298)) + (uint64_t)(v300 >> 4) * 144 + (v300 & 0xf)))) break;
                    v301 = v300 + 1;
                    if (v299 == v301) {
                        v300 = v299;
                        break;
                    }
                    v300 = v301;
                }
            }
            v302 = (uint64_t)v299 * 9;
            v303 = (uint64_t)(v300 >> 4) * 144 + ((uint64_t)(v300 & 0xf) << 3);
            v281 = *(uint64_u *)&local_d2[26];
            if (v303 != v302) {
                v304 = v302 + 16;
                v305 = v303 + 16;
                do {
                    v306 = (uint64_t)v298 + v305 + 4;
                    *(uint16_u *)v306 = *(uint16_u *)(v281 + (uint64_t)*(uint16_u *)v306 * 112 + 84);
                    if (v300 == v299) {
                        v307 = v299;
                        goto continue_b353;
                    }
                    v307 = v300 + 1;
                    for (;;) {
                        v308 = v307 == v299;
                        if (v307 >= v299) {
                            if (v308) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v298)) + (uint64_t)(v307 >> 4) * 144 + (v307 & 0xf)))) goto continue_b353;
                        v307 = v307 + 1;
                    }
                    v307 = v299;
                continue_b353:
                    v305 = (uint64_t)(v307 >> 4) * 144 + ((uint64_t)(v307 & 0xf) << 3) + 16;
                    v300 = v307;
                } while (v305 != v304);
            }
        }
        v309 = (void *)(*(uint64_u *)&local_10c[44] + v296);
        if (*(uint8_t *)(((char *)(v309)) + 32) != 1) {
            v310 = ((struct s_140c53e50_78 *)(*(ptr_u *)&local_d2[18]));
            if (v310 != NULL) {
                v310->f0x0_64 = 0;
                v310->f0x1c_32 = 0;
                *(uint128_u *)(((char *)((void *)v310)) + 56) = 0;
                v310->f0x48_8 = 255;
                v310->f0x4c_32 = 0xffffffff;
                v310->f0x50_16 = 0;
                v310->f0x52_8 = 0;
            }
            v311 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_d2[10]));
            v312 = v311->f0xc_32;
            if (v312 != v311->f0x8_32) {
                v313 = v312;
                v314 = (void *)v311->f0x10_64;
            } else {
                v315 = (v312 < 2 ? 1 : v312 >> 1) + v312;
                v314 = (void *)sub_144d9c140(8, (uint64_t)v315 << 3);
                v316 = v311->f0xc_32;
                if (v316 != 0) {
                    v317 = (void *)v311->f0x10_64;
                    *(ptr_u *)&local_d2[42] = v314;
                    memcpy(v314, v317, (uint64_t)v316 << 3);
                    v314 = *(ptr_u *)&local_d2[42];
                }
                v318 = v311->f0x10_64;
                if (v318 != 0) {
                    *(ptr_u *)&local_d2[42] = v314;
                    sub_144d9c130(v318);
                    v314 = *(ptr_u *)&local_d2[42];
                }
                v311->f0x10_64 = (uint64_t)v314;
                v311->f0x8_32 = v315;
                v313 = v311->f0xc_32;
            }
            v319 = ((struct s_140103b90_32 *)(*(ptr_u *)&local_d2[18]));
            *(ptr_u *)&local_d2[42] = ((char *)((void *)v319)) + 88;
            v311->f0xc_32 = v313 + 1;
            *(ptr_u *)(((char *)(v314)) + ((uint64_t)(uint32_t)v313 << 3)) = v319;
            v320 = ((struct class_146208640 *)(*(ptr_u *)&local_13c[36]));
            *(ptr_u *)(v88 - 16) = v309;
            sub_140ca8360(v319, v320, v311, v291, __unset(stack_28));
            if ((uint16_t)v295 == *(uint16_u *)local_d2) {
                v319->f0x54_8 = v319->f0x54_8 | 0x40;
            }
            v281 = *(uint64_u *)&local_d2[26];
            *(uint64_u *)&local_d2[18] = *(uint64_u *)&local_d2[42];
        } else {
            v319 = ((struct s_140103b90_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_d2[10] + 16) + ((uint64_t)*(uint32_u *)&local_d2[66] << 3))));
            *(uint8_t *)(((char *)(v309)) + 33) = (uint8_t)sub_14269aa10(v319, ((struct class_146208640 *)(*(uint64_u *)&local_13c[36])), v291, ((struct s_14269aa10_3 *)(v309)));
            v321 = v319->f0x0_64 + 64;
            v322 = ((struct s_140111840_32 *)(*(ptr_u *)v321));
            if (v322 != NULL) {
                v322->f0x95_8 = 1;
            }
            *(uint32_u *)&local_d2[66] = *(uint32_u *)&local_d2[66] + 1;
            *(uint64_u *)v321 = 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_13c[36] + 25) & 0x10) != 0) {
            sub_1405b6590(v319, 1, 0);
        }
        v291 = v291 + *(uint16_u *)v309;
        v295 = v295 + 1;
    } while (v295 != *(uint64_u *)&local_d2[34]);
    v323 = ((struct s_140c53e50_81 *)(*(ptr_u *)&local_13c[36]));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v323, 22))(v323)   == 0) {
        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
        v226 = *(uint64_u *)&local_d2[50];
    } else {
        sub_1405e9db0(((struct s_140007c20_0 *)(v323->f0x170_64)), v323->f0x1bb_8);
        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
        v226 = *(uint64_u *)&local_d2[50];
    }
L_b376:
    v324 = v291;
    *(ptr_u *)&local_10c[4] = ((char *)((void *)a1)) + 56;
    if (a1->f0x38_32 * 1392 / 100 < v324) {
        sub_141f97a10(((struct s_1400262f0_0 *)(*(uint64_u *)&local_10c[4])), v291);
        v226 = *(uint64_u *)&local_d2[50];
    }
    v325 = a1->f0x1c_32;
    if (v325 < v324) {
        if (a1->f0x18_32 >= v324) {
            v326 = v325;
            v327 = (void *)a1->f0x20_64;
        } else {
            v327 = (void *)sub_144d9c140(16, (uint64_t)(v324 << 4) * 5);
            v328 = a1->f0x1c_32;
            if (v328 != 0) {
                memcpy(v327, ((void *)(a1->f0x20_64)), ((uint64_t)v328 << 4) + ((uint64_t)v328 << 6));
                v281 = *(uint64_u *)&local_d2[26];
            }
            v329 = a1->f0x20_64;
            if (v329 != 0) {
                sub_144d9c130(v329);
                v226 = *(uint64_u *)&local_d2[50];
                v281 = *(uint64_u *)&local_d2[26];
            } else {
                v226 = *(uint64_u *)&local_d2[50];
            }
            a1->f0x20_64 = (uint64_t)v327;
            a1->f0x18_32 = v324;
            v326 = a1->f0x1c_32;
        }
        if (v326 != v324) {
            v330 = v326;
            v331 = (v330 << 4) + (v330 << 6);
            v332 = ((char *)(v327)) + v331;
            v333 = (uint64_t)(v324 << 4) * 5 - v331;
            do {
                if (v332 != NULL) {
                    *(uint64_u *)(((char *)(v332)) + 48) = 0;
                    *(uint64_u *)(((char *)(v332)) + 56) = 0xffffff;
                }
                v332 = ((char *)(v332)) + 80;
                v333 = v333 - 80;
            } while (v333 != 0);
        }
    }
    v334 = *(uint8_t *)&local_10c[40];
    a1->f0x1c_32 = v324;
    if (v334 == 7) {
        v335 = NULL;
    } else {
        v336 = (void *)(*(uint8_t *)&local_d2[65] != 0 ? *(uint64_u *)&local_10c[20] + *(uint64_u *)&local_10c[28] : v226);
        v335 = (struct class_14667b360 *)sub_144f97130(((uint64_t)(v336)));
        v337 = a1->f0x6c_32;
        if (v337 != a1->f0x68_32) {
            v338 = v337;
            v339 = (void *)a1->f0x70_64;
        } else {
            v340 = (v337 > 1 ? v337 >> 1 : 1) + v337;
            v339 = (void *)sub_144d9c140(8, (uint64_t)v340 << 3);
            v341 = a1->f0x6c_32;
            if (v341 != 0) {
                memcpy(v339, ((void *)(a1->f0x70_64)), (uint64_t)v341 << 3);
            }
            v342 = a1->f0x70_64;
            if (v342 != 0) {
                sub_144d9c130(v342);
            }
            a1->f0x70_64 = (uint64_t)v339;
            a1->f0x68_32 = v340;
            v338 = a1->f0x6c_32;
        }
        a1->f0x6c_32 = v338 + 1;
        *(ptr_u *)(((char *)(v339)) + ((uint64_t)(uint32_t)v338 << 3)) = v335;
        v226 = __clobbered_r9;
    }
    if (*(uint32_u *)&local_1f0[24] == 0) {
        v343 = *(ptr_u *)&local_10c[44];
    } else {
        v344 = (void *)*(uint64_t __seg_gs *)0x58;
        v345 = v89 + 16;
        *(uint8_t *)&local_d2[42] = (*(uint8_t *)&local_10c[40] != 7) & *(uint8_t *)&local_d2[65];
        v346 = *(uint64_u *)v344;
        v347 = *(uint64_u *)&local_188[40];
        *(uint64_u *)&local_1f0[24] = v345;
        v348 = v347 - 1;
        *(uint64_u *)&local_10c[20] = v346 + 5192;
        v343 = *(ptr_u *)&local_10c[44];
        *(uint64_u *)&local_d2[18] = v348;
        v349 = 0;
        do {
            v350 = (void *)(v281 + v349 * 112);
            v351 = *(uint16_u *)(((char *)(v350)) + 84);
            if (v351 == 0xffff) {
                v226 = v351;
                goto continue_b473;
            }
            v352 = ((struct class_14667b360 *)(*(ptr_u *)(((char *)(v350)) + 40)));
            if (*(uint8_t *)&local_d2[42] == 0) {
                v353 = 1;
                if (*(uint8_t *)&local_10c[40] == 7) {
                    *(ptr_u *)&local_d2[66] = v335;
                    v226 = v351;
                    goto L_b442;
                }
                v354 = v351;
            } else if (*(uint8_t *)(((char *)(v350)) + 104) != 1) {
                v354 = v351;
            } else {
                v355 = *(uint128_u *)(((char *)(v350)) + 48);
                *(uint16_u *)&local_d2[50] = v351;
                *(uint128_t *)local_188 = v355;
                v356 = sub_144db9200(((struct s_140008d40_0 *)(local_188)), 16);
                if (v356 != 0 && *(uint32_u *)&local_188[40] != 0) {
                    v357 = ((v356 >> 33) ^ v356) * 0xff51afd7ed558ccd;
                    v358 = ((v357 >> 33) ^ v357) * 0xc4ceb9fe1a85ec53;
                    v359 = ((uint32_t)(v358 >> 33) ^ (uint32_t)v358) & *(uint32_u *)&local_d2[18];
                    v360 = v359 << 4;
                    v361 = *(uint64_u *)(v89 + v360);
                    if (((v361 == v356) | (v361 == 0)) != 0) {
                        v362 = v361 != 0;
                    } else {
                        do {
                            v359 = (uint32_t)*(uint64_u *)&local_d2[18] & (uint32_t)(((v359 << 4) + v345 - v89) >> 4);
                            v363 = v359 << 4;
                            v364 = *(uint64_u *)(v89 + v363);
                            v362 = v364 != 0;
                        } while (v364 != 0 && v364 != v356);
                    }
                    if (v362 != 0) {
                        v365 = v359 << 4;
                        v226 = *(uint16_u *)&local_d2[50];
                        *(ptr_u *)&local_d2[66] = v335;
                        v353 = 1;
                        v352 = ((struct class_14667b360 *)(*(ptr_u *)(v89 + v365 + 8)));
                        goto L_b442;
                    }
                }
                v354 = *(uint16_u *)&local_d2[50];
            }
            v366 = v352->f0x10_8;
            if ((v366 & 0xfe) == 4) {
                local_378 = v76;
                v352 = (struct class_14667b360 *)sub_145ab6ac0(((struct s_14107e2e0_76 *)(v352)), &local_378);
                *(ptr_u *)&local_d2[66] = v335;
                v352->f0x3c_32 = 0;
                v226 = v354;
                v353 = 0;
            } else if (v366 > 14) {
                *(ptr_u *)&local_d2[66] = v335;
                v226 = v354;
                v353 = 0;
            } else {
                switch ((uint64_t)v366) {
                case 0:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v367 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v368 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v367;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v368;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b950));
                    v335->f0x3c_32 = 1;
                    local_368 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_358 = v76;
                    v369 = v88 - 32;
                    ((struct class_14667b950 *)((struct class_14667b950 *)v335))->vf16(v352, ((struct s_140005a50_0 *)(&local_358)), &local_368);
                    v370 = ((char *)((void *)v335)) + 112;
                    v88 = v369 + 32;
                    *(ptr_u *)&local_d2[66] = v370;
                    v226 = v354;
                    v353 = 0;
                    v352 = v335;
                    break;
                case 1:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v371 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v372 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v371;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v372;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b290));
                    *(uint128_t *)(((char *)((void *)v335)) + 112) = *(uint128_t *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_338 = v76;
                    v373 = v88 - 32;
                    class_14667b290__vf16((struct class_14667b290 *)v335, v352, ((struct s_140005a50_0 *)(&local_338)), &local_348);
                    v374 = ((char *)((void *)v335)) + 128;
                    v88 = v373 + 32;
                    goto L_b440;
                case 2:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v375 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v376 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v375;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v376;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667bba0));
                    *(v256_u *)(((char *)((void *)v335)) + 112) = *(v256_u *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_328 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_318 = v76;
                    v377 = v88 - 32;
                    class_14667bba0__vf16((struct class_14667bba0 *)v335, ((struct s_144ee4640_1 *)(v352)), ((struct s_140005a50_0 *)(&local_318)), &local_328);
                    v374 = ((char *)((void *)v335)) + 144;
                    v88 = v377 + 32;
                    goto L_b440;
                case 3:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v378 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v379 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v378;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v379;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b090));
                    v335->f0x3c_32 = 1;
                    local_308 = v76;
                    v380 = v88 - 32;
                    class_14667b090__vf16((struct class_14667b090 *)v335, v352, ((struct s_140005a50_0 *)(&local_308)));
                    v374 = ((char *)((void *)v335)) + 112;
                    v88 = v380 + 32;
                    goto L_b440;
                case 4:
                    *(ptr_u *)&local_d2[66] = v335;
                    v226 = v354;
                    v353 = 0;
                    break;
                case 5:
                    *(ptr_u *)&local_d2[66] = v335;
                    v226 = v354;
                    v353 = 0;
                    break;
                case 6:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v381 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v382 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v381;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v382;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b360));
                    v383 = *(v256_u *)(((char *)((void *)v352)) + 112);
                    *(v256_u *)(((char *)((void *)v335)) + 124) = *(v256_u *)(((char *)((void *)v352)) + 124);
                    *(v256_u *)(((char *)((void *)v335)) + 112) = v383;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_10c[20] == 0) {
                        v335->f0x9c_8 = 0;
                    }
                    v335->f0x9c_8 = v352->f0x9c_8;
                    *(uint128_u *)(((char *)((void *)v335)) + 157) = *(uint128_u *)(((char *)((void *)v352)) + 157);
                    v335->f0xac_32 = v352->f0xac_32;
                    v335->f0x3c_32 = 1;
                    local_2f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_2e8 = v76;
                    v384 = v88 - 32;
                    ((struct class_14667b360 *)(v335))->vf16(((struct s_1447b82a0_36 *)(v352)), &local_2e8, &local_2f8);
                    goto L_b437;
                case 7:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v385 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v386 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v385;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v386;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667c280));
                    v387 = *(v256_u *)(((char *)((void *)v352)) + 144);
                    *(v256_u *)(((char *)((void *)v335)) + 112) = *(v256_u *)(((char *)((void *)v352)) + 112);
                    *(v256_u *)(((char *)((void *)v335)) + 144) = v387;
                    v335->f0x3c_32 = 1;
                    local_2d8 = v76;
                    v388 = (uint64_t)&local_2d8;
                    v389 = v88 - 32;
                    sub_1447ca890(v335, v352, ((void *)(v388)));
                    v374 = ((char *)((void *)v335)) + 176;
                    v88 = v389 + 32;
                    goto L_b440;
                case 8:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v390 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v391 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v390;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v391;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b440));
                    *(uint128_t *)(((char *)((void *)v335)) + 112) = *(uint128_t *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_2c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_2b8 = v76;
                    v392 = v88 - 32;
                    ((struct class_14667b440 *)((struct class_14667b440 *)v335))->vf16(v352, ((struct s_1400f9050_37 *)(&local_2b8)), &local_2c8);
                    v374 = ((char *)((void *)v335)) + 128;
                    v88 = v392 + 32;
                    goto L_b440;
                case 9:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v393 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v394 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v393;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v394;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667c1b0));
                    *(uint128_t *)(((char *)((void *)v335)) + 112) = *(uint128_t *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_2a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_298 = v76;
                    v395 = v88 - 32;
                    ((struct class_14667c1b0 *)((struct class_14667c1b0 *)v335))->vf16(v352, ((struct s_140005a50_0 *)(&local_298)), &local_2a8);
                    v374 = ((char *)((void *)v335)) + 128;
                    v88 = v395 + 32;
                    goto L_b440;
                case 10:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v396 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v397 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v396;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v397;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b780));
                    v335->f0x3c_32 = 1;
                    local_288 = v76;
                    v398 = v88 - 32;
                    sub_1447ca890(v335, v352, &local_288);
                    v374 = ((char *)((void *)v335)) + 112;
                    v88 = v398 + 32;
                    goto L_b440;
                case 11:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v399 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v400 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v399;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v400;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b6b0));
                    v401 = *(v256_u *)(((char *)((void *)v352)) + 136);
                    *(v256_u *)(((char *)((void *)v335)) + 112) = *(v256_u *)(((char *)((void *)v352)) + 112);
                    *(v256_u *)(((char *)((void *)v335)) + 136) = v401;
                    v335->f0x3c_32 = 1;
                    local_278 = v76;
                    v402 = (uint64_t)&local_278;
                    v384 = v88 - 32;
                    sub_1447ca890(v335, v352, ((void *)(v402)));
                    goto L_b437;
                case 12:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v403 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v404 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v403;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v404;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14638dc10));
                    *(uint128_t *)(((char *)((void *)v335)) + 112) = *(uint128_t *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_268 = v76;
                    v405 = v88 - 32;
                    sub_1447ca890(v335, v352, &local_268);
                    v406 = ((char *)((void *)v335)) + 128;
                    v88 = v405 + 32;
                    *(ptr_u *)&local_d2[66] = v406;
                    v226 = v354;
                    v353 = 0;
                    v352 = v335;
                    break;
                case 13:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v407 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v408 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v407;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v408;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667baa0));
                    memcpy(((char *)((void *)v335)) + 112, ((char *)((void *)v352)) + 112, 144);
                    v335->f0x3c_32 = 1;
                    local_258 = v76;
                    ((struct class_14667baa0 *)((struct class_14667baa0 *)v335))->vf16(v352, &local_258);
                    v374 = ((char *)((void *)v335)) + 256;
                    goto L_b440;
                case 14:
                    v335->f0x8_64 = v352->f0x8_64;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
                    v409 = *(v256_u *)(((char *)((void *)v352)) + 48);
                    v410 = *(v256_u *)(((char *)((void *)v352)) + 80);
                    *(v256_u *)&v335->f0x10_8 = *(v256_u *)&v352->f0x10_8;
                    *(v256_u *)(((char *)((void *)v335)) + 48) = v409;
                    *(v256_u *)(((char *)((void *)v335)) + 80) = v410;
                    v335->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667bc70));
                    *(v256_u *)(((char *)((void *)v335)) + 112) = *(v256_u *)(((char *)((void *)v352)) + 112);
                    v335->f0x3c_32 = 1;
                    local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_238 = v76;
                    v411 = v88 - 32;
                    ((struct class_14667bc70 *)((struct class_14667bc70 *)v335))->vf16(v352, ((struct s_140026270_2 *)(&local_238)), &local_248);
                    v412 = ((char *)((void *)v335)) + 144;
                    v88 = v411 + 32;
                    *(ptr_u *)&local_d2[66] = v412;
                    v226 = v354;
                    v353 = 0;
                    v352 = v335;
                    break;
                default:
                    __unreachable();
                }
            }
        L_b442:
            v413 = ((char *)(v350)) + 82;
            v414 = *(uint16_u *)v413;
            v415 = ((struct s_140c53e50_83 *)(*(ptr_u *)(a1->f0x10_64 + (v414 << 3))));
            v416 = (uint16_t)(v415->f0x20_16 + (uint16_t)v226);
            v417 = 1;
            v418 = ((uint32_t)(v416 * 5) << 4) + a1->f0x20_64;
            if (v353 != 0 && *(uint8_t *)(((char *)(v350)) + 104) != 0) {
                *(uint128_t *)local_188 = *(uint128_u *)(v418 + 48);
                *(uint64_u *)&local_d2[50] = v349;
                v419 = sub_144db9200(((struct s_140008d40_0 *)(local_188)), 16);
                *(uint128_t *)local_158 = *(uint128_u *)(((char *)(v350)) + 48);
                v417 = v419 != sub_144db9200(((struct s_140008d40_0 *)(local_158)), 16);
                v414 = *(uint16_u *)v413;
                v226 = (uint32_t)v226;
                v349 = *(uint64_u *)&local_d2[50];
            }
            v420 = v414 * 40;
            if (*(uint8_t *)(*(uint64_u *)&local_10c[44] + v420 + 32) == 1) {
                v348 = *(uint64_u *)&local_10c[44];
                v421 = v348 + v420 + 33;
                if (*(uint8_t *)v421 == 0) {
                    if (v417 == 0) {
                        v422 = *(v256_u *)v350;
                        v423 = *(v256_u *)(((char *)(v350)) + 32);
                        v343 = *(ptr_u *)&local_10c[44];
                        v281 = *(uint64_u *)&local_d2[26];
                        v345 = *(uint64_u *)&local_1f0[24];
                        v335 = ((struct class_14667b360 *)(*(ptr_u *)&local_d2[66]));
                        *(v256_u *)(v418 + 48) = *(v256_u *)(((char *)(v350)) + 48);
                        *(v256_u *)(v418 + 32) = v423;
                        *(v256_u *)v418 = v422;
                        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                        goto continue_b473;
                    }
                    *(uint8_t *)v421 = 1;
                }
            }
            v424 = *(v256_u *)v350;
            v425 = *(v256_u *)(((char *)(v350)) + 32);
            v426 = ((char *)(v350)) + 48;
            *(v256_u *)(v418 + 48) = *(v256_u *)v426;
            *(v256_u *)(v418 + 32) = v425;
            *(v256_u *)v418 = v424;
            v427 = (struct s_140c53e50_84 *)v415->f0x8_64;
            *(uint8_t *)(v88 - 16) = v427->f0x90_64 == 0;
            sub_1450349c0(((struct s_14002eb40_35 *)(v427)), (uint16_t)v226, ((struct s_14002eb40_35 *)(v352)), 0, __unset(stack_28));
            *(uint128_t *)local_188 = *(uint128_u *)v426;
            v428 = sub_144db9200(((struct s_140008d40_0 *)(local_188)), 16);
            v429 = ((v428 >> 33) ^ v428) * 0xff51afd7ed558ccd;
            v430 = ((v429 >> 33) ^ v429) * 0xc4ceb9fe1a85ec53;
            v431 = (v430 >> 33) ^ v430;
            v432 = v431 >> 7;
            v433 = (uint8_t)v431 & 0x7f;
            for (;;) {
                a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                v434 = *(uint32_u *)*(uint64_u *)&local_10c[4];
                if (v434 == 0) {
                    v435 = 0;
                } else {
                    v436 = (void *)a1->f0x40_64;
                    v437 = v434 - 1;
                    v438 = v432 & v437;
                    for (;;) {
                        v226 = (uint64_t)v436 + (uint64_t)v438 * 272;
                        v439 = *(uint128_t *)v226;
                        v440 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v433, (uint128_t)v433, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v439));
                        if (v440 != 0) {
                            *(uint64_u *)&local_d2[50] = v226 + 16;
                            v441 = (uint16_t)v440;
                            for (;;) {
                                v442 = ctz32(v441);
                                *(uint32_u *)&local_10c[28] = v442;
                                if (*(uint64_u *)(*(uint64_u *)&local_d2[50] + (v442 << 4)) == v428) {
                                    v443 = v434 << 4;
                                    v444 = *(uint32_u *)&local_10c[28] | (v438 << 4);
                                    if (v444 == v443) {
                                        v445 = v443;
                                        v446 = v445 >> 4;
                                        v447 = v445 & 0xf;
                                        v281 = *(uint64_u *)&local_d2[26];
                                        v345 = *(uint64_u *)&local_1f0[24];
                                        v335 = ((struct class_14667b360 *)(*(ptr_u *)&local_d2[66]));
                                        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                        v348 = v447 << 4;
                                        *(uint32_u *)(((char *)(v436)) + v446 * 272 + v348 + 24) = *(uint32_u *)v413;
                                        v343 = *(ptr_u *)&local_10c[44];
                                        goto continue_b473;
                                    }
                                    v448 = v444;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v436)) + (uint64_t)(v448 >> 4) * 272 + (v448 & 0xf)))) goto continue_140c56c89;
                                        v449 = v448;
                                        v226 = 0;
                                        v450 = v449 >> 4;
                                        v451 = v449 & 0xf;
                                        v281 = *(uint64_u *)&local_d2[26];
                                        v345 = *(uint64_u *)&local_1f0[24];
                                        v335 = ((struct class_14667b360 *)(*(ptr_u *)&local_d2[66]));
                                        a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                        v348 = v451 << 4;
                                        *(uint32_u *)(((char *)(v436)) + v450 * 272 + v348 + 24) = *(uint32_u *)v413;
                                        v343 = *(ptr_u *)&local_10c[44];
                                        goto continue_b473;
                                    continue_140c56c89:
                                        v452 = v448 + 1;
                                        v448 = v452;
                                    } while (v443 != v448);
                                    v453 = v443;
                                    v226 = 0;
                                    v454 = v453 >> 4;
                                    v455 = v453 & 0xf;
                                    v281 = *(uint64_u *)&local_d2[26];
                                    v345 = *(uint64_u *)&local_1f0[24];
                                    v335 = ((struct class_14667b360 *)(*(ptr_u *)&local_d2[66]));
                                    a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                    v348 = v455 << 4;
                                    *(uint32_u *)(((char *)(v436)) + v454 * 272 + v348 + 24) = *(uint32_u *)v413;
                                    v343 = *(ptr_u *)&local_10c[44];
                                    goto continue_b473;
                                }
                                v456 = (v441 - 1) & v441;
                                if (v456 == 0) {
                                    a1 = ((struct s_14015bd30_0 *)(*(ptr_u *)&local_d2[10]));
                                    break;
                                }
                                v441 = v456;
                            }
                        }
                        v457 = movemask8x16(v_select8x16(v439, v_neg8x16(v439), v439) & v_ne8x16(v439, 0));
                        if (v457 != 0) break;
                        v438 = (v438 + 1) & v437;
                    }
                    v458 = a1->f0x3c_32;
                    if (v458 != v434 * 1392 / 100) break;
                    v435 = v458;
                }
                sub_141f97a10(((struct s_1400262f0_0 *)(*(uint64_u *)&local_10c[4])), v435 << 1);
            }
            v459 = ctz32(v457);
            v335 = ((struct class_14667b360 *)(*(ptr_u *)&local_d2[66]));
            *(uint8_t *)(v226 + v459) = v433;
            a1->f0x3c_32 = a1->f0x3c_32 + 1;
            v460 = (v438 << 4) | v459;
            v461 = (void *)a1->f0x40_64;
            v462 = a1->f0x38_32 << 4;
            if (v460 == v462) {
                v463 = v460;
                v281 = *(uint64_u *)&local_d2[26];
                v345 = *(uint64_u *)&local_1f0[24];
            } else {
                v345 = *(uint64_u *)&local_1f0[24];
                v463 = v460;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v461)) + (uint64_t)(v463 >> 4) * 272 + (v463 & 0xf)))) {
                        v281 = *(uint64_u *)&local_d2[26];
                        break;
                    }
                    v464 = v463 + 1;
                    if (v462 == v464) {
                        v463 = v462;
                        v281 = *(uint64_u *)&local_d2[26];
                        break;
                    }
                    v463 = v464;
                }
            }
            v465 = v463 & 0xf;
            v466 = v463 >> 4;
            v226 = v466 * 272 + (uint64_t)v461;
            *(uint64_u *)((v465 << 4) + v226 + 16) = v428;
            v467 = v465;
            v348 = v467 << 4;
            *(uint32_u *)(((char *)(v461)) + v466 * 272 + v348 + 24) = *(uint32_u *)v413;
            v343 = *(ptr_u *)&local_10c[44];
            goto continue_b473;
        L_b437:
            v468 = ((char *)((void *)v335)) + 176;
            v88 = v384 + 32;
            *(ptr_u *)&local_d2[66] = v468;
            v226 = v354;
            v353 = 0;
            v352 = v335;
            goto L_b442;
        L_b440:
            *(ptr_u *)&local_d2[66] = v374;
            v226 = v354;
            v353 = 0;
            v352 = v335;
            goto L_b442;
        continue_b473:
            v349 = v349 + 1;
        } while (v349 != *(uint64_u *)&local_d2[2]);
    }
    v469 = ((struct class_146208640 *)(*(ptr_u *)&local_13c[36]));
    v470 = (v281 & 0xffffffffffffff00) | a5;
    v471 = *(uint64_u *)&local_d2[34];
    if (*(uint32_u *)&local_10c[12] != 0) {
        v472 = ((char *)(v343)) + 33;
        v473 = 0;
        do {
            sub_145459790(((struct s_140103b90_32 *)(*(uint64_u *)(a1->f0x10_64 + (v473 << 3)))), v469, v470, (v226 & 0xffffffffffffff00) | ((~*(uint8_t *)(((char *)(v472)) - 1) | *(uint8_t *)v472) & 1));
            v473 = v473 + 1;
            v472 = ((char *)(v472)) + 40;
            v226 = __clobbered_r9;
        } while (v471 != v473);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v469, 22))(v469)   != 0) {
        sub_14002eb40(((struct s_14002cd70_0 *)(v469)), 1, 0);
    }
    sub_140ee2850(a1->f0xc_32, ((void *)(a1->f0x10_64)), v469);
    ((fn_t)*(uint64_u *)&g_149095b30)(&g_149095b18, a1, v469);
    sub_140960800(a1, v469);
    sub_141f97be0(a1, v469, *(uint64_u *)&local_1ac[4], ((struct s_140103c40_1 *)(*(uint64_u *)&local_13c[4])));
    mfence();
    a1->f0x82_8 = 1;
    v474 = *(uint64_u *)&local_13c[12];
    for (;;) {
        if (v474 == 0) {
            ((fn_t)*(uint64_u *)&g_149095b70)(&g_149095b58, a1);
            return;
        }
        if (*(uint64_u *)v89 != 0) {
            *(uint64_u *)v89 = 0;
            v474 = v474 - 1;
        }
        v89 = v89 + 16;
    }
}

void sub_140c57080(struct s_140c57080_0 *a1, uint32_t a2)
{
    struct s_140c52940_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_140c52940_0 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_140c52940_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_140c52940(v5, v6);
            }
            v5 = ((struct s_140324ed0_0 *)(((char *)((void *)v5)) + 16));
            v6 = ((struct s_140324ed0_0 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_14501e9e0(v3);
            v3 = ((struct s_140324ed0_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
