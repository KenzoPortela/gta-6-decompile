#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/stats/stats_140134da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d8be0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/network/network_1452d8c80.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1404e69f0(struct s_1404e69f0_0 *a1, struct s_1404e69f0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    struct s_1404e69f0_33 *v4;
    struct s_1404e69f0_34 *v8;
    struct s_144e6cf90_0 *v12;
    uint8_t local_20[6];

    sub_140134da0(a2);
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_1404e6d90(a2);
    v1 = *(uint64_u *)&g_148fcfa98;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v1, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_20, 1, 1);
    }
    v4 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)(sub_1450ccad0())) + 40)));
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = v4->f0x8_64;
    if (v5 == 0) {
        *(uint16_u *)&local_20[4] = v4->f0x16_16;
        *(uint32_u *)local_20 = v4->f0x12_32;
        ((fn_t)v6)(v7, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v4->f0x16_16;
        ((fn_t)v6)(v5, v7, local_20, 1, 1, v4->f0x12_32);
    }
    v8 = (struct s_1404e69f0_34 *)sub_1453cb960();
    v9 = v8->f0x8_64;
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    if (v10 == 0) {
        *(uint16_u *)&local_20[4] = v8->f0x16_16;
        *(uint32_u *)local_20 = v8->f0x12_32;
        ((fn_t)v11)(v9, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v8->f0x16_16;
        ((fn_t)v11)(v10, v9, local_20, 1, 1, v8->f0x12_32);
    }
    v12 = (struct s_144e6cf90_0 *)a1->f0x1f3b8_64;
    v13 = sub_144e6cf90(v12);
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v13 << 3));
    if (v14 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v15)(v16, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v15)(v14, v16, local_20, 1, 0);
    }
    sub_1404e7310(a2);
    sub_1404e6ed0(a2);
    sub_1404e7be0(((struct s_1404e7be0_0 *)(((char *)((void *)a1)) + 96)), a2, __noarg, __noarg);
    if ((uint8_t)sub_140134d00() != 0) {
        v17 = sub_140134cd0();
        if (v17 != 0) {
            v18 = a2->f0x0_64;
            v19 = a2->f0x8_64;
            if (v18 == 0) {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v19)(v17, local_20, 1, 1);
            } else {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v19)(v18, v17, local_20, 1, 1);
            }
        }
        v20 = sub_140134ce0();
        if (v20 != 0) {
            v21 = a2->f0x0_64;
            v22 = a2->f0x8_64;
            if (v21 == 0) {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v22)(v20, local_20, 1, 1);
            } else {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v22)(v21, v20, local_20, 1, 1);
            }
        }
        v23 = sub_140134cf0();
        if (v23 != 0) {
            v24 = a2->f0x0_64;
            v25 = a2->f0x8_64;
            if (v24 == 0) {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v25)(v23, local_20, 7, 1);
            } else {
                *(uint32_u *)local_20 = 0xffffffff;
                *(uint16_u *)&local_20[4] = 0xffff;
                ((fn_t)v25)(v24, v23, local_20, 7, 1);
            }
        }
    }
    v26 = a2->f0x0_64;
    v27 = a2->f0x8_64;
    if (v26 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(&g_148492dd0, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(v26, &g_148492dd0, local_20, 7, 1);
    }
    v28 = sub_144fd8550(0);
    if ((uint8_t)v28 != 0 && a1->f0x1f3b1_8 == 1) {
        v28 = sub_1404e7570(((struct s_14005b720_33 *)(sub_14525e770())), a2);
    }
    return v28;
}

