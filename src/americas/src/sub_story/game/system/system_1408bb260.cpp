#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/system/system_1408bbae0.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/control/control_145359070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1408bb260(struct class_146698710 *a1, struct s_1408bb260_1 *a2)
{
    uint64_t v1, v4, v5, v8, v9;
    struct s_1408bb260_32 *v2;
    uint32_t v3, v12, v14, v16, v19, v20, v21;
    struct s_1408bb260_33 *v6, *v7, *v17;
    struct s_1408bb260_34 *v10;
    struct s_1408bb260_36 *v11, *v13, *v15;
    struct s_1408bb260_37 *v18;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[40];

    v1 = sub_144eac4f0(5);
    sub_140644b10(((struct s_140005030_32 *)(local_58)), (uint32_t)v1);
    sub_140644ef0();
    v2 = (struct s_1408bb260_32 *)a1->f0x20_64;
    local_5c = 0;
    v3 = a2->f0x0_32 - 1;
    if (v3 <= 8) {
        switch ((uint64_t)v3) {
        case 0:
            sub_1408bb8a0(a1);
            *(uint32_u *)local_50 = 3;
            *(uint64_u *)&local_50[16] = sub_1408bb600(a1->f0xa8_64);
            *(uint64_u *)&local_50[24] = sub_1408bb600(a1->f0xc8_64);
            *(uint64_u *)&local_50[32] = sub_1408bb600(a1->f0xd8_64);
            v4 = (uint64_t)local_50;
            v5 = 0x970c24ac;
            goto L_b16;
        case 1:
            v6 = (struct s_1408bb260_33 *)a1->f0x238_64;
            if (v6 != NULL) {
                sub_1408bbbd0(((struct s_1408bbbd0_0 *)(v6)));
                sub_1404a57c0(v6);
            }
            a1->f0x238_64 = 0;
            *(uint32_u *)local_50 = 3;
            *(uint64_u *)&local_50[16] = sub_1408bb600(a1->f0xb8_64);
            *(uint64_u *)&local_50[24] = sub_1408bb600(a1->f0xc8_64);
            *(uint64_u *)&local_50[32] = sub_1408bb600(a1->f0xd8_64);
            v4 = (uint64_t)local_50;
            v5 = 0x666ac51d;
            goto L_b16;
        case 2:
            v7 = (struct s_1408bb260_33 *)a1->f0x238_64;
            if (v7 != NULL) {
                sub_1408bbbd0(((struct s_1408bbbd0_0 *)(v7)));
                sub_1404a57c0(v7);
            }
            a1->f0x238_64 = 0;
            *(uint32_u *)local_50 = 3;
            *(uint64_u *)&local_50[16] = sub_1408bb600(a1->f0xb8_64);
            *(uint64_u *)&local_50[24] = sub_1408bb600(a1->f0xc8_64);
            *(uint64_u *)&local_50[32] = sub_1408bb600(a1->f0xd8_64);
            v8 = (uint64_t)local_50;
            v9 = 0x5a3c821;
            goto L_b7;
        case 3:
            v10 = (struct s_1408bb260_34 *)sub_1408bbae0(a1->f0xe8_64);
            v11 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
            if (v10->f0x8_64 != (uint64_t)v11) {
                v12 = atomic_add32((uint64_t)&v11->f0x30_32, 1);
                v13 = (struct s_1408bb260_36 *)v10->f0x8_64;
                if (v13 != NULL) {
                    v14 = atomic_add32((uint64_t)&v13->f0x30_32, 0xffffffff);
                    if (v14 == 1) {
                        sub_144e3f350(v13);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
                    }
                }
                v10->f0x8_64 = (uint64_t)v11;
            }
            *(uint32_u *)local_50 = 1;
            *(uint64_u *)&local_50[16] = sub_1408bb600(a1->f0xe8_64);
            sub_1408bbb00(((struct s_14000eac0_32 *)(a1->f0x88_64)), v2->f0x18_32, 0x2dcf626, ((struct s_1400262f0_0 *)(local_50)), ((uint64_t)(&local_5c)));
            v15 = (struct s_1408bb260_36 *)v10->f0x8_64;
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x30_32, 0xffffffff);
                if (v16 == 1) {
                    sub_144e3f350(v15);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 64);
                }
                v10->f0x8_64 = 0;
            }
            break;
        case 4: case 5:
            break;
        case 6: case 7:
            v17 = (struct s_1408bb260_33 *)a1->f0x238_64;
            v18 = (struct s_1408bb260_37 *)a2->f0x10_64;
            v17->f0x1d50_64 = (uint64_t)sub_1448f44d0;
            v17->f0x1d58_32 = 0;
            v17->f0x1d5c_16 = 4096;
            v17->f0x1d78_64 = (uint64_t)a1;
            v19 = v18->f0x4c_32;
            v18->f0x4c_32 = v19 + 1;
            *(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)v19 << 3) + 80) = ((char *)((void *)v17)) + 7504;
            v20 = v18->f0x4_32;
            v18->f0x4_32 = v20 + 1;
            *(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)v20 << 3) + 8) = ((char *)((void *)v17)) + 7504;
            break;
        case 8:
            *(uint32_u *)local_50 = 3;
            *(uint64_u *)&local_50[16] = sub_1408bb600(a1->f0xa8_64);
            *(uint64_u *)&local_50[24] = sub_1408bb600(a1->f0xc8_64);
            *(uint64_u *)&local_50[32] = sub_1408bb600(a1->f0xd8_64);
            v8 = (uint64_t)local_50;
            v9 = 0x28e4a493;
            goto L_b7;
        default:
            __unreachable();
        }
    }
