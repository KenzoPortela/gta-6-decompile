#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404699e0.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550f70.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145743800.h"
#include "americas/src/sub_story/game/animation/animation_145743820.h"
#include "americas/src/sub_story/game/animation/animation_145743850.h"
#include "americas/src/sub_story/game/animation/animation_145743890.h"
#include "americas/src/sub_story/game/animation/animation_145743910.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void sub_14120e120(struct s_14120e3e0_0 *a1, struct s_14120e120_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v7, v10, v15;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12, v13, v17, v18;
    struct s_14120ea30_0 *v14;
    uint8_t v16;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[320];
    uint8_t local_98[32];
    uint8_t local_78[20];

    *(uint64_u *)&local_1f8[16] = a2->f0x10_64;
    *(uint128_t *)local_1f8 = *(uint128_u *)a2;
    *(uint64_u *)&local_1f8[24] = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 32;
        v3 = (uint64_t)v1 << 3;
        if (v1 > 40) {
            *(uint32_u *)&local_1f8[24] = v1;
        }
        memcpy(local_1d8, v2, v3);
        *(uint32_u *)&local_1f8[28] = v1;
    }
    *(uint128_t *)local_98 = 0;
    v4 = a2->f0x164_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a2->f0x168_64;
        v6 = (uint64_t)v4 << 3;
        sub_141e07720(((struct s_14082a380_0 *)(local_98)), v4);
        memcpy(((void *)(*(uint64_u *)&local_98[8])), v5, v6);
        *(uint32_u *)&local_98[4] = v4;
    }
    *(uint16_u *)&local_98[24] = a2->f0x178_16;
    *(uint64_u *)&local_98[16] = a2->f0x170_64;
    *(uint32_u *)&local_98[28] = a2->f0x17c_32;
    *(uint128_t *)local_78 = 0;
    v7 = a2->f0x184_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a2->f0x188_64;
        v9 = (uint64_t)v7 << 5;
        sub_145caf5c0(((struct s_140058f30_0 *)(local_78)), v7);
        memcpy(((void *)(*(uint64_u *)&local_78[8])), v8, v9);
        *(uint32_u *)&local_78[4] = v7;
    }
    *(uint32_u *)&local_78[16] = a2->f0x190_32;
    v10 = a2->f0x164_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a2->f0x168_64;
        v12 = (uint64_t)v10 << 3;
        for (;;) {
            *(v256_u *)local_218 = v256(0, 0, 0, 0);
            sub_141019110(((struct s_140216c50_0 *)(local_1f8)), v11, ((uint64_t)(local_218)));
            v11 = ((char *)(v11)) + 8;
            v13 = v12 - 8;
            if (v12 == 8) break;
            v12 = v13;
        }
    }
    v14 = (struct s_14120ea30_0 *)a5;
    v15 = *(uint32_u *)a3;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = v15;
    } else {
        sub_14120e3e0(a1, ((struct s_140216c50_0 *)(local_1f8)), v14);
        v16 = *(uint32_u *)a3;
    }
    if ((v16 & 2) != 0) {
        sub_14120f720(a1, ((struct s_140216c50_0 *)(local_1f8)), v14);
        v16 = *(uint32_u *)a3;
    }
    if ((v16 & 4) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_21c = *(uint32_u *)a4;
        sub_14120eb90(a2, &local_21c, v14);
        v16 = *(uint32_u *)a3;
    }
    if ((v16 & 8) != 0) {
        sub_1412102a0(a1, a2, v14);
    }
    *(uint32_u *)&local_78[4] = 0;
    v17 = *(uint64_u *)&local_78[8];
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint32_u *)&local_98[4] = 0;
    v18 = *(uint64_u *)&local_98[8];
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    return;
}

void sub_14120e3e0(struct s_14120e3e0_0 *a1, struct s_14120e440_2 *a2, struct s_14120ea30_0 *a3)
{
    struct s_14120e3e0_32 *v1;
    uint32_t v2;
    struct s_14120e440_1 *v3;
    uint64_t v4;

    v1 = (struct s_14120e3e0_32 *)a1->f0x10_64;
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (struct s_14120e440_1 *)v1->f0x38_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_14120e440(((uint64_t)(a1)), v3, a2, a3);
            v3 = ((struct s_1406668d0_32 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    return;
}

void sub_14120e440(uint64_t a1, struct s_14120e440_1 *a2, struct s_14120e440_2 *a3, struct s_14120ea30_0 *a4)
{
    struct s_14120e440_33 *v1;
    uint32_t v2, v6, v8, v16, v18, v20, v23, v24, v25, v26, v29, v30;
    int8_t v3, v13, v14;
    struct s_14120e440_42 *v4;
    uint64_t v5, v10, v21, v27;
    void *v7, *v11, *v19;
    struct s_14120e440_36 *v9;
    struct s_14120e440_37 *v12;
    struct s_14120e440_38 *v15;
    bool v17;
    struct s_14120e440_39 *v22;
    struct s_14120e440_35 *v28;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_15c[12];
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120e440_33 *)sub_14120e770(((void *)(a1)), a2->f0xc_32, ((void *)(a2->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        local_168 = (uint64_t)v1;
        v3 = a3->f0x178_8;
        if (v3 == 255) {
            v4 = (struct s_14120e440_42 *)sub_1404de2e0(((struct s_1400b2bd0_32 *)(*(uint64_u *)(a3->f0x0_64 + 40))), a3->f0x170_32);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x20_32;
                v7 = *(ptr_u *)(local_168 + 24);
                v5 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v7)) + (v5 << 3));
                    if (v8 == 0 || v8 == v6) break;
                    v5 = v5 + 1;
                    if (v2 == v5) {
                        v5 = 0;
                        break;
                    }
                }
            }
        } else {
            v5 = v3 % (uint64_t)v2;
        }
        *(uint64_u *)&local_15c[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = (struct s_14120e440_36 *)local_168;
        v10 = 0;
        do {
            v11 = (void *)v9->f0x18_64;
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8;
            if (v13 != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v15->f0x8_8;
            }
            v16 = *(uint64_u *)*(uint64_u *)&local_15c[4] == 0 ? 0 : (uint32_t)(uint64_t)a3;
            v17 = (uint8_t)v5 != v10;
            if (v14 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(0);
            }
            v18 = ((uint32_t)(v17 ^ (uint8_t)v16) & 1) ^ v16;
            local_160 = v18;
            v19 = ((char *)(v11)) + (v10 << 3);
            sub_14120e900(((struct s_141212550_0 *)(local_148)), *(uint32_u *)(((char *)(v19)) + 4), a2->f0x0_32, &local_160);
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                *(uint32_u *)local_15c = v20;
                sub_1431ff7c0(((struct s_1400feec0_32 *)(local_54)), local_15c);
            }
            sub_14120ea30(a4, ((struct s_14120ea30_1 *)(local_148)));
            *(uint32_u *)&local_148[100] = 0;
            v21 = *(uint64_u *)&local_148[104];
            if (__builtin_expect(!!((uint64_t)local_d8 != v21 && v21 != 0), 1)) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)&local_148[96] = 8;
            *(uint64_u *)&local_148[104] = 0;
            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
            if (v22 == NULL) goto continue_b22;
            v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
            if (v23 != 1) goto continue_b22;
            VCALL(v22, 1)(v22);
            v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        continue_b22:
            v9 = (struct s_14120e440_36 *)local_168;
            v10 = v10 + 1;
            a3 = (struct s_14120e440_2 *)(uint64_t)v18;
        } while (v10 < v9->f0x14_32);
    } else {
        v25 = v1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = a2->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v26 = a2->f0x4_32;
        }
        local_14c = v26;
        sub_14120e900(((struct s_141212550_0 *)(local_148)), v25, a2->f0x0_32, &local_14c);
        sub_14120ea30(a4, ((struct s_14120ea30_1 *)(local_148)));
        *(uint32_u *)&local_148[100] = 0;
        v27 = *(uint64_u *)&local_148[104];
        if (__builtin_expect(!!((uint64_t)local_d8 != v27 && v27 != 0), 1)) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v28 != NULL) {
            v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
            if (v29 == 1) {
                VCALL(v28, 1)(v28);
                v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                if (v30 == 1) {
                    VCALL(v28, 2)(v28);
                }
            }
        }
    }
    return;
}

void *sub_14120e770(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_14120e7c0_0 *v2;

    if (a2 == 0) {
        a3 = NULL;
        return a3;
    }
    v1 = (uint64_t)a2 << 5;
    do {
        v2 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a3)) + 8)));
        if (v2 == NULL) {
            return a3;
        }
        if ((uint8_t)sub_14120e7c0(v2) != 0) {
            return a3;
        }
        a3 = ((char *)(a3)) + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a3 = NULL;
    return a3;
}

uint64_t sub_14120e7c0(struct s_14120e7c0_0 *a1)
{
    if (a1->f0x8_8 != 1) {
        return 0;
    }
    return VCALL(a1, 2)(a1);
}

int8_t class_1463e91f0::vf2(uint64_t a2, struct s_140057c80_38 *a3)
{
    return sub_14120e7f0(a3, this->f0x10_32);
}

int8_t sub_14120e7f0(struct s_14120e7f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) - 8;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 32) + 32) == a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return v4;
}

int8_t class_1463e9160::vf2(uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14120e890(this->f0x14_32, ((void *)(this->f0x18_64)), 0, a2, a3) ^ 1;
    return v1;
}

int8_t class_1463e9190::vf2(uint64_t a2, uint64_t a3)
{
    return sub_14120e890(this->f0x14_32, ((void *)(this->f0x18_64)), 1, a2, a3);
}

int8_t sub_14120e890(uint32_t a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = sub_14120e7c0(((struct s_140086830_43 *)(*(uint64_u *)(((char *)(a2)) + v3))));
            v5 = (uint8_t)v4 ^ a3;
            if (v5 != 1) break;
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
        v1 = v5 ^ 1;
    }
    return v1;
}

void sub_14120e900(struct s_141212550_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_14120e900_33 *v1;
    struct s_14120e900_34 *v2, *v9;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;
    uint32_t local_34;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568320));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        v2 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                v2 = NULL;
                goto L_b19;
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v2 = NULL;
                goto L_b19;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) break;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        }
        if (v9 == NULL) {
            v2 = NULL;
        } else {
            v2 = v9->f0x19_8 != 0 ? v9 : NULL;
        }
    }
L_b19:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    local_34 = *(uint32_u *)a4;
    sub_141212550(a1, ((struct s_141212550_1 *)(v2)), a3, &local_34);
    return;
}

int8_t sub_14120ea30(struct s_14120ea30_0 *a1, struct s_14120ea30_1 *a2)
{
    uint32_t v1, v4, v8, v12;
    void *v2, *v5, *v6, *v7, *v9, *v11;
    struct s_14120ea30_33 *v3;
    uint64_t v10;

    if (__builtin_expect(!!(a2->f0x0_64 == 0), 0)) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        return 0;
    }
    a1->f0x4_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (((uint64_t)v1 << 8) + ((uint64_t)v1 << 3));
    *(uint32_u *)(((char *)(v2)) + 40) = a2->f0x20_32;
    *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)a2;
    *(v256_u *)(((char *)(v2)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 40);
    v3 = (struct s_14120ea30_33 *)a2->f0x50_64;
    *(uint128_u *)(((char *)(v2)) + 80) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    v5 = ((char *)(v2)) + 120;
    *(uint32_u *)(((char *)(v2)) + 96) = a2->f0x58_32;
    v6 = ((char *)(v2)) + 112;
    *(ptr_u *)v6 = v5;
    v7 = ((char *)(v2)) + 104;
    *(uint64_u *)v7 = 8;
    v8 = a2->f0x64_32;
    if (v8 != 0) {
        v10 = (uint64_t)v8 << 4;
        v9 = (void *)a2->f0x68_64;
        if (__builtin_expect(!!(v8 > 8), 0)) {
            v11 = (void *)sub_144d9c140(4, v10);
            if (v11 == NULL) {
                v11 = v5;
            }
            *(ptr_u *)v6 = v11;
            *(uint32_u *)v7 = v8;
            v5 = v11;
        }
        memcpy(v5, v9, v10);
        *(uint32_u *)(((char *)(v2)) + 108) = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v2)) + 248) = 0;
    }
    v12 = a2->f0xf0_32;
    *(uint32_u *)(((char *)(v2)) + 248) = v12;
    *(uint128_u *)(((char *)(v2)) + 252) = *(uint128_u *)(((char *)((void *)a2)) + 244);
    return 1;
}