void class_1466d16a0::sub_1404e6d90(struct s_140007b80_0 *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v11;
    struct s_1404e6d90_33 *v5;
    struct s_144e6cf90_0 *v7;
    uint8_t local_20[6];

    sub_140134ec0(((struct s_140035f60_2 *)(*(uint64_u *)(this->f0x295e0_64 + 40))), a2->f0x0_64, ((fn_t)(a2->f0x8_64)));
    v1 = (struct s_144e6cf90_0 *)this->f0x29550_64;
    v2 = sub_144e6cf90(v1);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3) + 64)));
    v6 = v5->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_20[4] = v5->f0x16_16;
        *(uint32_u *)local_20 = v5->f0x12_32;
        ((fn_t)v4)(v6, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v5->f0x16_16;
        ((fn_t)v4)(v3, v6, local_20, 5, 0, v5->f0x12_32);
    }
    sub_1404e76f0(a2);
    v7 = (struct s_144e6cf90_0 *)sub_1404e6ec0();
    v8 = sub_144e6cf90(v7);
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    v11 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v8 << 3));
    if (v9 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v10)(v11, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v10)(v9, v11, local_20, 1, 0);
    }
    sub_1404e70f0(((char *)((void *)this)) + 16, a2);
    return;
}

void *sub_1404e6ec0(void)
{
    return *(ptr_u *)&g_14a92d680;
}

void sub_1404e6ed0(struct s_1404e6ed0_0 *a1)
{
    struct s_1404e6ed0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12;
    struct s_1404e6ed0_33 *v5;
    struct s_1404e6ed0_34 *v9;
    uint8_t local_10[6];

    v1 = (struct s_1404e6ed0_32 *)sub_144fd7090();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        *(uint32_u *)local_10 = v1->f0x12_32;
        ((fn_t)v4)(v2, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v4)(v3, v2, local_10, 1, 0, v1->f0x12_32);
    }
    v5 = (struct s_1404e6ed0_33 *)sub_1404e7010();
    v6 = v5->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        *(uint32_u *)local_10 = v5->f0x12_32;
        ((fn_t)v8)(v6, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        ((fn_t)v8)(v7, v6, local_10, 1, 0, v5->f0x12_32);
    }
    v9 = (struct s_1404e6ed0_34 *)sub_1404e7080();
    v10 = v9->f0x8_64;
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (v11 == 0) {
        *(uint16_u *)&local_10[4] = v9->f0x16_16;
        *(uint32_u *)local_10 = v9->f0x12_32;
        ((fn_t)v12)(v10, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v9->f0x16_16;
        ((fn_t)v12)(v11, v10, local_10, 1, 0, v9->f0x12_32);
    }
    return;
}

void *sub_1404e7010(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab56078 + ((uint64_t)*(uint32_u *)(g_14ab56090 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) << 2)) << 3)) + 56) + 40);
}

void *sub_1404e7080(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab56078 + ((uint64_t)*(uint32_u *)(g_14ab56090 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) << 2)) << 3)) + 40) + 40);
}

