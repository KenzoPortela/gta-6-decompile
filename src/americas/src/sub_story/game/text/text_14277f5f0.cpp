#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14277f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14023ca00.h"
#include "americas/src/sub_story/game/peds/peds_14023ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/peds/peds_142db63c0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438cfc20.h"
#include "americas/src/sub_story/game/task/ai_143c589a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144fb8970.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14277f5f0(struct s_14277f5f0_0 *a1, struct s_14277f5f0_1 *a2, uint32_t a3, struct s_14277f660_3 *a4)
{
    struct s_1404a2380_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_1404a2380_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1404a2380(v1, a2->f0x60_64, 0) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x4_32;
    v3 = a2->f0x264_32;
    if (((v3 == v2) | (v2 == 0)) != 1) {
        return 0;
    }
    v4 = sub_14277f660(a2->f0x1c8_32, v3, a3, a4, a1->f0x0_32);
    return v4;
}

int8_t sub_14277f660(uint32_t a1, uint32_t a2, uint32_t a3, struct s_14277f660_3 *a4, uint32_t a5)
{
    uint8_t v1;
    struct s_14277f660_32 *v2;
    uint32_t v3, v5;
    struct s_144fb8980_0 *v4;
    struct s_14277f660_33 *v6;

    v1 = a5;
    v2 = (struct s_14277f660_32 *)sub_1450f80c0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x0_32;
    if (__builtin_expect(!!(v3 == 0xf6a70676), 0)) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v4 = (struct s_144fb8980_0 *)sub_1450f80c0(0xf6a70676);
        if (v4 != NULL) {
            v5 = (uint32_t)sub_14023ca30(v4, v3, v2->f0x4_32, a3);
            if (v5 != 4 && v5 != 1) {
                return 0;
            }
        }
    }
    if (((a1 - 3 < 2) | ((v1 & 2) == 0)) != 1) {
        return 0;
    }
    if ((v1 & 4) == 0) {
        return 1;
    }
    if (a4 == NULL) {
        v6 = (struct s_14277f660_33 *)sub_144fb8970(v2, a3, 0);
        v2 = (struct s_14277f660_32 *)sub_144db6300(v6->f0x20_64, v6->f0x28_64);
    } else {
        v2 = (struct s_14277f660_32 *)sub_143c589a0(a4->f0x9c_32);
    }
    if (v2->f0x1b_8 != 1) {
        return 0;
    }
    return 1;
}

int32_t sub_14277f740(struct s_14277f5f0_0 *a1, struct s_14277f740_1 *a2)
{
    uint64_t v1;

    v1 = sub_1400f9c20(a2->f0x9c_32);
    return sub_14277f5f0(a1, ((struct class_1463e5de0 *)(a2->f0x20_64)), (uint32_t)v1, a2);
}

int8_t sub_14277f770(struct s_14277f770_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14277f770_32 *v2;

    v1 = sub_1400f9c20(a1->f0x9c_32);
    v2 = (struct s_14277f770_32 *)a1->f0x20_64;
    return sub_14277f660(v2->f0x1c8_32, v2->f0x264_32, (uint32_t)v1, a1, a2);
}

void sub_14277f7b0(void *a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    if ((*(uint8_t *)a1 & 1) != 0) {
        *(uint32_u *)a2 = 0x10000;
    }
    return;
}

void sub_14277f820(struct s_14277f820_0 *a1)
{
    struct class_1462e7ca0 *v1;

    v1 = (struct class_1462e7ca0 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x68_64 = 0;
    }
    return;
}

void sub_14277f850(struct s_14277f850_0 *a1)
{
    uint32_t v1, v3, v5, v15;
    void *v2, *v17;
    uint64_t v4, v7, v10, v11, v12, v13, v16;
    struct s_14277f850_38 *v6;
    struct class_1462e7ca0 *v8;
    struct s_14277f850_37 *v9;
    bool v14;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[72];
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if ((int32_t)v1 >= 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x60_32) > v1) {
            VCALL(a1, 0)(a1, 1); return;
        }
    }
    *(uint32_u *)local_78 = 3;
    sub_14277f7b0(((char *)((void *)a1)) + 40, local_7c);
    sub_140aed770(&local_80, local_7c, local_78);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = local_80;
        v4 = *(uint64_u *)v2 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v3;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_78 = v3;
                *(uint64_u *)&local_78[4] = 0;
                *(uint128_t *)&local_78[16] = 0;
                *(uint128_u *)&local_78[28] = 0;
                if (v6->f0x8_8 != 0) {
                    v7 = *(uint64_u *)v4;
                    goto L_b8;
                }
                sub_1455db994();
                v7 = *(uint64_u *)v4;
                goto L_b8;
            }
            v5 = v3;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = local_80;
    }
    v7 = *(uint64_u *)v4;
    *(uint32_u *)local_78 = v5;
    *(uint64_u *)&local_78[4] = 0;
    *(uint128_t *)&local_78[16] = 0;
    *(uint128_u *)&local_78[28] = 0;