void sub_14120eb90(struct s_14120eb90_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v8;
    struct s_14120eb90_32 *v2;
    struct s_14120eb90_33 *v3;
    struct s_14120eb90_34 *v4, *v5;
    uint32_t v6, v9, v10, v12, v14;
    struct s_14120eb90_36 *v7;
    struct s_14120eb90_37 *v11;
    struct s_14120eb90_38 *v13;
    struct s_14120eb90_35 *v15;
    uint8_t local_8c[32];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];

    *(uint32_u *)local_8c = 0;
    *(ptr_u *)&local_8c[12] = a3;
    v1 = *(uint8_t *)a2 & 3;
    *(uint32_u *)&local_8c[8] = (int16_t)a1->f0x174_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_10();
        do {
            if ((uint8_t)sub_14120edf0(a1, ((struct class_146300e48 *)(local_60))) == 0) break;
            v2 = ((struct s_140040480_32 *)(*(ptr_u *)&local_60[8]));
            v3 = (struct s_14120eb90_33 *)sub_140d052f0(v2);
            sub_140019da0(v2->f0x24_32, &local_64);
        } while ((uint8_t)sub_14120f330(a1->f0x170_32, *(uint32_u *)&local_8c[8], local_64, v3->f0x4_32, v3->f0x8_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12]) != 0);
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_9();
    *(uint32_u *)&local_8c[4] = 0;
    v4 = NULL;
    do {
        if ((uint8_t)sub_14120edf0(a1, ((struct class_146300e48 *)(local_60))) == 0) break;
        v5 = ((struct s_14120eb90_34 *)(*(ptr_u *)&local_60[8]));
        v6 = v5->f0x20_32;
        if (__builtin_expect(!!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1), 0)) {
            *(uint32_u *)&local_8c[28] = *(uint32_u *)local_8c;
            v7 = (struct s_14120eb90_36 *)sub_1401ec990(v5);
            sub_140019da0(v5->f0x24_32, &local_68);
            v8 = (uint8_t)sub_14120ef30(a1->f0x170_32, *(uint32_u *)&local_8c[8], local_68, v7->f0x4_32, v7->f0x8_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12], 1);
            v9 = (uint64_t)(v8 ^ 1) * 5;
            if (__builtin_expect(!!(v6 == 2 && v8 != 0), 1)) {
                v10 = *(uint32_u *)local_8c;
                v11 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_60[8]));
                *(uint32_u *)&local_8c[24] = v10;
                v12 = v10 - *(uint32_u *)&local_8c[28];
                v13 = (struct s_14120eb90_38 *)sub_1401ec990(v11);
                sub_140019da0(v11->f0x28_32, &local_6c);
                sub_14120eea0(*(uint32_u *)&local_8c[8], local_6c, v13->f0x4_32, ((void *)(v13->f0x8_64)), *(uint32_u *)&local_8c[24], v12, *(uint64_u *)&local_8c[12]);
                v9 = 0;
            }
            v14 = v8 != 0 ? 0 : v9;
        } else if (v6 != 2) {
            v14 = 0;
        } else {
            v15 = (struct s_14120eb90_35 *)sub_1401ec990(v5);
            *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_8c[4] + v15->f0x4_32;
            v14 = 0;
            v4 = v5;
        }
    } while (v14 == 0);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (*(uint32_u *)&local_8c[4] > *(uint32_u *)local_8c) {
            sub_14120ef30(a1->f0x170_32, *(uint32_u *)&local_8c[4], v4->f0x24_32, v4->f0x34_32, v4->f0x38_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12], 0);
        }
    }
    return;
}

int8_t sub_14120edf0(struct s_14120edf0_0 *a1, struct class_146300e48 *a2)
{
    struct s_145220c30_0 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    uint8_t v7;

    v1 = (struct s_145220c30_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((int32_t)a2->f0x14_32 <= -1), 1)) {
            v2 = sub_145220c30(v1, a2);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
            a2->f0x14_32 = 0;
        }
        v3 = a1->f0x1c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0;
        } else {
            v4 = 0;
            v5 = (uint64_t)v3 << 3;
            do {
                if ((int32_t)v4 < (int32_t)a2->f0x14_32) goto continue_b8;
                v6 = sub_145220bc0(((struct s_140531b60_38 *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 32))), a2);
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    v7 = 1;
                    a2->f0x14_32 = v4;
                    return v7;
                }
            continue_b8:
                v4 = v4 + 1;
                v5 = v5 - 8;
            } while (v5 != 0);
            v4 = a1->f0x1c_32;
        }
        v7 = 0;
        a2->f0x14_32 = v4;
        return v7;
    }
    return 0;
}

struct class_146300e48 *class_146300e48::ctor_10()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 13;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_14120eea0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5, v6;
    struct s_141211e30_0 *v3;
    struct s_14120eea0_32 *v4;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141211e30_0 *)a7;
    if (a2 == 0) {
        return;
    }
    v4 = (struct s_14120eea0_32 *)sub_141211e30(v3, a2, 0);
    if (v4 == NULL || (((v2 == 0) | v4->f0xf0_8) & 1) != 0) {
        return;
    }
    v5 = (v2 >= a3 ? a3 : v2) - 1;
    if (v5 < a3) {
        v6 = *(uint32_u *)(((char *)(a4)) + (uint64_t)v5 * 24 + 4);
        if (v6 != 0) {
            v4->f0x1c_32 = v6;
            if (__builtin_expect(!!(a1 != v1), 0)) {
                ((void (*)(FD_ANYARGS))sub_141211e20)(v4, 0, 0); return;
            }
        }
    }
    return;
}

int32_t sub_14120ef30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rsi;
    struct s_14120ef30_33 *v1, *v11;
    uint32_t v2, v7, v9, v10, v14, v19, v26, v27, v29, v32, v33, v41, v42, v44;
    void *v3, *v4, *v6, *v8, *v15, *v16, *v22, *v23, *v30, *v34, *v39, *v43;
    uint8_t v5;
    uint64_t v12, v17, v18, v24, v25, v28, v35, v36;
    struct s_14120ef30_35 *v13;
    struct s_14120ef30_36 *v20;
    uint32_t v21;
    struct s_14120ef30_37 *v31;
    struct s_14120ef30_39 *v37;
    bool v38;
    struct s_14120ef30_40 *v40;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120ef30_33 *)sub_141211e30(((struct s_140001550_33 *)(a7)), a3, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v2;
    }
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a8;
    v6 = ((char *)((void *)v1)) + 244;
    local_158 = (uint64_t)v1 + 40;
    v7 = *(uint32_u *)v3;
    local_160 = (uint64_t)local_54;
    v8 = ((char *)(v4)) + (uint64_t)a4 * 24;
    do {
        if (__builtin_expect(!!(v7 >= a2), 1)) {
            return v2;
        }
        v9 = v1->f0xf0_32;
        if (__builtin_expect(!!(((uint8_t)v9 & 1) != 0), 0)) {
            v10 = v9;
            v11 = v1;
            goto continue_b41;
        }
        sub_1432edb90(((struct s_1432edb90_0 *)(*(uint64_u *)(v1->f0x0_64 + 40))), &local_150, v7 - 1);
        v12 = local_150;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            return 0;
        }
        v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
        if (v13 == NULL) {
            return 0;
        }
        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
            v14 = v13->f0x14_32;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = (uint64_t)v14 << 2;
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v15)) + v18);
                v20 = ((struct s_1404a22b0_33 *)(((char *)(v16)) + v19));
                if (*(uint64_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v12) break;
                v18 = v18 + 4;
                if (v17 == v18) {
                    return 0;
                }
            }
        } else {
            v21 = v13->f0x14_32 - 1;
            if (v21 < 0) {
                return 0;
            }
            v22 = (void *)v13->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = 0;
            v25 = (uint32_t)v21;
            for (;;) {
                v26 = (uint32_t)(v24 + v25) >> 1;
                v27 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2));
                v20 = ((struct s_1404a22b0_33 *)(((char *)(v23)) + v27));
                v28 = *(uint64_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                if (v28 == v12) break;
                if (v28 > v12) {
                    v25 = v26 - 1;
                } else {
                    v24 = v26 + 1;
                }
                if ((int32_t)v24 > (int32_t)v25) {
                    return 0;
                }
            }
        }
        if (v20 == NULL || v20->f0x19_8 != 1) {
            return 0;
        }
        v29 = v1->f0x20_32;
        local_168 = (uint64_t)v8;
        *(uint32_u *)&local_148[32] = v29;
        v30 = (void *)local_158;
        *(v256_u *)local_148 = *(v256_u *)v1;
        *(v256_u *)&local_148[40] = *(v256_u *)v30;
        v31 = (struct s_14120ef30_37 *)v1->f0x50_64;
        *(uint128_u *)&local_148[72] = *(uint128_u *)(((char *)((void *)v1)) + 72);
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            v32 = atomic_add32((uint64_t)&v31->f0x8_32, 1);
        }
        *(uint32_u *)&local_148[88] = v1->f0x58_32;
        *(ptr_u *)&local_148[104] = local_d8;
        *(uint64_u *)&local_148[96] = 8;
        v33 = v1->f0x64_32;
        if (v33 != 0) {
            v34 = (void *)v1->f0x68_64;
            v35 = (uint64_t)v33 << 4;
            if (__builtin_expect(!!(v33 > 8), 0)) {
                local_170 = (uint64_t)v34;
                v36 = sub_144d9c140(4, v35);
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    v36 = (uint64_t)local_d8;
                }
                v34 = (void *)local_170;
                *(uint64_u *)&local_148[104] = v36;
                *(uint32_u *)&local_148[96] = v33;
            } else {
                v36 = (uint64_t)local_d8;
            }
            memcpy(((void *)(v36)), v34, v35);
            *(uint32_u *)&local_148[100] = v33;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_d8[128] = v1->f0xf0_32;
        *(uint128_u *)local_160 = *(uint128_u *)v6;
        sub_142550cf0(((struct s_141212550_0 *)(local_148)), v12);
        v37 = (struct s_14120ef30_39 *)a7;
        v38 = (uint8_t)sub_14120ea30(v37, ((struct s_14120ea30_1 *)(local_148))) == 0;
        if (v38) {
            v11 = NULL;
        } else {
            v11 = (struct s_14120ef30_33 *)sub_141211b00(v37, v37->f0x4_32 - 1);
            v11->f0xf0_8 = v11->f0xf0_8 | 4;
        }
        *(uint32_u *)&local_148[100] = 0;
        v39 = *(ptr_u *)&local_148[104];
        if (__builtin_expect(!!((void *)local_d8 != v39 && v39 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v40 != NULL) {
            v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
            if (v41 == 1) {
                VCALL(v40, 1)(v40);
                v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                if (v42 == 1) {
                    VCALL(v40, 2)(v40);
                }
            }
        }
        if (v38) {
            return 0;
        }
        v10 = v11->f0xf0_32;
        v5 = a8;
        v3 = (void *)a6;
        v8 = (void *)local_168;
    continue_b41:
        v11->f0xf0_32 = ((uint32_t)(uint8_t)~((uint8_t)v10 ^ v5) & 1) ^ v10;
        v43 = ((char *)(v4)) + 24;
        v11->f0x1c_32 = *(uint32_u *)v4;
        v44 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v44;
        v7 = v44;
        v4 = v43;
    } while (v4 != v8);
    return v2;
}

