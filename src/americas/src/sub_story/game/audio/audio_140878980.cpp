#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/stats/stats_1404e5e50.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1405e8d20.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/system/system_1406b9b30.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/network/network_140769270.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/animation/animation_140d1a6d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_140f5b560.h"
#include "americas/src/sub_story/game/network/network_141230980.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/physics/physics_141fa1ee0.h"
#include "americas/src/sub_story/game/peds/peds_141fac2c0.h"
#include "americas/src/sub_story/game/peds/peds_141fac3e0.h"
#include "americas/src/sub_story/game/stats/stats_141facab0.h"
#include "americas/src/sub_story/game/peds/peds_141facc70.h"
#include "americas/src/sub_story/game/physics/physics_14211b940.h"
#include "americas/src/sub_story/game/physics/physics_14211b970.h"
#include "americas/src/sub_story/game/physics/physics_14211b9a0.h"
#include "americas/src/sub_story/game/physics/physics_14211b9e0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_142da0c70.h"
#include "americas/src/sub_story/game/peds/peds_142da0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_14402ae80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_14551b6e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140878980(struct class_1462f94e0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140878a00(&local_14);
    v1 = local_14;
    if ((uint8_t)sub_140313300(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x118_64 == 0), 0)) {
        if ((uint32_t)sub_144dc06c0(a1->f0x124_32) >= 2000) {
            sub_142805540(((struct s_141479730_0 *)(&g_148766950)), 8);
            sub_1432a8860(0, 8);
            if (*(uint16_u *)&g_1478b2260 == 0) {
                sub_140b2c820(v1, 0); return;
            }
        }
    }
    return;
}

void sub_140878a00(void *a1)
{
    *(uint32_u *)a1 = 0x14c1ccff;
    return;
}

uint64_t class_1465f4ad0::vf4(uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v10;
    struct s_140878a10_33 *v3;
    void *v4, *v11;
    struct s_144e59e00_0 *v5;
    uint64_t v6, v7, v9, v12, v13;
    uint8_t v8, v15;
    struct s_140878a10_32 *v14;

    v1 = this->f0x26_16;
    this->f0x26_16 = v1 + 1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0x10c_32;
        if (v2 == 0) {
            v3 = (struct s_140878a10_33 *)(uint64_t)v1;
        } else {
            v4 = (void *)this->f0x110_64;
            v5 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
            v6 = (uint64_t)v2 << 3;
            v7 = 0;
            do {
                v3 = ((struct s_140878a10_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
                v8 = v3->f0x1a6_8;
                if (v8 > 4) goto continue_b11;
                v9 = (uint64_t)this + ((uint64_t)v8 << 1) + 8;
                if (__builtin_expect(!!(*(uint16_u *)v9 == 0xffff), 0)) {
                    v3 = (struct s_140878a10_33 *)sub_144e59e00(v5);
                    *(uint16_u *)v9 = (uint16_t)(uint64_t)v3;
                }
            continue_b11:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    } else {
        v3 = (struct s_140878a10_33 *)(uint64_t)v1;
    }
    v10 = this->f0x10c_32;
    if (v10 == 0) {
        return (uint64_t)v3;
    }
    v11 = (void *)this->f0x110_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = ((struct s_140878a10_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
        v15 = v14->f0x1a6_8;
        if (v15 != a2) {
            v3 = (struct s_140878a10_33 *)(uint64_t)v15;
        } else {
            v3 = (struct s_140878a10_33 *)sub_140878ae0(v14);
        }
        v13 = v13 + 8;
    } while (v12 != v13);
    return (uint64_t)v3;
}

int8_t sub_140878ae0(void *a1)
{
    void *v1, *v4;
    int8_t v2;
    uint8_t v3, v5;

    v1 = ((char *)(a1)) + 423;
    v2 = *(uint8_t *)v1;
    if (v2 < 0) {
        v3 = v2;
    } else {
        v4 = ((char *)(a1)) + 308;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
        v5 = v2 | 0x80;
        *(uint8_t *)v1 = v5;
        v3 = v5;
    }
    return v3;
}

struct class_146326e20 *sub_140878b00(void)
{
    struct class_146326e20 *v1;

    v1 = (struct class_146326e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146326e20 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326e20 *class_146326e20::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326e20_vtbl *)((void *)&g_146326e20));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_146326cf0 *class_146326cf0::ctor()
{
    this->vt = ((struct class_146326cf0_vtbl *)((void *)&g_146326cf0));
    this->f0x8_32 = 0;
    return this;
}

void sub_140878b80(struct class_146209118 *a1)
{
    uint8_t local_48[64];

    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(a1)), 0, local_48);
    return;
}

void sub_140878bb0(struct s_140878bb0_0 *a1, struct s_140878bb0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v6, v8, v10, v11;
    struct s_140878bb0_32 *v3;
    void *v4, *v12, *v21, *v27;
    struct s_140878bb0_1 *v5, *v18, *v19, *v22, *v24;
    struct s_140878bb0_33 *v7, *v9;
    uint8_t v13;
    uint64_t v14, v15, v16, v17, v20, v23, v25, v30;
    struct s_140878bb0_34 *v26;
    uint128_t v28;
    v256_t v29;
    struct s_140878bb0_35 *v31;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[9];
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    if (a1->f0x18_64 == (uint64_t)a2) {
        return;
    }
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 36))(a2)   != 0) {
            v1 = 0;
            for (;;) {
                if (VCALL(a2, 37)(a2, v1)   == 0) break;
                v2 = v1 + 1;
                if (v2 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 36))(a2)) goto L_b8;
                v1 = v2;
            }
            a2 = NULL;
        }
    }