L_b8:
    if (v7 == 0) {
        *(uint32_u *)&local_78[44] = 0;
    }
    *(uint32_u *)&local_78[68] = 0;
    *(uint128_t *)&local_78[48] = 0;
    *(uint8_t *)&local_78[64] = 0;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((uint8_t)sub_144f93fb0(&local_28, ((struct s_1400f8c10_1 *)(local_78)), 0) == 0) {
        v8 = (struct class_1462e7ca0 *)a1->f0x68_64;
        if (v8 != NULL) {
            sub_1453ebea0(((struct class_1463da560 *)(v8)));
            return;
        }
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894c60));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0xfffffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v8 = ((struct class_1462e7ca0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v8);
                }
                ((struct class_1462e7ca0 *)(v8))->ctor(a1);
                a1->f0x68_64 = (uint64_t)v8;
                sub_1453ebea0(((struct class_1463da560 *)(v8)));
                return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    sub_14277f820(a1);
    return;
}

struct class_1462e7ca0 *class_1462e7ca0::ctor(void *a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    this->vt = ((struct class_1462e7ca0_vtbl *)((void *)&g_1462e7ca0));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x88_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x108_64 = 0;
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    this->f0x138_64 = 0;
    this->f0x148_64 = 0;
    this->f0x158_64 = 0;
    this->f0x168_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_1462e7ca0 *class_1462e7ca0::deleting_dtor(uint32_t a2)
{
    struct s_14277fb70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894c60));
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

int32_t class_1462e7ca0::vf1(int32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 1), 1)) {
        v1 = a4 == 1;
    } else if (a2 != 0) {
        v1 = 2;
    } else if (a4 != 1) {
        v1 = 0;
    } else {
        sub_14277fc80(this);
        v1 = 1;
    }
    return v1;
}

__regs_t sub_14277fc80(struct class_1462e7ca0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    int32_t v2;

    v1 = sub_144dc06c0(a1->f0x20_32);
    if (__builtin_expect(!!((uint32_t)v1 > 499), 0)) {
        a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
        sub_14277fce0(a1);
        if ((int32_t)a1->f0x24_32 < *(int32_u *)(a1->f0x18_64 + 56)) {
            ((void (*)(FD_ANYARGS))sub_14277fd60)(a1,   &xmm0);
            v2 = a1->f0x24_32;
            if (v2 < *(int32_u *)(a1->f0x18_64 + 56)) {
                return __regs(  (uint32_t)v2,   xmm0);
            }
        }
        return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), 1));
    }
    return __regs(  v1,   xmm0);
}