int32_t sub_14120f330(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rsi;
    struct s_14120f330_33 *v1, *v11;
    uint32_t v2, v6, v9, v10, v14, v19, v26, v27, v30, v31, v32, v41, v42, v44;
    void *v3, *v5, *v8, *v15, *v16, *v22, *v23, *v33, *v36, *v39, *v43;
    uint64_t v4, v7, v12, v17, v18, v24, v25, v28, v34, v35;
    struct s_14120f330_35 *v13;
    struct s_14120f330_36 *v20;
    uint32_t v21;
    struct s_14120f330_37 *v29;
    struct s_14120f330_39 *v37;
    bool v38;
    struct s_14120f330_40 *v40;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120f330_33 *)sub_141211e30(((struct s_140001550_33 *)(a7)), a3, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        return v2;
    }
    v3 = (void *)a6;
    v4 = a4;
    v5 = (void *)a5;
    v6 = *(uint32_u *)v3;
    v7 = v4 * 9 + v4 * 18 + v4 + (uint64_t)v5;
    local_158 = (uint64_t)local_54;
    local_160 = (uint64_t)v1 + 244;
    v8 = ((char *)((void *)v1)) + 40;
    do {
        if (__builtin_expect(!!(v6 >= a2), 1)) {
            return v2;
        }
        v9 = v1->f0xf0_32;
        if (__builtin_expect(!!(((uint8_t)v9 & 1) != 0), 0)) {
            v10 = v9;
            v11 = v1;
            goto continue_b41;
        }
        sub_1432edb90(((struct s_1432edb90_0 *)(*(uint64_u *)(v1->f0x0_64 + 40))), &local_150, v6 - 1);
        v12 = local_150;
        if (v12 == 0) {
            return 0;
        }
        v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
        if (v13 == NULL) {
            return 0;
        }
        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
            v14 = v13->f0x14_32;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = (uint64_t)v14 << 2;
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v15)) + v18);
                v20 = ((struct s_1404a22b0_33 *)(((char *)(v16)) + v19));
                if (*(uint64_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v12) break;
                v18 = v18 + 4;
                if (v17 == v18) {
                    return 0;
                }
            }
        } else {
            v21 = v13->f0x14_32 - 1;
            if (v21 < 0) {
                return 0;
            }
            v22 = (void *)v13->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = 0;
            v25 = (uint32_t)v21;
            for (;;) {
                v26 = (uint32_t)(v24 + v25) >> 1;
                v27 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2));
                v20 = ((struct s_1404a22b0_33 *)(((char *)(v23)) + v27));
                v28 = *(uint64_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                if (v28 == v12) break;
                if (v28 > v12) {
                    v25 = v26 - 1;
                } else {
                    v24 = v26 + 1;
                }
                if ((int32_t)v24 > (int32_t)v25) {
                    return 0;
                }
            }
        }
        if (v20 == NULL || v20->f0x19_8 != 1) {
            return 0;
        }
        *(uint32_u *)&local_148[32] = v1->f0x20_32;
        *(v256_u *)local_148 = *(v256_u *)v1;
        *(v256_u *)&local_148[40] = *(v256_u *)v8;
        v29 = (struct s_14120f330_37 *)v1->f0x50_64;
        *(uint128_u *)&local_148[72] = *(uint128_u *)(((char *)((void *)v1)) + 72);
        if (v29 != NULL) {
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 1);
        }
        v31 = v1->f0x58_32;
        local_168 = (uint64_t)v8;
        *(uint32_u *)&local_148[88] = v31;
        *(ptr_u *)&local_148[104] = local_d8;
        *(uint64_u *)&local_148[96] = 8;
        v32 = v1->f0x64_32;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            v33 = (void *)v1->f0x68_64;
            v34 = (uint64_t)v32 << 4;
            if (v32 > 8) {
                local_170 = (uint64_t)v33;
                v35 = sub_144d9c140(4, v34);
                if (__builtin_expect(!!(v35 == 0), 0)) {
                    v35 = (uint64_t)local_d8;
                }
                v33 = (void *)local_170;
                *(uint64_u *)&local_148[104] = v35;
                *(uint32_u *)&local_148[96] = v32;
            } else {
                v35 = (uint64_t)local_d8;
            }
            memcpy(((void *)(v35)), v33, v34);
            *(uint32_u *)&local_148[100] = v32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = (void *)local_160;
        *(uint32_u *)&local_d8[128] = v1->f0xf0_32;
        *(uint128_u *)local_158 = *(uint128_u *)v36;
        sub_142550cf0(((struct s_141212550_0 *)(local_148)), v12);
        v37 = (struct s_14120f330_39 *)a7;
        v38 = (uint8_t)sub_14120ea30(v37, ((struct s_14120ea30_1 *)(local_148))) == 0;
        if (v38) {
            v11 = NULL;
        } else {
            v11 = (struct s_14120f330_33 *)sub_141211b00(v37, v37->f0x4_32 - 1);
            v11->f0xf0_8 = v11->f0xf0_8 | 4;
        }
        *(uint32_u *)&local_148[100] = 0;
        v39 = *(ptr_u *)&local_148[104];
        if ((void *)local_d8 != v39 && v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v40 != NULL) {
            v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
            if (v41 == 1) {
                VCALL(v40, 1)(v40);
                v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                if (v42 == 1) {
                    VCALL(v40, 2)(v40);
                }
            }
        }
        if (v38) {
            return 0;
        }
        v10 = v11->f0xf0_32;
        v3 = (void *)a6;
        v8 = (void *)local_168;
    continue_b41:
        v11->f0xf0_32 = v10 & 0xfffffffe;
        v43 = ((char *)(v5)) + 28;
        v11->f0x1c_32 = *(uint32_u *)v5;
        v44 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v44;
        v6 = v44;
        v5 = v43;
    } while ((uint64_t)v5 != v7);
    return v2;
}

void sub_14120f720(struct s_14120f720_0 *a1, struct s_14120f720_1 *a2, struct s_14120ea30_0 *a3)
{
    uint64_t rbp;
    struct s_14120f720_33 *v1;
    uint32_t v2, v3, v4, v7, v11, v13, v16, v23, v29, v30, v34, v35, v42, v43;
    void *v5, *v8, *v14, *v17;
    uint64_t v6, v9, v15, v19, v32, v36, v37, v40;
    struct s_14120f720_34 *v10;
    struct s_14120f720_36 *v12;
    struct s_14120f720_37 *v18;
    bool v20, v22, v28;
    uint8_t v21, v25, v27;
    struct s_14120f720_40 *v24;
    struct s_14120f720_50 *v26;
    struct s_14120ea30_0 *v31;
    struct s_14120f720_43 *v33;
    struct s_141a1fce0_0 *v38;
    struct s_14120f720_46 *v39;
    struct s_14120f720_49 *v41;
    uint32_t local_36c;
    uint64_t local_368;
    uint32_t local_35c;
    uint32_t local_358;
    uint8_t local_354[12];
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint8_t local_318[32];
    uint8_t local_2f8[80];
    uint8_t local_2a8[240];
    uint8_t local_1b8[32];
    uint8_t local_198[20];
    uint8_t local_180[112];
    uint8_t local_110[148];
    uint8_t local_78[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_338))->ctor_7();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_338))) == 0) break;
        v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_338[8]));
        local_368 = (uint64_t)a3;
        v2 = v1->f0x20_32;
        local_36c = ((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v2 >> 5) << 2) + 380);
        *(uint64_u *)&local_318[16] = a2->f0x10_64;
        *(uint128_t *)local_318 = *(uint128_u *)a2;
        *(uint64_u *)&local_318[24] = 40;
        v3 = a2->f0x1c_32;
        if (v3 != 0) {
            if (v3 > 40) {
                *(uint32_u *)&local_318[24] = v3;
            }
            memcpy(local_2f8, ((char *)((void *)a2)) + 32, (uint64_t)v3 << 3);
            *(uint32_u *)&local_318[28] = v3;
        }
        *(uint128_u *)local_1b8 = 0;
        v4 = a2->f0x164_32;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (void *)a2->f0x168_64;
            v6 = (uint64_t)v4 << 3;
            sub_141e07720(((struct s_14082a380_0 *)(local_1b8)), v4);
            memcpy(((void *)(*(uint64_u *)&local_1b8[8])), v5, v6);
            *(uint32_u *)&local_1b8[4] = v4;
        }
        *(uint16_u *)&local_1b8[24] = a2->f0x178_16;
        *(uint64_u *)&local_1b8[16] = a2->f0x170_64;
        *(uint32_u *)&local_1b8[28] = a2->f0x17c_32;
        *(uint128_u *)local_198 = 0;
        v7 = a2->f0x184_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x188_64;
            v9 = (uint64_t)v7 << 5;
            sub_145caf5c0(((struct s_140058f30_0 *)(local_198)), v7);
            memcpy(((void *)(*(uint64_u *)&local_198[8])), v8, v9);
            *(uint32_u *)&local_198[4] = v7;
        }
        v10 = ((struct s_140040480_32 *)(*(ptr_u *)&local_338[8]));
        *(uint32_u *)&local_198[16] = a2->f0x190_32;
        sub_140019da0(v10->f0x24_32, &local_33c);
        sub_141212230(((struct s_140057c80_38 *)(local_318)), local_33c);
        v11 = *(uint32_u *)(*(uint64_u *)&local_338[8] + 40);
        sub_140019da0(v11, local_180);
        if (*(uint32_u *)local_180 != 0) {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            sub_140019da0(v11, &local_340);
            sub_1404bf860(local_180, local_340);
            sub_141019110(((struct s_140216c50_0 *)(local_318)), local_180, ((uint64_t)(local_78)));
        }
        v12 = (struct s_14120f720_36 *)a1->f0x10_64;
        v13 = v12->f0x34_32;
        if (v13 != 0) {
            v14 = (void *)v12->f0x38_64;
            *(uint64_u *)&local_354[4] = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v15 = 0;
            v16 = rbp;
            do {
                v17 = ((char *)(v14)) + v15;
                v18 = (struct s_14120f720_37 *)sub_141211e30(((struct s_140001550_33 *)(local_368)), *(uint32_u *)v17, 0);
                v19 = ((uint64_t)(sub_14120e770(a1, *(uint32_u *)(((char *)(v17)) + 12), ((void *)(*(uint64_u *)(((char *)(v17)) + 16))))));
                v20 = v18 == NULL;
                if (v20 || v19 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint32_u *)(v18->f0x0_64 + 32) != *(uint32_u *)v19;
                }
                v22 = v19 == 0;
                if (!v20 && (v22 | v21) != 0) {
                    v23 = v18->f0xf0_32;
                    v18->f0xf0_32 = ((uint32_t)(uint8_t)~((uint8_t)v23 ^ (local_36c == 0)) & 1) ^ v23;
                    v18->f0xfc_64 = ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[8] + 32) << 32) + 1;
                }
                if (v22 || (v21 | v20) == 0) {
                    rbp = v16;
                } else {
                    v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v25 = v24->f0x8_8;
                    if (v25 == 0) {
                        sub_1455db994();
                        v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v27 = v26->f0x8_8;
                    } else {
                        v27 = v25;
                    }
                    v28 = local_36c == 0;
                    v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : v16;
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    v30 = ((uint32_t)(v28 ^ (uint8_t)v29) & 1) ^ v29;
                    *(uint32_u *)local_354 = v30;
                    sub_14120e900(((struct s_141212550_0 *)(local_180)), *(uint32_u *)v19, *(uint32_u *)v17, local_354);
                    v31 = (struct s_14120ea30_0 *)local_368;
                    *(uint64_u *)&local_110[140] = ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[8] + 32) << 32) + 1;
                    sub_14120ea30(v31, ((struct s_14120ea30_1 *)(local_180)));
                    *(uint32_u *)&local_180[100] = 0;
                    v32 = *(uint64_u *)&local_180[104];
                    if (__builtin_expect(!!((uint64_t)local_110 != v32 && v32 != 0), 1)) {
                        sub_144d9c130(v32);
                    }
                    *(uint32_u *)&local_180[96] = 8;
                    *(uint64_u *)&local_180[104] = 0;
                    v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_180[80]));
                    if (v33 == NULL) {
                        rbp = v30;
                        goto continue_b22;
                    }
                    v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                    if (v34 != 1) {
                        rbp = v30;
                        goto continue_b22;
                    }
                    VCALL(v33, 1)(v33);
                    v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                    if (v35 != 1) {
                        rbp = v30;
                    } else {
                        VCALL(v33, 2)(v33);
                        rbp = v30;
                    }
                }
            continue_b22:
                v15 = v15 + 24;
                v16 = rbp;
            } while (*(uint64_u *)&local_354[4] != v15);
        }
        *(uint32_u *)&local_198[4] = 0;
        v36 = *(uint64_u *)&local_198[8];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        a3 = (struct s_14120ea30_0 *)local_368;
        *(uint32_u *)local_198 = 0;
        *(uint64_u *)&local_198[8] = 0;
        *(uint32_u *)&local_1b8[4] = 0;
        v37 = *(uint64_u *)&local_1b8[8];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_180))->ctor_11();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_180))) == 0) break;
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 32), &local_344);
        sub_141212340(a3, local_344);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 36), &local_358);
        v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568320));
        if (v38 == NULL) continue;
        v39 = (struct s_14120f720_46 *)sub_141a1fce0(v38, local_358);
        if (v39 == NULL || v39->f0x19_8 != 1) continue;
        local_35c = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 32), &local_348);
        sub_141212550(((struct s_141212550_0 *)(local_318)), ((struct s_141212550_1 *)(v39)), local_348, &local_35c);
        sub_14120ea30(a3, ((struct s_14120ea30_1 *)(local_318)));
        *(uint32_u *)&local_2f8[68] = 0;
        v40 = *(uint64_u *)&local_2f8[72];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v40 && v40 != 0), 0)) {
            sub_144d9c130(v40);
        }
        *(uint32_u *)&local_2f8[64] = 8;
        *(uint64_u *)&local_2f8[72] = 0;
        v41 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2f8[48]));
        if (v41 == NULL) continue;
        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (v42 != 1) continue;
        VCALL(v41, 1)(v41);
        v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v41, 2)(v41);
        }
    }
    return;
}