L_b8:
    a1->f0xd4_32 = 0;
    a1->f0x174_32 = 0;
    a1->f0x180_8 = 0;
    if ((a1->f0x1be_8 & 0x10) != 0) {
        v3 = (struct s_140878bb0_32 *)a1->f0x190_64;
        if (v3 != NULL) {
            v3->f0x4_32 = 0;
            v4 = (void *)v3->f0x8_64;
            if (((v4 == NULL) | ((uint64_t)v3 + 16 == (uint64_t)v4)) == 0) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
        }
        a1->f0x190_64 = 0;
    }
    v5 = (struct s_140878bb0_1 *)a1->f0x18_64;
    if (v5 != a2) {
        if (a2 != NULL) {
            v6 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v7 = (struct s_140878bb0_33 *)a2->f0x18_64;
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            }
            v5 = (struct s_140878bb0_1 *)a1->f0x18_64;
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v9 = (struct s_140878bb0_33 *)v5->f0x18_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v9 != NULL) {
                v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
        }
        a1->f0x18_64 = (uint64_t)a2;
        v5 = a2;
    }
    if (v5 == NULL) {
        sub_144dd6d80(((struct s_140014c60_0 *)(((char *)((void *)a1)) + 40)));
        sub_14211b940(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 152)));
        sub_14211b970(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 168)));
        sub_14211b9a0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 120)));
        v12 = (void *)a1->f0xc0_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        a1->f0xc0_64 = 0;
        a1->f0x1bc_16 = 0xffff;
        a1->f0x190_64 = 0;
        v13 = a1->f0x1be_8 & 0xef;
    } else {
        v14 = VCALL(v5, 36)(v5);
        sub_140769270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 152)), (uint32_t)v14);
        sub_140f5bb20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 168)), *(uint8_t *)(a1->f0x18_64 + 92));
        sub_1404e5e50(((struct s_140054850_0 *)(((char *)((void *)a1)) + 120)), ((void *)(a1->f0x18_64)));
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (v15 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v17 = (uint64_t)local_68 - v16;
        *(uint32_u *)local_40 = v14;
        *(uint64_u *)&local_40[8] = v17;
        if ((uint32_t)v14 != 0) {
            memset(((void *)(v17)), 0, v15);
        }
        *(uint32_u *)local_60 = a1->f0x9c_32;
        *(uint64_u *)&local_60[8] = a1->f0xa0_64;
        v18 = (struct s_140878bb0_1 *)a1->f0x18_64;
        VCALL(v18, 7)(v18, local_60, local_40);
        v19 = (struct s_140878bb0_1 *)a1->f0x18_64;
        v20 = VCALL(v19, 23)(v19);
        v21 = (void *)a1->f0xc0_64;
        if (v21 != NULL) {
            VCALL(v21, 0)(v21, 1);
        }
        a1->f0xc0_64 = v20;
        sub_140d1a6d0(((struct s_140d1a6d0_0 *)(local_50)), ((struct s_140a310b0_32 *)(*(uint64_u *)(a1->f0x18_64 + 32))), (uint8_t)((a2->f0x54_32 & 2) >> 1));
        a1->f0x190_64 = *(uint64_u *)local_50;
        a1->f0x1be_8 = (a1->f0x1be_8 & 0xef) | (*(uint8_t *)&local_50[8] << 4);
        v22 = (struct s_140878bb0_1 *)a1->f0x18_64;
        v23 = VCALL(v22, 5)(v22, a1->f0xc0_64);
        v24 = (struct s_140878bb0_1 *)a1->f0x18_64;
        v25 = (uint32_t)v23;
        v26 = (struct s_140878bb0_34 *)VCALL(v24, 37)(v24, v25);
        v27 = ((char *)((void *)a1)) + 40;
        if (__builtin_expect(!!(v26 == NULL), 1)) {
            sub_144dd6d80(((struct s_140014c60_0 *)(v27)));
            v25 = (v25 & 0xffffffffffff0000) | 0xffff;
        } else {
            v28 = VCALL(v26, 4)(v26);
            sub_140014c60(((struct s_140014c60_0 *)(v27)), v26->f0x40_64, v28, ((uint64_t)(a3)));
        }
        a1->f0x1bc_16 = v25;
        v29 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 56) = *(v256_u *)a3;
        *(v256_u *)(((char *)((void *)a1)) + 88) = v29;
        v13 = a1->f0x1be_8;
    }
    a1->f0x1a8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 408) = 0;
    a1->f0x1be_8 = (v13 & 0xf8) + 1;
    v30 = sub_14211b9e0(((struct class_14667eb80 *)(a1->f0x18_64)));
    a1->f0x1be_8 = (a1->f0x1be_8 & 0xf7) | ((uint8_t)v30 << 3);
    v31 = (struct s_140878bb0_35 *)a1->f0x20_64;
    if (v31 != NULL) {
        ((fn_t)v31->f0x18_64)(v31);
    }
    return;
}