void sub_14277fce0(struct class_1462e7ca0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x168_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 4) + 32;
    v3 = v1;
    for (;;) {
        if (*(uint8_t *)v2 != 0) goto continue_b7;
        v4 = v3 - 1;
        if (__builtin_expect(!!((uint8_t)sub_142780270(a1, v4) == 0), 0)) {
            sub_1427801c0(a1, v4);
        } else if ((uint8_t)sub_142780030(((struct s_14277fc80_32 *)(a1->f0x18_64)), ((void *)(*(uint64_u *)(((char *)(v2)) - 8)))) != 0) {
            a1->f0x24_32 = a1->f0x24_32 + 1;
            *(uint8_t *)v2 = 1;
        }
    continue_b7:
        if (v3 > 1) {
            v2 = ((char *)(v2)) - 16;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14277fd60(struct class_1462e7ca0 *a1)
{
    struct s_14277fd60_32 *v1;
    struct s_1400f70b0_0 *v2;
    uint128_t v3;
    int32_t v4, v7;
    int32_t v5;
    void *v6;
    uint8_t local_4068[48];
    uint128_t local_4038;
    uint8_t local_4028[16392];

    __chkstk();
    v1 = (struct s_14277fd60_32 *)a1->f0x18_64;
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v3 = v1->f0x54_32;
    local_4038 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = (uint32_t)sub_144f8d270(v2, &local_4038, v3, local_4028, 1024, 0);
    if (v4 == 0) {
        return;
    }
    sub_14511ca10(((struct s_140014c20_0 *)(local_4028)), ((struct s_140014c20_0 *)(local_4068 + ((int64_t)v4 << 4) + 64)), (int64_t)v4, ((uint64_t)(sub_14025e080)));
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4068 + ((uint64_t)v5 << 4) + 64) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_14277f740(((struct s_14277f5f0_0 *)(a1->f0x18_64 + 40)), ((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b6;
        if ((uint8_t)sub_14277fe30(a1, ((struct s_1400016d0_33 *)(v6))) != 0) {
            if ((int32_t)a1->f0x24_32 >= *(int32_u *)(a1->f0x18_64 + 56)) break;
        }
    continue_b6:
        v7 = v5 + 1;
        v5 = v7;
    } while ((int32_t)v5 < v4);
    return;
}

int8_t sub_14277fe30(struct class_1462e7ca0 *a1, struct s_14277fe30_1 *a2)
{
    uint32_t v1;
    struct s_14277fe30_33 *v2, *v10, *v13;
    uint64_t v3, v11;
    int32_t v4, v5, v8;
    void *v6, *v9, *v12;
    struct s_14277fe30_36 *v7;
    struct s_14277fe30_38 *v14;
    struct s_14277fe30_34 *v15;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3653) & 2) != 0) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_14277fe30_33 *)a1->f0x18_64;
    v3 = sub_142780030(v2, a2);
    v4 = a1->f0x168_32;
    v5 = v2->f0x38_32;
    v6 = ((char *)((void *)a1)) + 40;
    if ((uint8_t)v3 == 0) {
        if (v4 >= v5) {
            return 0;
        }
        v7 = (struct s_14277fe30_36 *)sub_142db63c0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
        if (v7 == NULL) {
            return 0;
        }
        if (v7->f0x338_64 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1438cfc20(v7->f0x340_32) == 0) {
            return 0;
        }
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        if ((uint8_t)sub_142780110(a2, &local_48) != 0) {
            return 0;
        }
        v8 = a1->f0x168_32;
        v9 = ((char *)(v6)) + ((int64_t)v8 << 4);
        a1->f0x168_32 = v8 + 1;
        sub_145302dc0(v9, a2);
        *(uint8_t *)(((char *)(v9)) + 8) = 0;
        v10 = (struct s_14277fe30_33 *)a1->f0x18_64;
        if (v10->f0x20_32 == 0) {
            v7->f0x338_64 = (uint64_t)v10;
        }
    } else {
        if (v4 < v5) {
            v11 = (uint32_t)v4;
        } else {
            if ((uint8_t)sub_142780040(a1) == 0) {
                return 0;
            }
            v11 = a1->f0x168_32;
        }
        a1->f0x168_32 = v11 + 1;
        v12 = ((char *)(v6)) + ((int64_t)(int32_t)v11 << 4);
        sub_145302dc0(v12, a2);
        *(uint8_t *)(((char *)(v12)) + 8) = 1;
        a1->f0x24_32 = a1->f0x24_32 + 1;
        v13 = (struct s_14277fe30_33 *)a1->f0x18_64;
        if (v13->f0x20_32 == 0) {
            v14 = (struct s_14277fe30_38 *)sub_142db63c0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))));
            if (v14 != NULL) {
                if (v14->f0x338_64 == 0) {
                    if ((uint8_t)sub_1438cfc20(v14->f0x340_32) != 0) {
                        if ((uint8_t)sub_142780080(v13, a2, sub_1438ba640(0, ((struct s_1438ba640_1 *)(v14->f0x378_64)))) == 0) {
                            v14->f0x338_64 = (uint64_t)v13;
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_14277fe30_34 *)sub_144fa1860(a2->f0x9c_32);
    v15->f0xe40_64 = v15->f0xe40_64 | 0x20000000000;
    return 1;
}

int8_t sub_142780030(struct s_142780030_0 *a1, void *a2)
{
    return sub_142780080(a1, a2, a1->f0x58_32);
}

int8_t sub_142780040(struct class_1462e7ca0 *a1)
{
    int64_t v1, v3;
    void *v2;

    v1 = a1->f0x168_32;
    v2 = ((char *)((void *)a1)) + (v1 << 4) + 32;
    for (;;) {
        if ((int32_t)v1 < 1) break;
        v3 = v1 - 1;
        if (*(uint8_t *)v2 == 0) {
            sub_1427801c0(a1, v3);
            break;
        }
        v1 = v3;
        v2 = ((char *)(v2)) - 16;
    }
    return (int32_t)v1 > 0;
}

int8_t sub_142780080(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 != NULL) {
        v1 = *(uint128_t *)(((char *)(a1)) + 64);
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_38, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = (uint128_t)as_u32(a3 * a3);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142780110(struct s_1400f9050_1 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_78[65];
    uint128_t local_28;

    sub_1400f9050(((struct s_1400f9050_0 *)(local_78)), a1);
    v1 = *(uint32_u *)local_78;
    if (v1 != 0 || *(uint32_u *)&local_78[4] != 0 || *(uint64_u *)&local_78[16] != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&local_78[8] == 0;
    }
    if (v2 != 0 && *(uint32_u *)&local_78[24] == 0 && *(uint32_u *)&local_78[28] == 0 && *(uint64_u *)&local_78[32] == 0 && *(uint32_u *)&local_78[40] == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_78[48])) & 7) == 0 && *(uint8_t *)&local_78[64] == 0), 0)) {
            return 0;
        }
    }
    *(uint32_u *)local_78 = v1 | 8;
    local_28 = *(uint128_t *)a2;
    v3 = sub_144f93fb0(&local_28, ((struct s_1400f8c10_1 *)(local_78)), 0);
    return v3;
}