struct class_146300e48 *class_146300e48::ctor_11()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 29;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_14120fdd0(struct s_14120fdd0_0 *a1, struct s_14120fdd0_1 *a2)
{
    void *v1, *v10, *v36;
    uint32_t v2, v4, v5, v8, v12, v14, v15, v16, v17, v18, v27, v32, v33, v34, v38, v40, v41, v42, v43;
    uint64_t v3, v6, v7, v11, v19, v20, v21, v23, v28, v29, v37, v44, v45;
    struct s_14120fdd0_34 *v9;
    struct s_14120fdd0_35 *v13;
    struct s_14120fdd0_37 *v22;
    struct s_140d157a0_0 *v24;
    struct s_14120fdd0_38 *v25;
    struct s_14120fdd0_41 *v26;
    struct s_141a1fce0_0 *v30;
    struct s_14120fdd0_42 *v31;
    struct s_14120fdd0_39 *v35;
    struct s_14120fdd0_40 *v39;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint8_t local_1a8[120];
    uint8_t local_130[8];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    a1->f0x0_64 = 0;
    v1 = ((char *)((void *)a1)) + 8;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)(((char *)((void *)a1)) + 352) = 0;
    sub_1453d1d80(((struct s_1453d1d80_0 *)(((char *)((void *)a1)) + 368)));
    a1->f0x0_64 = a2->f0x78_64;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)a2)) + 32);
    a1->f0x170_32 = a2->f0x54_32;
    a1->f0x174_16 = a2->f0x6c_16;
    a1->f0x176_8 = a2->f0x64_8;
    a1->f0x178_8 = a2->f0xac_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x17c_32 = a2->f0x60_32;
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a2);
    v2 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_1f8[48] = 0xffffffff;
    *(uint64_u *)&local_1f8[56] = 2;
    if (v2 != 0) {
        if (v2 > 2) {
            *(uint32_u *)&local_1f8[56] = v2;
        } else if (v2 == 2) {
            local_1b8 = local_b8;
            goto L_b5;
        }
        memcpy(&local_1b8, &local_b8, (uint64_t)v2 << 3);
    L_b5:
        *(uint32_u *)&local_1f8[60] = v2;
    }
    v3 = *(uint64_u *)&local_99[73];
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
        v6 = 0xffffffff;
    } else {
        ((fn_t)v3)(local_1a8, (uint64_t)local_99 & 0xfffffffffffffff0);
        v4 = *(uint32_u *)&local_1f8[52];
        v5 = *(uint32_u *)&local_1f8[60];
        v6 = *(uint32_u *)&local_1f8[48];
    }
    v7 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_1a8[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_1a8[88] = v3;
    *(uint64_u *)&local_1a8[96] = v7;
    if (v4 < v5) {
        do {
            v8 = v6 + 1;
            *(uint32_u *)&local_1f8[48] = v8;
            if ((int32_t)v6 >= -1) {
                v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v4 << 3) + 64)));
                if (v9 != NULL && v8 < v9->f0x10_16) {
                    v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)v8 << 3));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1aca70e)   != 0) {
                            v11 = *(uint64_u *)&local_1a8[80];
                            if (v11 == 0) break;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(local_1a8, v10)   != 0) break;
                        }
                    }
                }
            }
            v12 = *(uint32_u *)&local_1f8[52];
            v13 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v12 << 3) + 64)));
            if (v13 != NULL) {
                v14 = *(uint32_u *)&local_1f8[48];
                if (v14 < v13->f0x10_16) {
                    v4 = v12;
                    v6 = v14;
                    continue;
                }
            }
            v15 = v12 + 1;
            *(uint32_u *)&local_1f8[52] = v15;
            *(uint32_u *)&local_1f8[48] = 0xffffffff;
            v4 = v15;
            v6 = 0xffffffff;
        } while (v4 < *(uint32_u *)&local_1f8[60]);
        v4 = *(uint32_u *)&local_1f8[52];
        v6 = *(uint32_u *)&local_1f8[48];
    }
    v16 = *(uint32_u *)&local_c8[12];
    v17 = v4 ^ v16;
    v18 = ~(uint32_t)v6 | v17;
    if (v18 == 0) {
        v19 = v17;
        v20 = v18;
    } else {
        v21 = v18;
        do {
            v22 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_1f8 + ((uint64_t)v4 << 3) + 64) + 8) + ((uint64_t)(uint32_t)v6 << 3))));
            VCALL(v22, 0)(v22, 0x1aca70e, v21);
            v23 = *(uint64_u *)&local_1a8[80];
            if (v23 != 0) {
                ((fn_t)v23)(local_1a8, v22);
            }
            v24 = (struct s_140d157a0_0 *)v22->f0x48_64;
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            sub_1400f2130(local_e8, v24);
            sub_141019110(a1, local_e8, ((uint64_t)(local_108)));
            v25 = (struct s_14120fdd0_38 *)a1->f0x0_64;
            if (v25 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140d157a0(v24, v25->f0x70_32) != 0), 0)) {
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_e8))->ctor_4();
                    if (__builtin_expect(!!((uint8_t)sub_145220bc0(v24, ((struct class_146300e48 *)(local_e8))) != 0), 0)) {
                        v26 = (struct s_14120fdd0_41 *)sub_1409672d0(((void *)(*(uint64_u *)&local_e8[8])));
                        v27 = v26->f0x4_32;
                        *(uint64_u *)&local_1f8[40] = v27;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v28 = v26->f0x8_64;
                            *(uint64_u *)&local_1f8[40] = *(uint64_u *)&local_1f8[40] << 2;
                            *(uint64_u *)&local_1a8[112] = v28;
                            v29 = 0;
                            do {
                                v30 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                                if (v30 != NULL) {
                                    v31 = (struct s_14120fdd0_42 *)sub_141a1fce0(v30, *(uint32_u *)(*(uint64_u *)&local_1a8[112] + v29));
                                    if (v31 != NULL && v31->f0x19_8 != 0) goto continue_b50;
                                }
                                v31 = NULL;
                            continue_b50:
                                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                                sub_1400f2130(local_130, v31);
                                sub_141019110(a1, local_130, ((uint64_t)(local_128)));
                                v29 = v29 + 4;
                            } while (*(uint64_u *)&local_1f8[40] != v29);
                        }
                    }
                }
            }
            v6 = *(uint32_u *)&local_1f8[48];
            v32 = *(uint32_u *)&local_1f8[52];
            if (__builtin_expect(!!(v32 >= *(uint32_u *)&local_1f8[60]), 1)) {
                v4 = v32;
                goto continue_b41;
            }
            v33 = v32;
            do {
                v34 = v6 + 1;
                *(uint32_u *)&local_1f8[48] = v34;
                if ((int32_t)v6 >= -1) {
                    v35 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v33 << 3) + 64)));
                    if (v35 != NULL && v34 < v35->f0x10_16) {
                        v36 = *(ptr_u *)(v35->f0x8_64 + ((uint64_t)v34 << 3));
                        if (v36 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 0))(v36, 0x1aca70e)   != 0) {
                                v37 = *(uint64_u *)&local_1a8[80];
                                if (v37 == 0) break;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v37))(local_1a8, v36)   != 0) break;
                            }
                        }
                    }
                }
                v38 = *(uint32_u *)&local_1f8[52];
                v39 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v38 << 3) + 64)));
                if (v39 != NULL) {
                    v40 = *(uint32_u *)&local_1f8[48];
                    if (v40 < v39->f0x10_16) {
                        v33 = v38;
                        v6 = v40;
                        continue;
                    }
                }
                v41 = v38 + 1;
                *(uint32_u *)&local_1f8[52] = v41;
                *(uint32_u *)&local_1f8[48] = 0xffffffff;
                v33 = v41;
                v6 = 0xffffffff;
            } while (v33 < *(uint32_u *)&local_1f8[60]);
            v4 = *(uint32_u *)&local_1f8[52];
            v6 = *(uint32_u *)&local_1f8[48];
        continue_b41:
            v42 = v4 ^ v16;
            v43 = ~(uint32_t)v6 | v42;
            v21 = v43;
        } while (v43 != 0);
        v19 = v42;
        v20 = v43;
    }
    v44 = *(uint64_u *)&local_1a8[96];
    if (__builtin_expect(!!(v44 != 0), 0)) {
        ((fn_t)v44)(local_1a8, v19, v20);
    }
    v45 = *(uint64_u *)&local_99[81];
    if (__builtin_expect(!!(v45 != 0), 0)) {
        ((fn_t)v45)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_141210280(void *a1, struct s_145220b80_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145220b80), 0)) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_145220b80(a2);
}