void sub_140879020(struct s_140879020_0 *a1)
{
    uint64_t rbp;
    struct s_140879020_32 *v1;
    uint64_t v2, v12, v18, v19;
    struct s_140879020_33 *v3;
    struct s_140879020_34 *v4;
    uint8_t v5, v7, v8, v9, v10, v11, v13, v14, v15, v17;
    uint32_t v6;
    struct class_146194cc0 *v16;

    v1 = (struct s_140879020_32 *)sub_1406efeb0(a1->f0x8_64);
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = sub_1450718b0(v1, 1);
    if (*(uint8_t *)&g_148528161 == 1) {
        if ((uint8_t)sub_142803410(v1) == 0) {
            sub_1432a8860(0, 1);
        }
    }
    v3 = (struct s_140879020_33 *)a1->f0x70_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v3 == NULL) {
            v4 = (struct s_140879020_34 *)a1->f0x78_64;
            if (v4 == NULL) {
                v5 = 0;
                goto L_b19;
            }
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v3->f0xa9_8;
            v9 = v8;
            if (__builtin_expect(!!(((v8 & 2) != 0 || (v3->f0xad_8 & 2) != 0) && a1->f0x68_8 == 1), 0)) {
                VCALL(v3, 16)(v3, 1, 0);
                v3->f0xad_8 = v3->f0xad_8 & 0xfd;
                v9 = v3->f0xa9_8;
            }
            v6 = (rbp & 0xffffffffffffff00) | 1;
            if ((v9 & 2) == 0 && (v3->f0xad_8 & 2) == 0) {
                VCALL(v3, 12)(v3, v1);
                v6 = 0;
            }
            v2 = VCALL(v3, 10)(v3);
            v4 = (struct s_140879020_34 *)a1->f0x78_64;
            v7 = v2;
            if (v4 == NULL) goto L_b31;
        }
    } else {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_140879020_34 *)a1->f0x78_64;
            if (v4 == NULL) {
                v5 = 0;
                goto L_b19;
            }
            v6 = 0;
            v7 = 0;
        } else {
            sub_140879520(a1, v1, v3);
            v10 = v3->f0xa9_8;
            v11 = v10;
            if (((v10 & 2) != 0 || (v3->f0xad_8 & 2) != 0) && a1->f0x68_8 == 1) {
                VCALL(v3, 16)(v3, 1, 0);
                v3->f0xad_8 = v3->f0xad_8 & 0xfd;
                v11 = v3->f0xa9_8;
            }
            v6 = (rbp & 0xffffffffffffff00) | 1;
            if ((v11 & 2) == 0 && (v3->f0xad_8 & 2) == 0) {
                VCALL(v3, 12)(v3, v1);
                v6 = 0;
            }
            v12 = VCALL(v3, 10)(v3);
            v4 = (struct s_140879020_34 *)a1->f0x78_64;
            v7 = v12;
            if (v4 == NULL) goto L_b31;
        }
        ((void (*)(FD_ANYARGS))sub_140879520)(a1, v1, v4,   &v2);
    }
    v13 = v4->f0xa9_8;
    v14 = v13;
    if (((v13 & 2) != 0 || (v4->f0xad_8 & 2) != 0) && a1->f0x68_8 == 1) {
        VCALL(v4, 16)(v4, 1, 0);
        v4->f0xad_8 = v4->f0xad_8 & 0xfd;
        v14 = v4->f0xa9_8;
    }
    v15 = 1;
    if ((v14 & 2) == 0 && (v4->f0xad_8 & 2) == 0) {
        VCALL(v4, 12)(v4, v1);
        v15 = v6;
    }
    v7 = v7 | ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4);
    if (v15 == 0) {
        v6 = 0;
    L_b31:
        if ((uint8_t)v6 == 0) {
            v5 = 0;
            goto L_b18;
        }
    }
    sub_14402ae80(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1552))), a1);
    v5 = 1;