L_b17:
    sub_1408bb6c0(a1);
    sub_140645130();
    return sub_140644920(((struct s_140005030_32 *)(local_58)));
L_b7:
    sub_1408bbb00(((struct s_14000eac0_32 *)(a1->f0x88_64)), v2->f0x18_32, v9, ((struct s_1400262f0_0 *)(v8)), ((uint64_t)(&local_5c)));
    goto L_b17;
L_b16:
    sub_1408bbb00(((struct s_14000eac0_32 *)(a1->f0x88_64)), v2->f0x18_32, v5, ((struct s_1400262f0_0 *)(v4)), ((uint64_t)(&local_5c)));
    v21 = a1->f0x240_32;
    if (v21 == 0) goto L_b17;
    *(ptr_u *)local_50 = (void *)&g_14669ed80;
    *(uint32_u *)&local_50[8] = v21;
    a1->vt->vf9(a1, local_50);
    a1->f0x240_32 = 0;
    goto L_b17;
}

uint64_t sub_1408bb600(uint64_t a1)
{
    return sub_1408bb610(a1);
}

uint64_t sub_1408bb610(uint64_t a1)
{
    if (a1 == -1) {
        return 0;
    }
    return sub_1408bb640(sub_145054f10(), a1);
}

uint64_t sub_1408bb640(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 >> 32;
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if (*(uint32_u *)(((char *)(a1)) + (v2 << 2)) > (uint32_t)(a2 >> 32)) {
        v3 = *(ptr_u *)(((char *)(a1)) + (v2 << 9) + (v1 << 3) + 8);
        if (v3 != NULL) {
            return *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)a2 << 3) + 8);
        }
    }
    return 0;
}

void sub_1408bb6c0(struct class_146698710 *a1)
{
    uint32_t v1, v7;
    struct s_1408bb6c0_32 *v2, *v3;
    uint64_t v4, v5, v8, v9;
    void *v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x12c_32;
    if (v1 == 0) {
        a1->f0x12c_32 = 0;
        return;
    }
    v2 = ((struct s_1400535c0_34 *)(((char *)((void *)a1)) + 304));
    v3 = v2;
    v4 = (uint64_t)v1 << 4;
    do {
        ((struct class_1466a2728 *)((struct class_1466a2728 *)&local_50))->ctor(((struct s_140007210_32 *)(v3)));
        v5 = sub_1408bb7a0(local_48) + 8;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        *(uint64_u *)v5 = 0;
        local_50 = (uint64_t)&g_146529318;
        sub_14065fe80(&local_48);
        v3 = ((struct s_1400535c0_34 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    } while (v4 != 0);
    v7 = a1->f0x12c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((struct s_1400535c0_34 *)(((char *)((void *)v2)) + 16));
            v9 = v8 - 16;
            if (v8 == 16) break;
            v8 = v9;
        }
    }
    a1->f0x12c_32 = 0;
    return;
}

uint64_t sub_1408bb7a0(uint64_t a1)
{
    return ((uint64_t)(sub_1408bbae0(a1)));
}

struct class_1466a2728 *class_1466a2728::ctor(struct s_140007210_32 *a2)
{
    ((struct class_146529318 *)((struct class_146529318 *)this))->ctor(0);
    this->vt = ((struct class_1466a2728_vtbl *)((void *)&g_1466a2728));
    sub_1408bb7f0(((char *)((void *)this)) + 8, a2->f0x8_64);
    return this;
}

void *sub_1408bb7f0(void *a1, uint64_t a2)
{
    sub_145359070(a1, sub_1408bb610(a2));
    return a1;
}

struct class_1466a2728 *class_1466a2728::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a2728_vtbl *)((void *)&g_146529318));
    sub_14065fe80(((char *)((void *)this)) + 8);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_146699e40 *class_146699e40::sub_1408bb860(uint32_t a2)
{
    this->vt = ((struct class_146699e40_vtbl *)((void *)&g_146696f80));
    sub_144e2aa90(((char *)((void *)this)) + 16);
    if (a2 != 0) {
        sub_1404c30c0(this, 0x3b50);
    }
    return this;
}

void sub_1408bb8a0(struct class_146698710 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1408bb8a0_33 *v4;
    int64_t v8;
    uint32_t v9, v11, v12;
    struct s_1408bb8a0_32 *v10;
    struct s_1408bb8a0_34 *v13;

    v1 = a1->f0x118_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x110_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1408bb8a0_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                for (;;) {
                    *(uint64_u *)(((char *)(sub_1408bbae0(v4->f0x10_64))) + 8) = 0;
                    v5 = a1->f0x118_32;
                    v4 = (struct s_1408bb8a0_33 *)v4->f0x18_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x110_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = ((struct s_1408bb8a0_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v9 = v5;
                        goto break_b2;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v9 = 1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b2:
    v10 = (struct s_1408bb8a0_32 *)a1->f0x30_64;
    if (((v9 == 0) | (v10 == NULL)) != 0) {
        return;
    }
    for (;;) {
        v11 = a1->f0x118_32;
        if (v11 != 0) {
            v12 = v10->f0x14_32;
            v13 = ((struct s_1408bb8a0_34 *)(*(ptr_u *)(a1->f0x110_64 + ((uint64_t)(v12 % v11) << 3))));
            for (; v13 != NULL; v13 = ((struct s_1408bb8a0_34 *)(v13->f0x18_64))) {
                if (v12 == v13->f0x0_32) {
                    *(ptr_u *)(((char *)(sub_1408bbae0(v13->f0x10_64))) + 8) = v10;
                    break;
                }
            }
        }
        v10 = (struct s_1408bb8a0_32 *)v10->f0x8_64;
        if (v10 == NULL) break;
    }
    return;
}