void sub_1412102a0(void *a1, struct s_14120edf0_0 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1412102a0_49 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v13, v17, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v58,
        v59, v60, v62, v63, v64, v65, v66, v68, v70, v71, v72, v73, v74, v75, v76, v78, v79, v82, v83,
        v84, v86, v87, v89, v90, v91, v94, v95, v98, v99, v100, v109, v120, v124, v126, v136, v141, v145,
        v148, v151, v152, v158, v159, v162, v190, v192, v193, v195, v196, v198, v199, v200, v202, v206,
        v207, v208, v210, v211, v213, v214, v215;
    uint32_t v3, v10, v14, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v67, v69, v77, v88,
        v92, v97, v104, v105, v106, v112, v113, v114, v115, v116, v122, v127, v132, v134, v137, v138,
        v140, v142, v143, v176, v177, v178, v181, v182, v183, v184;
    struct s_1412102a0_51 *v4;
    struct s_1412102a0_34 *v11;
    uint16_t v12, v16, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54;
    uint128_t v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v108, v110, v160, v161, v166, v170,
        v172, v189, v197;
    struct s_1412102a0_62 *v80;
    void *v81, *v85, *v93, *v102, *v103, *v135, *v139, *v144, *v157, *v169, *v175, *v191, *v201, *v203,
        *v204, *v205, *v212;
    struct s_1412102a0_44 *v96;
    struct s_1412102a0_45 *v101;
    struct s_1412102a0_47 *v107, *v111;
    struct s_141211b30_0 *v117, *v121, *v129;
    struct s_1412102a0_48 *v118;
    struct s_141211c80_0 *v119;
    struct s_1435df490_0 *v123;
    struct s_1412102a0_57 *v125;
    struct s_140c5fab0_2 *v128;
    struct s_1412102a0_58 *v130;
    struct s_140058e00_0 *v131;
    struct s_1412102a0_59 *v133;
    struct s_1412102a0_36 *v146;
    struct s_1412102a0_37 *v147;
    struct s_1412102a0_38 *v149;
    int32_t v150;
    float v153, v154, v163, v164, v165;
    bool v155, v167, v171, v173, v174;
    struct s_1412102a0_56 *v156;
    struct s_1412102a0_55 *v168;
    struct s_1412102a0_40 *v179, *v180;
    struct s_1412102a0_60 *v185;
    struct s_1452933e0_0 *v186;
    uint8_t v187, v188, v194, v209;
    uint8_t local_5e8[16];
    uint8_t local_5d8[112];
    uint8_t local_568[152];
    uint8_t local_4d0[16];
    uint8_t local_2f8[16];
    uint8_t local_2d8[16];
    uint8_t local_2b8[264];
    uint8_t local_1b0[16];
    uint8_t local_190[16];
    uint64_t local_170;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[24];
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[108];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(ptr_u *)&local_124[52] = a3;
    *(ptr_u *)&local_124[60] = a1;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1b0))->ctor_12();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_1b0))) == 0) break;
        v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_1b0[8]));
        sub_140019da0(v1->f0x20_32, &local_12c);
        v2 = ((uint64_t)(sub_141211e30(((struct s_140001550_33 *)(*(uint64_u *)&local_124[52])), local_12c, 0)));
        *(uint64_u *)&local_124[84] = v2;
        if (v2 == 0) continue;
        v3 = v1->f0x24_32;
        ((void (*)(FD_ANYARGS))sub_140019da0)(v3, local_4d0, 0);
        if (*(uint32_u *)local_4d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_140019da0)(v3, &local_128, 0);
            ((void (*)(FD_ANYARGS))sub_141211e20)(*(uint64_u *)&local_124[84], local_128, 0);
            v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_1b0[8]));
        }
        sub_140019da0(v1->f0x28_32, local_4d0);
        if (*(uint32_u *)local_4d0 != 0) {
            sub_140019da0(v1->f0x28_32, &local_164);
            *(uint32_u *)(*(uint64_u *)&local_124[84] + 88) = local_164;
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_2f8))->ctor_13();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_2f8))) == 0) break;
        v4 = ((struct s_1412102a0_51 *)(*(ptr_u *)&local_2f8[8]));
        sub_140019da0(v4->f0x20_32, local_124);
        v5 = ((uint64_t)(sub_141211e30(((struct s_140001550_33 *)(*(uint64_u *)&local_124[52])), *(uint32_u *)local_124, 0)));
        *(uint64_u *)&local_124[84] = v5;
        if (v5 == 0) continue;
        v6 = v4->f0x28_64;
        ((void (*)(FD_ANYARGS))sub_140198500)(v6, local_4d0, 0);
        if (*(uint64_u *)local_4d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_140198500)(v6, &local_158, 0);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 40) = local_158;
        }
        v7 = v4->f0x30_64;
        ((void (*)(FD_ANYARGS))sub_140198500)(v7, local_4d0, 0);
        if (*(uint64_u *)local_4d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_140198500)(v7, &local_150, 0);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 48) = local_150;
        }
        v8 = v4->f0x38_64;
        ((void (*)(FD_ANYARGS))sub_140198500)(v8, local_4d0, 0);
        if (*(uint64_u *)local_4d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_140198500)(v8, &local_170, 0);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 56) = local_170;
        }
        v9 = v4->f0x40_64;
        ((void (*)(FD_ANYARGS))sub_140198500)(v9, local_4d0, 0);
        if (*(uint64_u *)local_4d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_140198500)(v9, local_148, 0);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 64) = *(uint64_u *)local_148;
        }
    }
    *(uint32_u *)&local_5e8[8] = 11;
    memset(local_5d8, 0, 264);
    *(uint32_u *)&local_5e8[12] = 11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_124[4] = 0xb0000000b;
    *(uint64_u *)&local_124[12] = 0x3000200010000;
    *(uint64_u *)&local_124[20] = 0x7000600050004;
    *(uint32_u *)&local_124[28] = 0x90008;
    *(uint16_u *)&local_124[32] = 10;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_2d8))->ctor_14();
    v10 = 0;
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_2d8))) == 0) break;
        v11 = ((struct s_1412102a0_34 *)(*(ptr_u *)&local_2d8[8]));
        v12 = v11->f0x20_16;
        if (v12 > 10) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x3c7ca285)   != 0) {
            *(uint16_u *)(local_568 + ((uint64_t)v12 << 1) + 1104) = v11->f0x28_16;
        } else {
            v13 = (uint64_t)local_5d8 + (uint64_t)v12 * 24;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x3ff0f29e)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x4511e776)   != 0) {
                    *(ptr_u *)(v13 + 8) = v11;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xcc7860c)   != 0) {
                    *(ptr_u *)(v13 + 16) = v11;
                }
            } else {
                *(ptr_u *)v13 = v11;
            }
        }
        v10 = v10 | ((uint32_t)1 << ((uint32_t)v12 & 0x1f));
    }
    v14 = *(uint32_u *)(*(uint64_u *)&local_124[52] + 4);
    *(uint64_u *)&local_124[84] = v14;
    if (v10 != 0) {
        memcpy(local_2b8, local_5d8, 264);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_124[100] = 0;
        memset(local_5d8, 0, 264);
        *(uint32_u *)&local_5e8[12] = 11;
        if (((uint8_t)v10 & 1) != 0) {
            v15 = *(uint128_u *)local_2b8;
            v16 = *(uint16_u *)&local_124[12];
            v17 = (uint64_t)local_5d8 + (uint64_t)v16 * 24;
            *(uint64_u *)(v17 + 16) = *(uint64_u *)&local_2b8[16];
            *(uint32_u *)&local_124[100] = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
            *(uint128_u *)v17 = v15;
        }
        if (((uint8_t)v10 & 2) != 0) {
            v18 = *(uint16_u *)&local_124[14];
            v19 = *(uint128_u *)&local_2b8[24];
            v20 = (uint64_t)local_5d8 + (uint64_t)v18 * 24;
            *(uint64_u *)(v20 + 16) = *(uint64_u *)&local_2b8[40];
            v21 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v20 = v19;
            *(uint32_u *)&local_124[100] = v21 | ((uint32_t)1 << ((uint32_t)v18 & 0x1f));
        }
        if (((uint8_t)v10 & 4) != 0) {
            v22 = *(uint16_u *)&local_124[16];
            v23 = *(uint128_u *)&local_2b8[48];
            v24 = (uint64_t)local_5d8 + (uint64_t)v22 * 24;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)&local_2b8[64];
            v25 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v24 = v23;
            *(uint32_u *)&local_124[100] = v25 | ((uint32_t)1 << ((uint32_t)v22 & 0x1f));
        }
        if (((uint8_t)v10 & 8) != 0) {
            v26 = *(uint16_u *)&local_124[18];
            v27 = *(uint128_u *)&local_2b8[72];
            v28 = (uint64_t)local_5d8 + (uint64_t)v26 * 24;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)&local_2b8[88];
            v29 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v28 = v27;
            *(uint32_u *)&local_124[100] = v29 | ((uint32_t)1 << ((uint32_t)v26 & 0x1f));
        }
        if (((uint8_t)v10 & 0x10) != 0) {
            v30 = *(uint16_u *)&local_124[20];
            v31 = *(uint128_u *)&local_2b8[96];
            v32 = (uint64_t)local_5d8 + (uint64_t)v30 * 24;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)&local_2b8[112];
            v33 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v32 = v31;
            *(uint32_u *)&local_124[100] = v33 | ((uint32_t)1 << ((uint32_t)v30 & 0x1f));
        }
        if (((uint8_t)v10 & 0x20) != 0) {
            v34 = *(uint16_u *)&local_124[22];
            v35 = *(uint128_u *)&local_2b8[120];
            v36 = (uint64_t)local_5d8 + (uint64_t)v34 * 24;
            *(uint64_u *)(v36 + 16) = *(uint64_u *)&local_2b8[136];
            v37 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v36 = v35;
            *(uint32_u *)&local_124[100] = v37 | ((uint32_t)1 << ((uint32_t)v34 & 0x1f));
        }
        if (((uint8_t)v10 & 0x40) != 0) {
            v38 = *(uint16_u *)&local_124[24];
            v39 = *(uint128_u *)&local_2b8[144];
            v40 = (uint64_t)local_5d8 + (uint64_t)v38 * 24;
            *(uint64_u *)(v40 + 16) = *(uint64_u *)&local_2b8[160];
            v41 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v40 = v39;
            *(uint32_u *)&local_124[100] = v41 | ((uint32_t)1 << ((uint32_t)v38 & 0x1f));
        }
        if ((int8_t)v10 < 0) {
            v42 = *(uint16_u *)&local_124[26];
            v43 = *(uint128_u *)&local_2b8[168];
            v44 = (uint64_t)local_5d8 + (uint64_t)v42 * 24;
            *(uint64_u *)(v44 + 16) = *(uint64_u *)&local_2b8[184];
            v45 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v44 = v43;
            *(uint32_u *)&local_124[100] = v45 | ((uint32_t)1 << ((uint32_t)v42 & 0x1f));
        }
        if ((v10 >> 8) & 1) {
            v46 = *(uint16_u *)&local_124[28];
            v47 = *(uint128_u *)&local_2b8[192];
            v48 = (uint64_t)local_5d8 + (uint64_t)v46 * 24;
            *(uint64_u *)(v48 + 16) = *(uint64_u *)&local_2b8[208];
            v49 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v48 = v47;
            *(uint32_u *)&local_124[100] = v49 | ((uint32_t)1 << ((uint32_t)v46 & 0x1f));
        }
        if ((v10 >> 9) & 1) {
            v50 = *(uint16_u *)&local_124[30];
            v51 = *(uint128_u *)&local_2b8[216];
            v52 = (uint64_t)local_5d8 + (uint64_t)v50 * 24;
            *(uint64_u *)(v52 + 16) = *(uint64_u *)&local_2b8[232];
            v53 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v52 = v51;
            *(uint32_u *)&local_124[100] = v53 | ((uint32_t)1 << ((uint32_t)v50 & 0x1f));
        }
        *(uint32_u *)&local_124[72] = v14;
        if ((v10 >> 10) & 1) {
            v54 = *(uint16_u *)&local_124[32];
            v55 = *(uint128_u *)&local_2b8[240];
            v56 = (uint64_t)local_5d8 + (uint64_t)v54 * 24;
            *(uint64_u *)(v56 + 16) = *(uint64_u *)&local_2b8[256];
            v57 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v56 = v55;
            *(uint32_u *)&local_124[100] = v57 | ((uint32_t)1 << ((uint32_t)v54 & 0x1f));
        }
        v58 = *(uint64_u *)&local_124[84];
        v59 = (v58 * 72 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v60 = (uint64_t)local_5e8 - v59;
        v61 = *(uint32_u *)&local_124[72];
        *(uint64_u *)&local_124[44] = v60;
        if (v61 == 0) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_190))->ctor_15();
            do {
            } while ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_190))) != 0);
        } else {
            v62 = (v58 << 3) + (v58 << 6);
            v63 = 0;
            do {
                *(uint64_u *)(v60 + v63) = 8;
                v63 = v63 + 72;
            } while (v62 != v63);
            v64 = 0;
            v65 = v60;
            do {
                v66 = v60 + v64 * 72;
                v67 = *(uint32_u *)v66;
                v68 = v66 + 4;
                v69 = *(uint32_u *)v68;
                if (v69 >= v67) goto continue_1412108a7;
                v70 = (uint64_t)v67 << 3;
                v71 = (uint64_t)v69 << 3;
                do {
                    v72 = v65 + v71;
                    *(uint8_t *)(v72 + 8) = 0;
                    *(uint8_t *)(v72 + 12) = 0;
                    v71 = v71 + 8;
                } while (v70 != v71);
            continue_1412108a7:
                v64 = v64 + 1;
                *(uint32_u *)v68 = v67;
                v65 = v65 + 72;
            } while (v64 != v58);
            ((struct class_146300e48 *)((struct class_146300e48 *)local_190))->ctor_15();
            v73 = v60 + 8;
            for (;;) {
                if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_190))) == 0) break;
                v74 = *(uint64_u *)&local_124[52];
                *(uint64_u *)&local_124[36] = 0;
                *(uint64_u *)&local_148[8] = v73;
                *(uint64_u *)&local_148[16] = v74 + 8;
                do {
                    v75 = *(uint64_u *)&local_124[36];
                    v76 = (v75 << 8) + (v75 << 3);
                    v77 = *(uint32_u *)(*(uint64_u *)&local_148[16] + v76 + 100);
                    *(uint32_u *)&local_124[92] = v77;
                    if (v77 == 0) goto continue_b184;
                    *(uint64_u *)&local_124[76] = *(uint64_u *)&local_148[16] + v76 + 96;
                    v78 = 0;
                    v79 = 0;
                    do {
                        v80 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_190[8]));
                        v81 = *(ptr_u *)(*(uint64_u *)&local_124[76] + 8);
                        sub_140019da0(v80->f0x20_32, local_4d0);
                        if (*(uint32_u *)(((char *)(v81)) + (v78 << 1)) == *(uint32_u *)local_4d0) {
                            sub_1432edb50(((struct s_140040480_32 *)(v80)), local_4d0);
                            *(uint32_u *)local_4d0 = *(uint32_u *)local_4d0 & *(uint32_u *)&local_124[100];
                            sub_141211b40(((struct s_1400feec0_32 *)(*(uint64_u *)&local_148[8] + v78)), local_4d0);
                            *(uint32_u *)&local_124[92] = *(uint32_u *)(*(uint64_u *)&local_124[76] + 4);
                        }
                        v79 = v79 + 1;
                        v78 = v78 + 8;
                    } while (v79 < *(uint32_u *)&local_124[92]);
                continue_b184:
                    v82 = *(uint64_u *)&local_124[36];
                    *(uint64_u *)&local_148[8] = *(uint64_u *)&local_148[8] + 72;
                    v83 = v82 + 1;
                    v58 = *(uint64_u *)&local_124[84];
                    *(uint64_u *)&local_124[36] = v83;
                } while (v83 != v58);
            }
        }
        v84 = *(uint64_u *)(*(uint64_u *)&local_124[60] + 40);
        *(uint64_u *)&local_124[76] = v84;
        if (v84 != 0 && *(uint32_u *)&local_124[72] != 0) {
            v85 = (void *)(*(uint64_u *)&local_124[44] + 8);
            *(uint64_u *)&local_124[92] = *(uint64_u *)&local_124[52] + 8;
            v86 = 0;
            do {
                v87 = (v86 << 8) + (v86 << 3);
                v88 = *(uint32_u *)(*(uint64_u *)&local_124[92] + v87 + 100);
                if (v88 == 0) goto continue_b80;
                v89 = *(uint64_u *)&local_124[92] + v87;
                v90 = 0;
                v91 = 0;
                v92 = v88;
                do {
                    v93 = ((char *)(v85)) + v90;
                    if (*(uint8_t *)v93 == 0) {
                        sub_141211cb0(((struct s_140026830_32 *)(*(uint64_u *)(*(uint64_u *)&local_124[76] + 16))), local_4d0, *(uint32_u *)(*(uint64_u *)(v89 + 104) + (v90 << 1)));
                        *(uint32_u *)local_4d0 = *(uint32_u *)local_4d0 & *(uint32_u *)&local_124[100];
                        sub_141211b40(((struct s_1400feec0_32 *)(v93)), local_4d0);
                        v92 = *(uint32_u *)(v89 + 100);
                    }
                    v91 = v91 + 1;
                    v90 = v90 + 8;
                } while (v91 < v92);
            continue_b80:
                v58 = *(uint64_u *)&local_124[84];
                v86 = v86 + 1;
                v85 = ((char *)(v85)) + 72;
            } while (v86 != v58);
        }
        if (*(uint32_u *)&local_124[72] != 0) {
            v94 = 0;
            do {
                v95 = v60 - 32;
                v96 = (struct s_1412102a0_44 *)sub_141211b00(((struct s_140005030_32 *)(*(uint64_u *)&local_124[52])), (uint32_t)v94);
                v97 = v96->f0x64_32;
                if (v97 == 0) goto continue_b105;
                v98 = *(uint64_u *)&local_124[44] + v94 * 72 + 8;
                v99 = 0;
                v100 = 0;
                v101 = NULL;
                for (;;) {
                    v102 = (void *)(v98 + (v99 << 3));
                    if (__builtin_expect(!!(*(uint8_t *)v102 == 1), 1)) {
                        v103 = ((char *)(v102)) + 4;
                        if (*(uint32_u *)v103 != 0) {
                            *(uint64_u *)&local_124[100] = v100;
                            if (v101 == NULL) {
                                v101 = (struct s_1412102a0_45 *)sub_141211de0(((struct s_141211de0_0 *)(v96)));
                                if (v101 == NULL) {
                                    v100 = *(uint64_u *)&local_124[100];
                                    goto L_b87;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v104 = *(uint32_u *)v103;
                            v105 = -v104 & v104;
                            if (v105 == 0) {
                                v100 = *(uint64_u *)&local_124[100];
                            } else {
                                v106 = ctz32(v104);
                                v107 = NULL;
                                v108 = 0;
                                for (;;) {
                                    v109 = (uint64_t)local_5d8 + (uint64_t)v106 * 24;
                                    v110 = *(uint128_u *)(v109 + 8);
                                    v111 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v109));
                                    v107 = v111 != NULL ? v111 : v107;
                                    v108 = v_select64x2(v_eq64x2(v110, 0), v108, v110);
                                    if (v106 == 31) break;
                                    v112 = (v106 + 1) & 0x1f;
                                    if (v112 == 0) {
                                        v113 = v105;
                                        goto continue_b163;
                                    }
                                    v114 = shl32(lshr32(v104, (uint8_t)v112), (uint8_t)v112);
                                    if (v114 == 0) break;
                                    v113 = -v114 & v114;
                                continue_b163:
                                    v115 = 31 - clz32(v113);
                                    if (v115 >= 11) break;
                                    v106 = v115;
                                }
                                if (v107 == NULL) {
                                    v100 = *(uint64_u *)&local_124[100];
                                } else {
                                    v116 = v107->f0x28_32;
                                    v117 = (struct s_141211b30_0 *)v101->f0x8_64;
                                    *(uint8_t *)(v60 - 16) = 0;
                                    sub_141211b20(((struct s_1435df490_0 *)(v117)), (uint32_t)v99, v116, 1, __unset(stack_28));
                                    v118 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
                                    v119 = (struct s_141211c80_0 *)sub_140058e40(v118->f0x10_32, ((void *)(v118->f0x18_64)), v107->f0x28_32);
                                    if (v119 == NULL) {
                                        v100 = *(uint64_u *)&local_124[100];
                                    } else {
                                        v120 = sub_141211c80(v119, 0x424ec6e2, 0, 255);
                                        sub_1404699e0(local_4d0, (uint32_t)v120);
                                        if ((*(uint8_t *)local_4d0 & 2) != 0) {
                                            v121 = (struct s_141211b30_0 *)v101->f0x8_64;
                                            sub_145743800(((struct s_140001550_33 *)(v121)), 15);
                                            v100 = ((uint64_t)v121 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v100 = *(uint64_u *)&local_124[100];
                                        }
                                    }
                                }
                                if (__builtin_expect(!!((uint64_t)v108 != 0), 0)) {
                                    *(uint64_u *)&local_124[100] = v100;
                                    sub_145743850(((struct s_1400f9050_43 *)(local_4d0)));
                                    sub_141211eb0(((struct s_141211de0_32 *)(local_4d0)));
                                    v122 = *(uint32_u *)((uint64_t)v108 + 40);
                                    v123 = ((struct s_1435df490_0 *)(*(ptr_u *)&local_4d0[8]));
                                    v124 = v60 - 16;
                                    *(uint8_t *)v124 = 1;
                                    sub_141211b20(v123, 0, v122, 0, __unset(stack_28));
                                    v125 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_4d0[8]));
                                    if (v125 == NULL) {
                                        v126 = 0;
                                    } else {
                                        v127 = v125->f0x9c_32;
                                        v128 = (struct s_140c5fab0_2 *)v125->f0xa0_64;
                                        *(ptr_u *)v95 = ((char *)((void *)v125)) + 40;
                                        *(uint32_u *)(v60 - 8) = 0;
                                        *(uint32_u *)v124 = 255;
                                        *(uint32_u *)(v60 - 24) = 0xf4f6bfcc;
                                        sub_140c5fab0(&local_160, v127, v128, ((char *)((void *)v125)) + 8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                                        if (local_160 != 0) {
                                            v129 = (struct s_141211b30_0 *)v101->f0x8_64;
                                            if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v129)), 0) == 0) {
                                                sub_145743800(((struct s_140001550_33 *)(v129)), 0);
                                            }
                                            v130 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_4d0[8]));
                                            if (v130 == NULL) {
                                                v131 = NULL;
                                            } else {
                                                v132 = v130->f0x8_32;
                                                v133 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
                                                v134 = v133->f0x10_32;
                                                v135 = (void *)v133->f0x18_64;
                                                *(ptr_u *)&local_124[92] = v135;
                                                v136 = sub_1412121a0(v134, v135, v132);
                                                v137 = v134 << 4;
                                                if (__builtin_expect(!!((uint32_t)v136 == -1), 0)) {
                                                    v138 = v137;
                                                    v139 = *(ptr_u *)&local_124[92];
                                                } else if ((uint32_t)v136 == v137) {
                                                    v138 = v136;
                                                    v139 = *(ptr_u *)&local_124[92];
                                                } else {
                                                    v139 = *(ptr_u *)&local_124[92];
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v139)) + (uint64_t)((uint32_t)v136 >> 4) * 1424 + ((uint32_t)v136 & 0xf)))) {
                                                            v138 = v136;
                                                            goto L_b150;
                                                        }
                                                        v140 = (uint32_t)v136 + 1;
                                                        v136 = v140;
                                                    } while (v137 != v140);
                                                    v138 = v137;
                                                }
                                            L_b150:
                                                v141 = (v138 & 0xf) * 88 + (uint64_t)(v138 >> 4) * 1424;
                                                v131 = (struct s_140058e00_0 *)(v141 != (uint64_t)(v134 & 0xfffffff) * 1424 ? (uint64_t)v139 + v141 + 24 : 0);
                                            }
                                            sub_145743910(v101, (uint32_t)v99, v131);
                                            sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)local_4d0)));
                                            v100 = *(uint64_u *)&local_124[100];
                                            goto L_b101;
                                        }
                                        v126 = *(uint64_u *)&local_4d0[8];
                                    }
                                    *(uint64_u *)v124 = v126;
                                    sub_1435e08f0(v101, (uint32_t)v99, 0, 0, __unset(stack_28));
                                    *(uint64_u *)v124 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v101, (uint32_t)v99, 1, 1, __unset(stack_28));
                                    *(uint64_u *)v124 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v101, (uint32_t)v99, 2, 2, __unset(stack_28));
                                    *(uint64_u *)v124 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v101, (uint32_t)v99, 3, 3, __unset(stack_28));
                                    sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)local_4d0)));
                                    v100 = *(uint64_u *)&local_124[100];
                                }
                            L_b101:
                                if ((uint64_t)(v108 >> 64) != 0) {
                                    *(ptr_u *)&local_124[100] = v96;
                                    sub_141211c40(((void *)(v101->f0x8_64)), (uint32_t)v99, 0, *(uint32_u *)((uint64_t)(v108 >> 64) + 40));
                                    sub_141211c40(((void *)(v101->f0x8_64)), (uint32_t)v99, 1, *(uint32_u *)((uint64_t)(v108 >> 64) + 44));
                                    v96 = ((struct s_140188910_0 *)(*(ptr_u *)&local_124[100]));
                                }
                                v58 = *(uint64_u *)&local_124[84];
                            }
                        }
                    }
                L_b87:
                    v99 = v99 + 1;
                    if (v99 == v97) break;
                }
                if ((((v101 == NULL) | (uint8_t)v100) & 1) == 0) {
                    sub_141211b30(((struct s_14007bb30_1 *)(v101->f0x8_64)));
                }
            continue_b105:
                v94 = v94 + 1;
            } while (v94 != v58);
        }
        v142 = *(uint32_u *)&local_124[72];
        v143 = v142;
        v144 = *(ptr_u *)&local_124[44];
    } else {
        v142 = 0;
        v143 = v14;
        v144 = NULL;
        v60 = (uint64_t)local_5e8;
    }
    v145 = v142;
    if (v143 != 0) {
        v146 = ((struct s_1412102a0_36 *)(*(ptr_u *)&local_124[60]));
        *(uint32_u *)&local_124[100] = v142;
        *(ptr_u *)&local_124[44] = v144;
        v147 = (struct s_1412102a0_37 *)v146->f0x10_64;
        v148 = 0;
        do {
            v149 = (struct s_1412102a0_38 *)sub_141211b00(((struct s_140005030_32 *)(*(uint64_u *)&local_124[52])), (uint32_t)v148);
            v150 = v149->f0x64_32;
            if (v150 < 1) goto continue_b44;
            if (__builtin_expect(!!(v148 >= v145), 0)) {
                v151 = 12;
                v152 = 0;
                do {
                    v153 = *(float_u *)(v149->f0x68_64 + v151);
                    v154 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v153), (uint128_t)as_u32(v153), (uint128_t)v147->f0x1c_32));
                    v155 = f32_unordered(v154, 0.0f);
                    if (!f32_lessgreater(v154, 0.0f) && !v155) goto continue_b43;
                    v156 = (struct s_1412102a0_56 *)sub_141211de0(((struct s_141211de0_0 *)(v149)));
                    if (v156 == NULL) goto continue_b43;
                    v157 = (void *)v156->f0x8_64;
                    if (v157 != NULL) {
                        *(uint32_u *)(v60 - 16) = v152;
                        *(uint8_t *)(v60 - 8) = 1;
                        sub_141211dd0(v157, 0x8bbce09b, insert128(0x3c8efa35, as_u32(0.017453292f * v154), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                    }
                continue_b43:
                    v152 = v152 + 1;
                    v151 = v151 + 16;
                } while ((uint64_t)v150 != v152);
            } else {
                v158 = *(uint64_u *)&local_124[44] + v148 * 72 + 8;
                v159 = 0;
                do {
                    v160 = v147->f0x14_32;
                    v161 = v147->f0x18_32;
                    v162 = v149->f0x68_64 + (v159 << 4);
                    v163 = *(float_u *)(v162 + 12);
                    v164 = *(float_u *)(v162 + 4);
                    v165 = *(float_u *)(v162 + 8);
                    v166 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v163), (uint128_t)as_u32(v163), (uint128_t)v147->f0x1c_32);
                    v167 = f32_unordered(as_f32((uint32_t)v166), 0.0f);
                    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v166), 0.0f) || v167), 1)) {
                        v168 = (struct s_1412102a0_55 *)sub_141211de0(((struct s_141211de0_0 *)(v149)));
                        if (v168 != NULL) {
                            v169 = (void *)v168->f0x8_64;
                            if (v169 != NULL) {
                                *(uint32_u *)(v60 - 16) = v159;
                                *(uint8_t *)(v60 - 8) = 1;
                                sub_141211dd0(v169, 0x8bbce09b, insert128(v166, as_u32(as_f32((uint32_t)v166) * 0.017453292f), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                            }
                        }
                    }
                    v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v164), (uint128_t)as_u32(v164), v160);
                    v171 = f32_unordered(as_f32((uint32_t)v170), 0.0f);
                    v172 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v165), (uint128_t)as_u32(v165), v161);
                    v173 = f32_lessgreater(as_f32((uint32_t)v170), 0.0f);
                    if (!v173 && !v171) {
                        v174 = f32_unordered(as_f32((uint32_t)v172), 0.0f);
                        if (!f32_lessgreater(as_f32((uint32_t)v172), 0.0f) && !v174) goto continue_b28;
                    }
                    v175 = (void *)(v158 + (v159 << 3));
                    if (*(uint8_t *)v175 != 1) goto continue_b28;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v176 = *(uint32_u *)(((char *)(v175)) + 4);
                    v177 = -v176 & v176;
                    if (v177 == 0) goto continue_b28;
                    v178 = ctz32(v176);
                    v179 = NULL;
                    for (;;) {
                        v180 = ((struct s_140068c00_35 *)(*(ptr_u *)(local_5d8 + (uint64_t)v178 * 24 + 8)));
                        v179 = v180 != NULL ? v180 : v179;
                        if (v178 == 31 || v176 == 0) break;
                        v181 = (v178 + 1) & 0x1f;
                        if (v181 == 0) {
                            v182 = v177;
                            goto continue_b168;
                        }
                        v183 = shl32(lshr32(v176, (uint8_t)v181), (uint8_t)v181);
                        if (v183 == 0) break;
                        v182 = -v183 & v183;
                    continue_b168:
                        v184 = 31 - clz32(v182);
                        if (v184 >= 11) break;
                        v178 = v184;
                    }
                    if (v179 == NULL) goto continue_b28;
                    if (v179->f0x2c_32 == 0) goto continue_b28;
                    *(ptr_u *)&local_124[92] = v149;
                    v185 = (struct s_1412102a0_60 *)sub_141211de0(((struct s_141211de0_0 *)(v149)));
                    v149 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                    if (v185 == NULL) goto continue_b28;
                    v186 = (struct s_1452933e0_0 *)v185->f0x8_64;
                    if (v186 == NULL) goto continue_b28;
                    v187 = v179->f0x2c_32;
                    v188 = (v187 >> 1) & (f32_lessgreater(as_f32((uint32_t)v172), 0.0f) | f32_unordered(as_f32((uint32_t)v172), 0.0f));
                    *(uint8_t *)&local_124[60] = (v173 | v171) & v187;
                    *(ptr_u *)&local_124[76] = v186;
                    if (__builtin_expect(!!((uint8_t)sub_1452933e0(v186, 0) == 0), 0)) {
                        v189 = insert128(v170, as_u32(as_f32((uint32_t)v170) * 0.017453292f), 0, 32);
                        if (v188 != 0) {
                            if (*(uint8_t *)&local_124[60] == 0) {
                                v190 = v60 - 48;
                                v191 = *(ptr_u *)&local_124[76];
                                v192 = v60 - 16;
                                *(uint32_u *)v192 = v159;
                                v193 = v60 - 8;
                                *(uint8_t *)v193 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v192 = v159;
                                *(uint8_t *)v193 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v192 = v159;
                                *(uint8_t *)v193 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 2, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v192 = v159;
                                v194 = 1;
                                v195 = 0x5bb20a63;
                                v196 = 3;
                                v197 = v172;
                            } else {
                                v190 = v60 - 48;
                                v191 = *(ptr_u *)&local_124[76];
                                v198 = v60 - 16;
                                *(uint32_u *)v198 = v159;
                                v199 = v60 - 8;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x3c72fd1c, v189, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x3c72fd1c, v189, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 2, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                *(uint8_t *)v199 = 1;
                                sub_141211dd0(v191, 0x5bb20a63, v172, 3, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v198 = v159;
                                v194 = 1;
                                v195 = 0x3c72fd1c;
                                v196 = 2;
                                v197 = v189;
                            }
                            v200 = v190 + 40;
                            *(uint8_t *)v200 = v194;
                            sub_141211dd0(v191, v195, v197, v196, __unset(stack_28), v194);
                            v201 = *(ptr_u *)&local_124[76];
                            v202 = v190 + 32;
                            *(uint32_u *)v202 = v159;
                            *(uint8_t *)v200 = 1;
                            sub_141211dd0(v201, 0x5bb20a63, v172, 4, (uint32_t)v159, 1);
                            *(uint32_u *)v202 = v159;
                            *(uint8_t *)v200 = 1;
                            sub_141211dd0(v201, 0x5bb20a63, v172, 5, (uint32_t)v159, 1);
                            v60 = v190 + 48;
                            if (*(uint8_t *)&local_124[60] != 0) {
                                v203 = *(ptr_u *)&local_124[76];
                                *(uint32_u *)v202 = v159;
                                *(uint8_t *)v200 = 1;
                                sub_141211dd0(v203, 0x3c72fd1c, v189, 3, (uint32_t)v159, 1);
                            }
                            v204 = *(ptr_u *)&local_124[76];
                            *(uint32_u *)v202 = v159;
                            *(uint8_t *)v200 = 1;
                            sub_141211dd0(v204, 0x5bb20a63, v172, 6, (uint32_t)v159, 1);
                            *(uint32_u *)v202 = v159;
                            *(uint8_t *)v200 = 1;
                            sub_141211dd0(v204, 0x5bb20a63, v172, 7, (uint32_t)v159, 1);
                            v149 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            goto continue_b28;
                        }
                        v205 = *(ptr_u *)&local_124[76];
                        if (*(uint8_t *)&local_124[60] == 0) {
                            v149 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            goto continue_b28;
                        }
                        v206 = v60 - 48;
                        v207 = v60 - 16;
                        *(uint32_u *)v207 = v159;
                        v208 = v60 - 8;
                        *(uint8_t *)v208 = 1;
                        sub_141211dd0(v205, 0x3c72fd1c, v189, 0, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v207 = v159;
                        *(uint8_t *)v208 = 1;
                        sub_141211dd0(v205, 0x3c72fd1c, v189, 1, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v207 = v159;
                        *(uint8_t *)v208 = 1;
                        sub_141211dd0(v205, 0x3c72fd1c, v189, 2, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v207 = v159;
                        v209 = 1;
                        v210 = 0x3c72fd1c;
                        v211 = 3;
                        v172 = v189;
                    } else {
                        if (*(uint8_t *)&local_124[60] != 0) {
                            v212 = *(ptr_u *)&local_124[76];
                            *(uint32_u *)(v60 - 16) = v159;
                            *(uint8_t *)(v60 - 8) = 1;
                            sub_141211dd0(v212, 0x64d0df37, insert128(v170, as_u32(as_f32((uint32_t)v170) * 0.017453292f), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                        }
                        v205 = *(ptr_u *)&local_124[76];
                        if (__builtin_expect(!!(v188 == 0), 0)) {
                            v149 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            goto continue_b28;
                        }
                        v206 = v60 - 48;
                        v213 = v60 - 16;
                        *(uint32_u *)v213 = v159;
                        *(uint8_t *)(v60 - 8) = 1;
                        sub_141211dd0(v205, 0x79ffce9a, v172, 0, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v213 = v159;
                        v209 = 1;
                        v210 = 0x79ffce9a;
                        v211 = 1;
                    }
                    *(uint8_t *)(v206 + 40) = v209;
                    sub_141211dd0(v205, v210, v172, v211, __unset(stack_28), v209);
                    v149 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                    v60 = v206 + 48;
                continue_b28:
                    v159 = v159 + 1;
                } while (v159 != (uint64_t)v150);
            }
        continue_b44:
            v148 = v148 + 1;
        } while (v148 != *(uint64_u *)&local_124[84]);
        v142 = *(uint32_u *)&local_124[100];
        v144 = *(ptr_u *)&local_124[44];
    }
    if (v142 != 0) {
        v214 = (v145 << 3) + (v145 << 6);
        v215 = 0;
        do {
            *(uint64_u *)(((char *)(v144)) + v215) = 8;
            v215 = v215 + 72;
        } while (v214 != v215);
    }
    return;
}

void *sub_141211b00(struct s_141211b00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return (void *)(a1->f0x4_32 > a2 ? (uint64_t)a1 + ((v1 << 8) + (v1 << 3)) + 8 : 0);
}

void sub_141211b20(struct s_1435df490_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    if (a1 != NULL) {
        sub_1435df490(a1, (uint32_t)a2, a3, a4, a5); return;
    }
    return;
}

void sub_141211b30(struct s_141211b30_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x5_8 = a1->f0x5_8 & 0x7f;
    }
    return;
}

struct s_141211b40_0 *sub_141211b40(struct s_141211b40_0 *a1, void *a2)
{
    if (a1->f0x0_8 == 1) {
        a1->f0x4_32 = *(uint32_u *)a2;
        return a1;
    }
    a1->f0x0_8 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = *(uint32_u *)a2;
    return a1;
}

struct class_146300e48 *class_146300e48::ctor_12()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 11;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_13()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 23;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_14()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 12;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141211c40(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 != NULL) {
        sub_141211c70(a1, 0xf574261b, a4, a3, a2, 0);
    }
    return;
}