L_b18:
    if (v7 != 0) {
        sub_14402ae80(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1544))), a1);
    }
L_b19:
    v16 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v17 = *(uint8_t *)(v16->vt->vf9(v16)   + 749);
    v18 = sub_140879620();
    if (v5 == 0 && (uint8_t)v18 == 0 && v17 != 0) {
        if ((uint8_t)sub_142803410(v1) == 0) {
            v19 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if (a1->f0x69_8 != 0) {
                return;
            }
            sub_142da0c70(a1, v19); return;
        }
    }
    if (a1->f0x69_8 == 1) {
        v19 = 0;
        sub_142da0c70(a1, v19); return;
    }
    return;
}

int8_t class_1462f94e0::vf10()
{
    return (this->f0x110_8 & 2) >> 1;
}

int8_t class_1462f8ca0::vf10()
{
    return (this->f0x5d9_8 & 4) >> 2;
}

int32_t class_1462f94e0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_140879370_32 *v1;
    uint64_t v2, v8;
    uint8_t v3, v4;
    struct class_1462b03e0 *v5;
    uint128_t v6;
    float v7;
    uint8_t local_c8[168];

    if ((this->f0xa9_8 & 2) != 0) {
        *(uint8_t *)&g_1478b229c = (uint8_t)sub_142803a30();
    }
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf12(a2);
    sub_144ff0b60(this);
    sub_142804c40(this);
    sub_1413cfe90();
    sub_142804e90(this);
    sub_141fac2c0();
    sub_142805020(this, a2);
    sub_140878980(this);
    sub_14551b6e0();
    sub_1428050a0(this);
    sub_141fac3e0(this, a2);
    sub_141facab0((this->f0xa9_8 & 2) >> 1);
    if ((this->f0xa9_8 & 2) != 0) {
        this->f0x6c_32 = 0xbf800000;
        v1 = (struct s_140879370_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xa4f6f7fe);
        if (v1 == NULL) {
            v1 = (struct s_140879370_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd00aea7);
            if (v1 == NULL) goto L_14087944c;
        }
        if (v1->f0x980_8 == 1) {
            this->f0x6c_32 = 0x3dcccccd;
        }
    L_14087944c:
        sub_1428053a0(a2);
        sub_1428008e0(this, a2);
        this->f0x110_8 = this->f0x110_8 & 0xfb;
    }
    v2 = sub_141230980();
    v3 = *(uint8_t *)&g_1478b2294;
    if (v3 == (uint8_t)v2) {
        v4 = v3;
    } else {
        v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622cc20 *)((struct class_14622cc20 *)local_c8))->ctor((uint8_t)v2);
        v5->vt->vf1(v5, local_c8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
        *(uint8_t *)&g_1478b2294 = v2;
        v4 = v2;
    }
    v6 = *(uint32_u *)&g_14a943774;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = as_f32((uint32_t)v6) + *(float_u *)&g_14692c118;
    *(uint32_u *)&g_14692c118 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 < 0.6f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32));
    v8 = sub_141facc70(this);
    this->f0x300_8 = v8;
    return v8;
}