void sub_1404e70f0(void *a1, struct s_1404e70f0_1 *a2)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26;
    struct s_1404e70f0_33 *v6;
    struct s_144e6cf90_0 *v7;
    struct s_144e6cf90_0 *v12;
    struct s_144e6cf90_0 *v17;
    struct s_144e6cf90_0 *v22;
    uint8_t local_3e[6];

    v1 = ((char *)(a1)) + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 392;
    v2 = *(uint32_u *)(((char *)(v1)) + 0x292f0);
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)(v1)) + 0x29170;
    v4 = (int64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1404e70f0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        v7 = (struct s_144e6cf90_0 *)v6->f0xd80_64;
        v8 = sub_144e6cf90(v7);
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        v11 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v8 << 3));
        if (v9 == 0) {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v10)(v11, local_3e, 1, 0);
        } else {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v10)(v9, v11, local_3e, 1, 0);
        }
        v12 = (struct s_144e6cf90_0 *)v6->f0xd88_64;
        v13 = sub_144e6cf90(v12);
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        v16 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v13 << 3));
        if (v14 == 0) {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v15)(v16, local_3e, 1, 0);
        } else {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v15)(v14, v16, local_3e, 1, 0);
        }
        v17 = (struct s_144e6cf90_0 *)v6->f0xd90_64;
        v18 = sub_144e6cf90(v17);
        v19 = a2->f0x0_64;
        v20 = a2->f0x8_64;
        v21 = *(uint64_u *)(((char *)((void *)v17)) + ((uint64_t)(uint32_t)v18 << 3));
        if (v19 == 0) {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v20)(v21, local_3e, 1, 0);
        } else {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v20)(v19, v21, local_3e, 1, 0);
        }
        v22 = (struct s_144e6cf90_0 *)v6->f0xd98_64;
        v23 = sub_144e6cf90(v22);
        v24 = a2->f0x0_64;
        v25 = a2->f0x8_64;
        v26 = *(uint64_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v23 << 3));
        if (v24 == 0) {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v25)(v26, local_3e, 1, 0);
        } else {
            *(uint32_u *)local_3e = 0xffffffff;
            *(uint16_u *)&local_3e[4] = 0xffff;
            ((fn_t)v25)(v24, v26, local_3e, 1, 0);
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

void sub_1404e7310(struct s_1404e7310_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    struct s_144e6cf90_0 *v6;
    struct s_144e6cf90_0 *v11;
    struct s_1450d8be0_0 *v16;
    struct s_1452d8c80_0 *v24;
    uint8_t local_16[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a01ad60));
    if (v1 != NULL) {
        v2 = sub_144e6cf90(v1);
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        v5 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3));
        if (v3 == 0) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v4)(v5, local_16, 1, 1);
        } else {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v4)(v3, v5, local_16, 1, 1);
        }
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a01ad68));
    if (v6 != NULL) {
        v7 = sub_144e6cf90(v6);
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        v10 = *(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v7 << 3));
        if (v8 == 0) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v9)(v10, local_16, 1, 1);
        } else {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v9)(v8, v10, local_16, 1, 1);
        }
    }
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149ff00a8));
    if (v11 != NULL) {
        v12 = sub_144e6cf90(v11);
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        v15 = *(uint64_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v12 << 3));
        if (v13 == 0) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v14)(v15, local_16, 1, 1);
        } else {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v14)(v13, v15, local_16, 1, 1);
        }
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149ff00a8));
        v17 = sub_1450d8be0(v16);
        v18 = a1->f0x0_64;
        v19 = a1->f0x8_64;
        v20 = *(uint64_u *)(((char *)((void *)v16)) + ((uint64_t)(uint32_t)v17 << 3));
        if (v18 == 0) {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v19)(v20, local_16, 1, 1);
        } else {
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            ((fn_t)v19)(v18, v20, local_16, 1, 1);
        }
    }
    v21 = ((uint64_t)(sub_1450ce160(1)));
    v22 = a1->f0x0_64;
    v23 = a1->f0x8_64;
    if (v22 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v23)(v21, local_16, 1, 1);
    } else {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v23)(v22, v21, local_16, 1, 1);
    }
    sub_1452d8c80(((struct s_1401f48c0_0 *)(&g_149ff00f0)), a1, __noarg, __noarg);
    v24 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
    if (v24 != NULL) {
        sub_1452d8c80(v24, a1, __noarg, __noarg);
    }
    return;
}

uint64_t sub_1404e7570(struct s_1404e7570_0 *a1, struct s_1404e7570_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v12, v14, v15, v16, v17;
    struct s_144e6cf90_0 *v2;
    struct s_144e6cf90_0 *v7;
    struct s_1404e7570_33 *v11;
    struct s_144e6cf90_0 *v13;
    uint8_t local_20[6];

    v1 = sub_144fd8570(((struct s_1416ef290_41 *)(a1)), 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148406368));
    v3 = sub_144e6cf90(v2);
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 3));
    if (v4 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v5)(v6, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v5)(v4, v6, local_20, 1, 1);
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)a1->f0x68_64));
    v8 = sub_144e6cf90(v7);
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    v11 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v8 << 3)) + 40)));
    v12 = v11->f0x8_64;
    if (v9 == 0) {
        *(uint16_u *)&local_20[4] = v11->f0x16_16;
        *(uint32_u *)local_20 = v11->f0x12_32;
        ((fn_t)v10)(v12, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v11->f0x16_16;
        ((fn_t)v10)(v9, v12, local_20, 1, 1, v11->f0x12_32);
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148406410));
    v14 = sub_144e6cf90(v13);
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
    v17 = *(uint64_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v14 << 3));
    if (v15 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v1 = ((fn_t)v16)(v17, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v1 = ((fn_t)v16)(v15, v17, local_20, 1, 1);
    }
    return v1;
}