void sub_141211c70(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435de910(((struct s_1435de910_0 *)(((char *)(a1)) + 120)), a2, a3, a4, a5, a6); return;
}

int32_t sub_141211c80(struct s_141211c80_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    if ((uint32_t)a3 == 0) {
        a3 = a1->f0x4_32;
    }
    return sub_1435ad6d0(a1->f0x2c_32, ((struct s_1400601e0_33 *)(a1->f0x30_64)), a3, a2, a4);
}

uint64_t sub_141211cb0(struct s_141211cb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v15;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v13;
    struct s_141211cb0_35 *v14;

    if (a3 != 0) {
        v1 = a1->f0x10_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = v1 - 1;
            v4 = (uint8_t)a3 & 0x7f;
            v5 = a3 >> 7;
            for (;;) {
                v6 = v5 & v3;
                v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a3) goto continue_141211d1a;
                        v12 = (v6 << 4) | v11;
                        v13 = v12 != -1 ? (uint64_t)v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16 : 0;
                        if (v12 == -1) goto break_b13;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v14 = (struct s_141211cb0_35 *)(uint64_t)*(uint32_u *)(v13 + 4);
                        *(uint32_u *)a2 = (uint32_t)(uint64_t)v14;
                        return (uint64_t)v14;
                    continue_141211d1a:
                        v15 = (v10 - 1) & v10;
                        v10 = v15;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    }
break_b13:
    *(uint32_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v14->f0x1448_64 != 0) {
        return (uint64_t)v14;
    }
    v14 = NULL;
    *(uint32_u *)a2 = (uint32_t)(uint64_t)v14;
    return (uint64_t)v14;
}