void sub_140879520(void *a1, struct s_145224ba0_1 *a2, struct s_140879520_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v7;
    struct s_140d24360_0 *v3, *v6;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[72];

    local_69 = 0;
    local_6a = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 18))(a3, a2, &local_69, &local_6a)   == 0) {
        v1 = a3->f0xa8_8;
        if (__builtin_expect(!!(v1 != 1), 1)) {
            if (v1 == 0) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
                v2 = (uint64_t)local_68;
                v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                v4 = 0xe465ce34;
                sub_140417e80(v3, v4, ((struct s_1404e9720_34 *)(v2)));
            }
        } else {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            v5 = (uint64_t)local_68;
            v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v7 = 0xd7eed789;
            sub_140417e80(v6, v7, ((struct s_1404e9720_34 *)(v5)));
        }
        if (__builtin_expect(!!((a3->f0xa9_8 & 2) != 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 20))(a3)   != 0) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x269cdec, ((struct s_1404e9720_34 *)(local_68)));
            }
        }
    }
    if (__builtin_expect(!!(local_69 == 1), 0)) {
        sub_142da0d20(((uint64_t)(a1)), a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    } else if (local_6a == 1) {
        a3->f0xac_8 = a3->f0xac_8 | 2;
    }
    return;
}

int32_t sub_140879620(void)
{
    uint64_t rsi;
    struct s_140879620_32 *v1;
    struct s_140879620_33 *v2;
    struct s_1452feca0_0 *v3;
    uint64_t v4, v5, v7, v8;
    struct s_140879620_34 *v6;
    uint128_t local_28;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    if ((uint8_t)sub_1451ac320(v1->f0x9c_32) != 0) {
        rsi = 0;
        return rsi;
    }
    v2 = (struct s_140879620_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(v2->f0xd0_32, v3, 0) != 0) {
            v4 = sub_140551f80(v3, ((void *)(v2->f0x3f0_64)));
            if (__builtin_expect(!!((uint8_t)sub_140551fa0((uint32_t)v4) != 0), 0)) {
                rsi = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                return rsi;
            }
            v3 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
        }
        v5 = sub_1409cca30(v3, ((void *)(v2->f0x3f0_64)));
        rsi = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return rsi;
        }
    }
    local_28 = 0x94ebd49948331772;
    v6 = (struct s_140879620_34 *)sub_140879730(&local_28);
    if (v6 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v6->f0x34_8 != 0) {
            return rsi;
        }
    }
    v7 = sub_1408797a0(v1->f0x9c_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        return rsi;
    }
    v8 = sub_144ef6280(v1->f0x9c_32);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 154) & 0x20) != 0 || (*(uint8_t *)(v8 + 294) & 0x20) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void *sub_140879730(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_140879750(&local_18);
}

void *sub_140879750(void *a1)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)sub_1405e8d20(&local_18);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xbaec3024)   != 0) {
            return v1;
        }
    }
    return NULL;
}

int32_t sub_1408797a0(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        v4 = sub_140066b50(v3, 0x2a2aa9d06);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            return sub_140066b50(v3, 0x264a55ff2);
        }
        v2 = (v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