void sub_1427801c0(struct class_1462e7ca0 *a1, int32_t a2)
{
    struct s_1427801c0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v5, *v6;
    struct s_1427801c0_36 *v8;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 4) + 40)));
    v2 = (int64_t)(int32_t)a1->f0x168_32 - 1;
    a1->f0x168_32 = v2;
    v3 = ((char *)((void *)a1)) + (v2 << 4);
    v4 = ((char *)(v3)) + 40;
    v5 = ((char *)((void *)a1)) + ((int64_t)a2 << 4);
    v6 = ((char *)(v5)) + 40;
    if ((uint32_t)v2 != (uint32_t)a2) {
        sub_145302dc0(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)v4)));
    }
    *(uint8_t *)(((char *)(v5)) + 48) = *(uint8_t *)(((char *)(v3)) + 48);
    if (v1 != NULL) {
        v7 = sub_144fa1860(v1->f0x9c_32) + 3653;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
        if (*(uint32_u *)(a1->f0x18_64 + 32) == 0) {
            v8 = (struct s_1427801c0_36 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 124);
            if (v8 != NULL) {
                v8->f0x338_64 = 0;
            }
        }
    }
    return;
}

int8_t sub_142780270(struct class_1462e7ca0 *a1, uint32_t a2)
{
    struct s_142780270_32 *v1;
    struct s_142780270_33 *v2;
    struct s_142780270_35 *v3;

    v1 = (struct s_142780270_32 *)a1->f0x18_64;
    if (v1->f0x20_32 != 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 4) + 40)));
    if (v2 != NULL) {
        v3 = (struct s_142780270_35 *)sub_14023ca00(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))));
        if (__builtin_expect(!!(v3 != NULL && v3->f0x338_64 == (uint64_t)v1), 0)) {
            return 1;
        }
    }
    return 0;
}

void class_1462e7ca0::dtor()
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;

    this->vt = ((struct class_1462e7ca0_vtbl *)((void *)&g_1462e7ca0));
    v1 = this->f0x168_32;
    if (v1 >= 1) {
        v2 = (uint32_t)(v1 + 1);
        do {
            sub_1427801c0(this, (uint32_t)(v2 - 2));
            v3 = (uint32_t)v2 - 1;
            v2 = v3;
        } while (v3 > 1);
    }
    v4 = (struct s_1450cb0e0_0 *)this->f0x158_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 344);
    }
    this->f0x158_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x148_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 328);
    }
    this->f0x148_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x138_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 312);
    }
    this->f0x138_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x128_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 296);
    }
    this->f0x128_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x108_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 264);
    }
    this->f0x108_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0xf8_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 248);
    }
    this->f0xf8_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0xe8_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 232);
    }
    this->f0xe8_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0xd8_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 216);
    }
    this->f0xd8_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0xc8_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 200);
    }
    this->f0xc8_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0xb8_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 184);
    }
    this->f0xb8_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0xa8_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 168);
    }
    this->f0xa8_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v21 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v22 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v23 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}