void sub_141211dd0(void *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435de540(((struct s_1435de540_0 *)(((char *)(a1)) + 104)), a2, a3, a4, a5, a6); return;
}

void *sub_141211de0(struct s_141211de0_0 *a1)
{
    struct s_141211de0_32 *v1;

    v1 = (struct s_141211de0_32 *)a1->f0x48_64;
    if ((uint8_t)sub_1404f36f0(((struct s_140007210_32 *)(v1))) != 0) {
        if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x14_8) == 0) {
            sub_141211eb0(v1);
            v1 = (struct s_141211de0_32 *)a1->f0x48_64;
        }
    }
    return (void *)v1;
}

void sub_141211e20(void *a1, uint64_t a2)
{
    sub_142550dd0(((struct s_142550dd0_0 *)(((char *)(a1)) + 40)), a2); return;
}

void *sub_141211e30(struct s_141211e30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    v3 = ((char *)((void *)a1)) + 8;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 32) == a2 && (*(uint8_t *)(((char *)(v5)) + 252) != 1 || *(uint32_u *)(((char *)(v5)) + 256) == a3)) break;
        v4 = v4 + 264;
        if (v2 == v4) {
            return NULL;
        }
    }
    return ((char *)(v3)) + v4;
}

struct class_146300e48 *class_146300e48::ctor_15()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 10;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141211eb0(struct s_141211eb0_0 *a1)
{
    struct s_141211eb0_32 *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_20;