void sub_1404e76f0(struct s_1404e76f0_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21,
        v22, v24, v25, v26, v28, v29, v30, v32, v33, v34, v37, v38, v39, v40, v41, v42;
    struct s_1404e76f0_32 *v19;
    struct s_1404e76f0_33 *v23;
    struct s_1404e76f0_34 *v27;
    struct s_1404e76f0_35 *v31;
    struct s_1404e76f0_39 *v35;
    struct s_1404e76f0_41 *v36;
    uint8_t local_20[6];

    sub_140135120(a1, __noarg, r8);
    v1 = *(uint64_u *)&g_14a92d4b0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v1, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_20, 5, 0);
    }
    v4 = *(uint64_u *)&g_14a92d4b8;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v6)(v4, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_20, 5, 0);
    }
    v7 = *(uint64_u *)&g_14a9253c8;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (v8 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v9)(v7, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_20, 5, 0);
    }
    v10 = *(uint64_u *)&g_14a92c430;
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (v11 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v12)(v10, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_20, 5, 0);
    }
    v13 = *(uint64_u *)&g_14a92d450;
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    if (v14 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v15)(v13, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v15)(v14, v13, local_20, 5, 0);
    }
    v16 = *(uint64_u *)&g_14a92c420;
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (v17 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v18)(v16, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_20, 5, 0);
    }
    v19 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d5b8));
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    v22 = v19->f0x8_64;
    if (v20 == 0) {
        *(uint16_u *)&local_20[4] = v19->f0x16_16;
        *(uint32_u *)local_20 = v19->f0x12_32;
        ((fn_t)v21)(v22, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v19->f0x16_16;
        ((fn_t)v21)(v20, v22, local_20, 5, 0, v19->f0x12_32);
    }
    v23 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d598));
    v24 = a1->f0x0_64;
    v25 = a1->f0x8_64;
    v26 = v23->f0x8_64;
    if (v24 == 0) {
        *(uint16_u *)&local_20[4] = v23->f0x16_16;
        *(uint32_u *)local_20 = v23->f0x12_32;
        ((fn_t)v25)(v26, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v23->f0x16_16;
        ((fn_t)v25)(v24, v26, local_20, 5, 0, v23->f0x12_32);
    }
    v27 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d588));
    v28 = a1->f0x0_64;
    v29 = a1->f0x8_64;
    v30 = v27->f0x8_64;
    if (v28 == 0) {
        *(uint16_u *)&local_20[4] = v27->f0x16_16;
        *(uint32_u *)local_20 = v27->f0x12_32;
        ((fn_t)v29)(v30, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v27->f0x16_16;
        ((fn_t)v29)(v28, v30, local_20, 5, 0, v27->f0x12_32);
    }
    v31 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d5a8));
    v32 = a1->f0x0_64;
    v33 = a1->f0x8_64;
    v34 = v31->f0x8_64;
    if (v32 == 0) {
        *(uint16_u *)&local_20[4] = v31->f0x16_16;
        *(uint32_u *)local_20 = v31->f0x12_32;
        ((fn_t)v33)(v34, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v31->f0x16_16;
        ((fn_t)v33)(v32, v34, local_20, 5, 0, v31->f0x12_32);
    }
    v35 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 184))(*(uint64_u *)&g_14a924830)   + 8) + 40)));
    v36 = (struct s_1404e76f0_41 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 192))(*(uint64_u *)&g_14a924830);
    v37 = v35->f0x8_64;
    v38 = a1->f0x0_64;
    v39 = a1->f0x8_64;
    if (v38 == 0) {
        *(uint16_u *)&local_20[4] = v35->f0x16_16;
        *(uint32_u *)local_20 = v35->f0x12_32;
        ((fn_t)v39)(v37, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v35->f0x16_16;
        ((fn_t)v39)(v38, v37, local_20, 1, 1, v35->f0x12_32);
    }
    v40 = v36->f0x8_64;
    v41 = a1->f0x0_64;
    v42 = a1->f0x8_64;
    if (v41 == 0) {
        *(uint16_u *)&local_20[4] = v36->f0x16_16;
        *(uint32_u *)local_20 = v36->f0x12_32;
        ((fn_t)v42)(v40, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v36->f0x16_16;
        ((fn_t)v42)(v41, v40, local_20, 1, 1, v36->f0x12_32);
    }
    return;
}

void sub_1404e7be0(struct s_1404e7be0_0 *a1, struct s_1404e7be0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    v1 = a1->f0x120_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v3)(v1, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_1c, 5, 0);
    }
    v4 = a1->f0x130_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v6)(v4, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_1c, 5, 0);
    }
    v7 = a1->f0x110_64;
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    if (v8 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v9)(v7, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_1c, 5, 0);
    }
    v10 = a1->f0xf0_64;
    v11 = a2->f0x0_64;
    v12 = a2->f0x8_64;
    if (v11 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v12)(v10, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_1c, 5, 0);
    }
    v13 = a1->f0x100_64;
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    if (v14 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v15)(v13, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v15)(v14, v13, local_1c, 5, 0);
    }
    v16 = a1->f0x140_64;
    v17 = a2->f0x0_64;
    v18 = a2->f0x8_64;
    if (v17 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v18)(v16, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_1c, 5, 0);
    }
    v19 = a1->f0xc0_64;
    v20 = a2->f0x0_64;
    v21 = a2->f0x8_64;
    if (v20 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v21)(v19, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v21)(v20, v19, local_1c, 1, 0);
    }
    v22 = a1->f0xd0_64;
    v23 = a2->f0x0_64;
    v24 = a2->f0x8_64;
    if (v23 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v24)(v22, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v24)(v23, v22, local_1c, 1, 0);
    }
    v25 = a1->f0xe0_64;
    v26 = a2->f0x0_64;
    v27 = a2->f0x8_64;
    if (v26 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v27)(v25, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v27)(v26, v25, local_1c, 1, 0);
    }
    v28 = a1->f0x40_64;
    v29 = a2->f0x0_64;
    v30 = a2->f0x8_64;
    if (v29 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v30)(v28, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v30)(v29, v28, local_1c, 5, 0);
    }
    v31 = a1->f0x70_64;
    v32 = a2->f0x0_64;
    v33 = a2->f0x8_64;
    if (v32 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v33)(v31, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v33)(v32, v31, local_1c, 5, 0);
    }
    v34 = a1->f0x48_64;
    v35 = a2->f0x0_64;
    v36 = a2->f0x8_64;
    if (v35 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v36)(v34, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v36)(v35, v34, local_1c, 5, 0);
    }
    v37 = a1->f0x78_64;
    v38 = a2->f0x0_64;
    v39 = a2->f0x8_64;
    if (v38 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v39)(v37, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v39)(v38, v37, local_1c, 5, 0);
    }
    v40 = a1->f0x50_64;
    v41 = a2->f0x0_64;
    v42 = a2->f0x8_64;
    if (v41 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v42)(v40, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v42)(v41, v40, local_1c, 5, 0);
    }
    v43 = a1->f0x80_64;
    v44 = a2->f0x0_64;
    v45 = a2->f0x8_64;
    if (v44 == 0) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v45)(v43, local_16, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v45)(v44, v43, local_1c, 5, 0);
    }
    v46 = ((uint64_t)(sub_1453bbad0()));
    v47 = a2->f0x0_64;
    v48 = a2->f0x8_64;
    if (v47 == 0) {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v48)(v46, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v48)(v47, v46, local_1c, 5, 0);
    }
    return;
}