    v1 = (struct s_141211eb0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145743890(&local_20);
        v2 = (struct s_141211eb0_32 *)a1->f0x0_64;
        v3 = (struct s_141211eb0_32 *)local_20;
        if (v2 != v3) {
            a1->f0x0_64 = (uint64_t)v3;
            sub_140866af0(((struct s_140866af0_0 *)(v2)));
            v3 = NULL;
        }
        sub_140866af0(((struct s_140866af0_0 *)(v3)));
        sub_145743820(a1->f0x0_64);
        v4 = (struct s_141211eb0_32 *)a1->f0x0_64;
        v4->f0x0_32 = 1;
    } else {
        v5 = (struct s_141211eb0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
        if (v5 != NULL) {
            sub_141211f50(v5, v1);
        }
        v6 = (struct s_141211eb0_32 *)a1->f0x0_64;
        if (v6 != v5) {
            a1->f0x0_64 = (uint64_t)v5;
            sub_140866af0(((struct s_140866af0_0 *)(v6)));
            v5 = NULL;
        }
        sub_140866af0(((struct s_140866af0_0 *)(v5)));
        v4 = (struct s_141211eb0_32 *)a1->f0x0_64;
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x14_8 = 1;
    return;
}

struct s_141211f50_0 *sub_141211f50(struct s_141211f50_0 *a1, struct s_141211f50_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3, v7, v11, v15;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    uint64_t v5, v9, v13, v17;

    a1->f0x0_32 = a2->f0x0_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 40);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 72);
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v2;
    *(uint128_u *)&a1->f0x68_32 = 0;
    v3 = a2->f0x6c_32;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v4 = (void *)a2->f0x70_64;
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0x70_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x68_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0x6c_32 = v3;
    }
    *(uint128_u *)&a1->f0x78_32 = 0;
    v7 = a2->f0x7c_32;
    if (v7 != 0) {
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v8 = (void *)a2->f0x80_64;
        v10 = (void *)sub_144d9c140(4, v9);
        a1->f0x80_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x78_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x7c_32 = v7;
    }
    *(uint128_u *)&a1->f0x88_32 = 0;
    v11 = a2->f0x8c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v12 = (void *)a2->f0x90_64;
        v14 = (void *)sub_144d9c140(4, v13);
        a1->f0x90_64 = (uint64_t)v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        a1->f0x88_32 = v11;
        memcpy(v14, v12, v13);
        a1->f0x8c_32 = v11;
    }
    *(uint128_u *)&a1->f0x98_32 = 0;
    v15 = a2->f0x9c_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0xa0_64;
        v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        v18 = (void *)sub_144d9c140(8, v17);
        a1->f0xa0_64 = (uint64_t)v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        a1->f0x98_32 = v15;
        memcpy(v18, v16, v17);
        a1->f0x9c_32 = v15;
    }
    return a1;
}

int32_t sub_1412121a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1424;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 88) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_141212230(struct s_141212230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (uint64_t)a1 + v2 + 32;
    v4 = ((char *)((void *)a1)) + 32;
    for (;;) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v4 + 16) + 12), &local_34);
        v5 = ((char *)(v4)) + 8;
        if (local_34 == a2) break;
        if (v2 == 8) {
            return;
        }
        v4 = v5;
        v2 = v2 - 8;
    }
    memmove(v4, v5, v3 - (uint64_t)v5);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return;
}

void sub_1412122b0(struct s_1412122b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    if ((uint32_t)a3 == 0) {
        a3 = a1->f0x4_32;
    }
    sub_1435dfd80(a1->f0xc_32, ((struct s_1400601e0_33 *)(a1->f0x10_64)), a3, a2, a4);
    return;
}

void sub_1412122e0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435df100(((struct s_1435df100_0 *)(((char *)(a1)) + 152)), a2, a3, a4, a5, a6); return;
}

void sub_1412122f0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435ded10(((struct s_1435ded10_0 *)(((char *)(a1)) + 136)), a2, a3, a4, a5, a6); return;
}

void sub_141212300(struct s_141212300_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint32_t)a4 == 0) {
        a4 = a1->f0x4_32;
    }
    sub_1435df7b0(a2, a1->f0x1c_32, ((struct s_1400601e0_33 *)(a1->f0x20_64)), a4, a3, v1);
    return;
}

void sub_141212340(struct s_141212340_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9, v15, v20, v21;
    void *v2, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v18;
    uint64_t v3, v5;
    struct s_141212340_32 *v4;
    struct s_141212340_33 *v7;
    struct s_141212340_34 *v19;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    v4 = ((struct s_1400f9670_36 *)(((char *)((void *)a1)) + 368));
    v5 = v3 - 264;
    while (*(uint32_u *)(((char *)((void *)v4)) - 336) != a2) {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return;
        }
        v4 = ((struct s_1400f9670_36 *)(((char *)((void *)v4)) + 264));
        v5 = v5 - 264;
    }
    if ((uint64_t)v4 - 96 == v3 + (uint64_t)v2) {
        v6 = v1;
    } else {
        do {
            *(uint128_u *)(((char *)((void *)v4)) - 360) = *(uint128_u *)(((char *)((void *)v4)) - 96);
            *(uint128_u *)(((char *)((void *)v4)) - 344) = *(uint128_u *)(((char *)((void *)v4)) - 80);
            *(uint32_u *)(((char *)((void *)v4)) - 328) = *(uint32_u *)(((char *)((void *)v4)) - 64);
            *(v256_u *)(((char *)((void *)v4)) - 320) = *(v256_u *)(((char *)((void *)v4)) - 56);
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v4)) - 280)));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            v10 = ((char *)((void *)v4)) - 24;
            v11 = ((char *)((void *)v4)) - 248;
            *(uint128_u *)(((char *)((void *)v4)) - 288) = *(uint128_u *)v10;
            *(uint128_u *)v10 = 0;
            *(uint32_u *)(((char *)((void *)v4)) - 272) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            *(uint32_u *)(((char *)((void *)v4)) - 260) = 0;
            v12 = ((char *)((void *)v4)) - 256;
            v13 = *(ptr_u *)v12;
            if (((v13 == NULL) | (v11 == v13)) == 0) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v14 = ((char *)((void *)v4)) - 264;
            *(ptr_u *)v12 = v11;
            *(uint32_u *)v14 = 8;
            sub_142550f70(((struct s_140253d00_0 *)(v14)), ((struct s_140058f30_0 *)(v4)));
            *(uint32_u *)(((char *)((void *)v4)) - 120) = v4->f0x90_32;
            *(uint128_u *)(((char *)((void *)v4)) - 116) = *(uint128_u *)(((char *)((void *)v4)) + 148);
            v4 = ((struct s_1400f9670_36 *)(((char *)((void *)v4)) + 264));
            v5 = v5 - 264;
        } while (v5 != 0);
        v6 = a1->f0x4_32;
    }
    v15 = v6 - 1;
    a1->f0x4_32 = v15;
    v16 = ((char *)(v2)) + (((uint64_t)v15 << 8) + ((uint64_t)v15 << 3));
    *(uint32_u *)(((char *)(v16)) + 100) = 0;
    v17 = ((char *)(v16)) + 104;
    v18 = *(ptr_u *)v17;
    if (__builtin_expect(!!((uint64_t)v16 + 112 != (uint64_t)v18 && v18 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    *(uint32_u *)(((char *)(v16)) + 96) = 8;
    *(uint64_u *)v17 = 0;
    v19 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v16)) + 80)));
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 2)(v19); return;
            }
        }
    }
    return;
}
