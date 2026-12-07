#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff50.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/animation/animation_142077cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_143c8e7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146342a00::vf146()
{
    struct class_146342a00 *self = this;
    struct s_1416defd0_33 *v1;
    uint32_t v2, v5;
    struct s_1416defd0_34 *v3;
    bool v4;
    struct s_1416defd0_35 *v6;
    struct s_1416defd0_37 *v7;
    struct s_140bc37f0_0 *v8;
    uint64_t v9, v12;
    void *v10;
    struct s_1416defd0_39 *v11;
    struct s_1416defd0_38 *v13;

    if (__builtin_expect(!!(self->f0x281_8 != 0), 0)) {
        return;
    }
    self->f0x281_8 = 1;
    v1 = (struct s_1416defd0_33 *)self->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1416defd0_34 *)sub_144d9f7c0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        v6 = (struct s_1416defd0_35 *)sub_144f97130(144);
        if (v6 != NULL) {
            v6->f0x0_64 = 0xbf800000bf800000;
            v6->f0x8_32 = 0;
            *(uint128_t *)(((char *)((void *)v6)) + 32) = 0;
            *(v256_u *)(((char *)((void *)v6)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v6)) + 80) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)v6)) + 112) = 0;
            *(uint64_u *)(((char *)((void *)v6)) + 120) = 0x3f80000000000000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6->f0x30_32 = 0;
            v6->f0x80_32 = 0;
            v6->f0x1c_32 = 0;
            *(uint128_u *)(((char *)((void *)v6)) + 12) = 0;
        }
        sub_1416df250(((struct s_1416df250_0 *)(v3)), v6);
        self->f0x27d_8 = 1;
        v5 = v1->f0x9c_32;
    }
    v7 = (struct s_1416defd0_37 *)sub_144da6540(v5);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_140bc37f0_0 *)v7->f0x10e8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_140bc37f0(v8);
        }
    } else {
        v9 = 0;
    }
    self->f0x282_8 = v9;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf158)(self)   != 0 && !v4), 0)) {
        v10 = (void *)v3->f0x1f30_64;
        if (v10 != NULL) {
            VCALL(v10, 1)(v10);
        }
    }
    sub_1416df3c0(((struct s_1402a1a50_0 *)(self)));
    sub_1416df4a0(((struct s_1402a1a50_0 *)(self)));
    self->f0x2f0_64 = 0;
    sub_1416df240(self, ((char *)((void *)self)) + 752);
    self->f0x2e8_64 = (uint64_t)self;
    v11 = (struct s_1416defd0_39 *)sub_140890620(v1->f0x9c_32);
    if (v11 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 14, 1, 1, 1, 1, 5);
        v11 = (struct s_1416defd0_39 *)sub_140890620(v1->f0x9c_32);
        if (v11 == NULL) {
            sub_1416df300(self); return;
        }
    }
    v12 = atomic_cas64((uint64_t)&self->f0x308_64, 0, (uint64_t)&v11->f0x10_64);
    if (-v12 != 0) {
        sub_1416df300(self); return;
    }
    v13 = (struct s_1416defd0_38 *)v11->f0x18_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v11->f0x18_64 = (uint64_t)&self->f0x2e8_64;
    } else {
        v13->f0x10_64 = (uint64_t)&self->f0x2e8_64;
        self->f0x300_64 = v11->f0x18_64;
        v11->f0x18_64 = (uint64_t)&self->f0x2e8_64;
        if (__builtin_expect(!!(v11->f0x10_64 != 0), 1)) {
            v11->f0x20_64 = v11->f0x20_64 + 1;
            sub_1416df300(self); return;
        }
    }
    v11->f0x10_64 = (uint64_t)&self->f0x2e8_64;
    v11->f0x20_64 = v11->f0x20_64 + 1;
    sub_1416df300(self); return;
}

struct class_146342a00 *sub_1416df240(struct class_146342a00 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142c30fa0;
    return a1;
}

void sub_1416df250(struct s_1416df250_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x1e68_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x1e68_64 = (uint64_t)a2;
    sub_1416df290(a1); return;
}

void sub_1416df290(struct s_1416df290_0 *a1)
{
    struct s_143c8e7f0_0 *v1;

    if (__builtin_expect(!!(a1->f0x1e68_64 != 0), 1)) {
        a1->f0x168_8 = a1->f0x168_8 & 0xfd;
        return;
    }
    if ((uint8_t)sub_1416df350(a1->f0x8_64) == 0) {
        a1->f0x168_8 = a1->f0x168_8 & 0xfd;
        return;
    }
    v1 = (struct s_143c8e7f0_0 *)sub_144f97130(144);
    if (v1 != NULL) {
        sub_143c8e7f0(v1);
    }
    sub_1416df250(a1, v1);
    a1->f0x168_8 = a1->f0x168_8 | 2;
    *(uint8_t *)(a1->f0x1e68_64 + 28) = 1;
    return;
}

void sub_1416df300(struct s_1416df300_0 *a1)
{
    struct s_1452da260_0 *v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x2dc_32 != 0), 0)) {
        v1 = (struct s_1452da260_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_1452da260(v1)));
            if (v2 != 0) {
                v3 = (void *)(v2 + 6016);
                sub_140fc68b0(((struct s_1404c2bb0_0 *)(v3)), a1->f0x2dc_32, 1); return;
            }
        }
    }
    return;
}

int32_t sub_1416df350(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_1416df350_32 *v3;
    uint16_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1416df350_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47580(v2, 0, 0) != 0) {
        return 0;
    }
    return sub_1450976b0(((struct s_1400016d0_33 *)(v1)), 0, 0);
}

void sub_1416df3c0(struct s_1416df3c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v7;
    struct s_1416df3c0_33 *v3;
    struct s_1416df3c0_34 *v4, *v5, *v6;
    struct s_1416df3c0_35 *v8, *v9, *v10;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1416df3c0_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1416df3c0_34 *)v3->f0x88_64;
    v5 = v4 == NULL ? (struct s_1416df3c0_34 *)&g_14abb6900 : v4;
    v6 = (uint8_t)sub_140e1ff50(v2, v5) != 0 ? (struct s_1416df3c0_34 *)&g_14abb6900 : v5;
    if (v6->f0x8_64 != a1->f0x238_64) {
        *(uint128_u *)&a1->f0x230_64 = *(uint128_u *)v6;
        v7 = *(uint32_u *)v1;
    } else if (v6->f0x0_64 == a1->f0x230_64) {
        v7 = v2;
    } else {
        *(uint128_u *)&a1->f0x230_64 = *(uint128_u *)v6;
        v7 = *(uint32_u *)v1;
    }
    v8 = (struct s_1416df3c0_35 *)v3->f0xb0_64;
    v9 = v8 == NULL ? (struct s_1416df3c0_35 *)&g_14abb6900 : v8;
    v10 = (uint8_t)sub_140e1ff50(v7, v9) != 0 ? (struct s_1416df3c0_35 *)&g_14abb6900 : v9;
    if (v10->f0x8_64 == a1->f0x258_64) {
        if (v10->f0x0_64 == a1->f0x250_64) {
            return;
        }
    }
    *(uint128_u *)&a1->f0x250_64 = *(uint128_u *)v10;
    return;
}

void sub_1416df4a0(struct s_1416df4a0_0 *a1)
{
    struct s_1416df4a0_32 *v1;
    uint64_t v2;
    void *v3, *v9, *v19;
    struct s_1416df4a0_33 *v4;
    uint32_t v5, v7, v8, v12, v15, v17, v18, v22;
    struct s_1416df4a0_34 *v6;
    struct s_1416df4a0_35 *v10;
    struct s_1416df4a0_36 *v11;
    struct s_1416df670_2 *v13;
    struct s_1416df4a0_37 *v14;
    struct s_1416df4a0_38 *v16;
    struct s_1416df4a0_39 *v20;
    struct s_1416df4a0_40 *v21;
    struct s_1416df670_2 *v23;

    v1 = (struct s_1416df4a0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        sub_1416df780(v1); return;
    }
    v3 = (void *)(v2 + 88);
    v4 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v3)), a1->f0x230_64, a1->f0x238_64, 1)));
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_1416df4a0_35 *)sub_14523f870(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                        if (v10 != NULL) {
                            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
                            v12 = (uint32_t)(((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                            a1->f0x340_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                            v13 = (struct s_1416df670_2 *)v10->f0x28_64;
                            a1->f0x330_64 = (uint64_t)v13;
                            sub_1416df670(v1, ((struct s_1416df670_1 *)(v10)), v13);
                        }
                    }
                }
            }
        }
    }
    v14 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v3)), a1->f0x250_64, a1->f0x258_64, 1)));
    if (v14 == NULL) {
        sub_1416df780(v1); return;
    }
    v15 = v14->f0x18_32;
    if (v15 == 0x1ffff) {
        sub_1416df780(v1); return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) != 0) {
        sub_1416df780(v1); return;
    }
    if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
        v19 = (void *)v16->f0x0_64;
        if (v19 != NULL) {
            v20 = (struct s_1416df4a0_39 *)sub_14523f870(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
            if (v20 != NULL) {
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
                v22 = (uint32_t)(((uint64_t)v20 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                a1->f0x344_32 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                v23 = (struct s_1416df670_2 *)v20->f0x28_64;
                a1->f0x338_64 = (uint64_t)v23;
                sub_1416df670(((void *)(a1->f0x10_64)), ((struct s_1416df670_1 *)(v20)), v23);
            }
        }
    }
    sub_1416df780(v1); return;
}

void sub_1416df670(void *a1, struct s_1416df670_1 *a2, struct s_1416df670_2 *a3)
{
    bool v1;
    struct s_1416df670_32 *v2;
    struct s_1416df670_33 *v3;
    uint32_t v4, v5, v6;
    struct s_1416df670_34 *v7;
    struct s_1416df670_35 *v8;
    struct s_1416df670_36 *v9;
    struct s_1416df670_37 *v10;
    uint64_t local_38;

    v1 = a3 == NULL;
    if (v1 || v1) {
        return;
    }
    v2 = (struct s_1416df670_32 *)a3->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1416df670_33 *)a2->f0x340_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x38_32;
    v5 = v2->f0x118_16;
    if (__builtin_expect(!!(v4 < v5), 1)) {
        v6 = v4;
    } else {
        v6 = a2->f0x14_32;
    }
    if ((uint8_t)sub_144eaa590(v3->f0x9c_32) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14120dcf0(a3, v6) == 0 || v6 >= v5), 1)) {
        return;
    }
    v7 = ((struct s_1416df670_34 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v6 << 3))));
    if (v7 != NULL) {
        local_38 = v3->f0x30_8 == 4 ? (uint64_t)v3 : 0;
        v8 = (struct s_1416df670_35 *)v7->f0x10_64;
        sub_142523f50(&local_38, v8->f0xc_32, a3->f0x20_32, v7->f0x20_32, ((uint64_t)(a1)), v8->f0x18_32, 0x3f800000, v8->f0x1c_32, 0);
        v9 = (struct s_1416df670_36 *)local_38;
        if (v9 != NULL) {
            v10 = (struct s_1416df670_37 *)sub_14504f500(v9->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x23_8 = v10->f0x23_8 | 0x20;
                sub_142077cb0(((struct s_1406bbfe0_0 *)(v10)), -1.0f);
            }
        }
    }
    return;
}

void sub_1416df780(struct s_1416df780_0 *a1)
{
    uint64_t v1, v3, v16, v19, v21, v23, v29;
    void *v2, *v12, *v14, *v25;
    uint8_t v4, v17, v18;
    struct s_1416df780_33 *v5;
    uint32_t v6, v8, v9, v10, v11, v15, v20, v28, v30;
    struct s_1416df780_34 *v7;
    struct s_1416df780_35 *v13;
    struct s_1416df780_38 *v22;
    struct s_1416df780_39 *v24;
    struct s_1416df780_40 *v26;
    struct s_1416df780_41 *v27;
    struct s_1416df780_43 *v31;
    struct s_1416df780_44 *v32;
    struct s_1416df780_45 *v33;
    uint128_t local_288;
    uint8_t local_278[32];
    uint8_t local_258[72];

    if (a1 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 136);
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v2)) + (int64_t)*(int32_u *)(g_14670ec90 + (v3 << 2)) * 40)));
        if (v5 == NULL) goto continue_b51;
        v6 = v5->f0x18_32;
        if (v6 == 0x1ffff) goto continue_b51;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = ~v9 & v7->f0x30_32;
        if (v10 != 0) goto continue_b51;
        v11 = v9 & 0x7fe0000;
        if (v11 != (v6 & 0xfffe0000)) goto continue_b51;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) goto continue_b51;
        v13 = (struct s_1416df780_35 *)sub_14523f870(*(uint32_u *)(((char *)(v12)) + v8 * v7->f0x8_32 + 156));
        if (v13 == NULL) goto continue_b51;
        v14 = (void *)v13->f0x348_64;
        if (v14 != NULL) {
            VCALL(v14, 11)(v14, v12, v11, v10);
        }
        if ((v13->f0x11ca_8 & 0x10) == 0) goto continue_b51;
        v15 = a1->f0x9c_32;
        v16 = sub_144e238f0(v15);
        v17 = (uint8_t)v16 ^ 1;
        v18 = v17;
        if ((uint8_t)v16 == 1) {
            v19 = sub_144ef6280(v15);
            if (v19 != 0) {
                if ((*(uint8_t *)(v19 + 121) & 2) != 0) {
                    sub_141018080(v13, 0);
                    goto continue_b51;
                }
                if ((*(uint8_t *)(v19 + 261) & 2) != 0) {
                    sub_141018080(v13, 0);
                    goto continue_b51;
                }
                if ((*(uint8_t *)(v19 + 142) & 2) != 0 || (*(uint8_t *)(v19 + 282) & 2) != 0) break;
            }
            if (sub_144e58980(v15) != 0) {
                sub_141018080(v13, 0);
                goto continue_b51;
            }
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                sub_141018080(v13, 0);
                goto continue_b51;
            }
            if ((uint8_t)sub_1418a8d40(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1) != 0) {
                sub_141018080(v13, 0);
                goto continue_b51;
            }
            if ((uint8_t)sub_140d523b0(a1) != 0) {
                sub_141018080(v13, 0);
                goto continue_b51;
            }
            if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
                v20 = a1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v20, v20 >> 16) != 0) {
                    local_288 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_288, local_258);
                    *(v256_u *)local_278 = v256(0, 0, 0, 0);
                    *(uint8_t *)&local_258[24] = 0;
                    *(uint64_u *)&local_258[16] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v21 = *(uint64_u *)&g_14ab76ea8;
                    *(uint32_u *)&local_258[56] = 109;
                    *(uint128_t *)&local_258[32] = 0;
                    *(uint64_u *)&local_258[48] = 0;
                    *(uint32_u *)&local_258[28] = 0x40000000;
                    *(uint32_u *)&local_258[60] = 2;
                    *(uint64_u *)&local_258[64] = v21;
                    v22 = (struct s_1416df780_38 *)sub_1452afc90(((struct s_140004850_16 *)(local_278)));
                    if (v22 != NULL) {
                        v18 = sub_144f93d60(v22->f0x24_32, ((void *)(v22->f0x28_64)), 30) != 0 ? 1 : (uint32_t)v17;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v18 == 0), 1)) {
            v23 = sub_144e6ea40(a1->f0x9c_32);
            if (v23 != 0) {
                v18 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v23))))), 0xcbe2a5b4) != 0 ? 1 : (uint32_t)v18;
            }
        }
        if (v18 == 0) {
            v24 = (struct s_1416df780_39 *)sub_144eda820(a1->f0x9c_32);
            if (v24 != NULL) {
                v18 = (v24->f0x10_8 & 8) != 0 ? 1 : (uint32_t)v18;
            }
        }
        if (v18 == 0) {
            v25 = (void *)sub_144f3a1d0(a1->f0x9c_32);
            if (v25 != NULL) {
                v26 = (struct s_1416df780_40 *)sub_144f3a100(v25, 0, 0);
                if (v26 != NULL) {
                    v27 = (struct s_1416df780_41 *)v26->f0x28_64;
                    if (v27 == NULL) {
                        v18 = 1;
                    } else {
                        v18 = v27->f0x4_32 != 1;
                    }
                }
                *(uint32_u *)local_278 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = a1->f0x9c_32;
                v29 = sub_1452d9960(v28, 255, local_278);
                v30 = (uint8_t)sub_144edd2a0(v28) != 0 ? 1 : (uint32_t)v18;
                v18 = (uint8_t)v29 != 0 ? 1 : v30;
            }
        }
        if (v18 == 0) {
            v31 = (struct s_1416df780_43 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v31 != NULL) {
                v32 = (struct s_1416df780_44 *)v31->f0x1eb0_64;
                if (v32 != NULL) {
                    v18 = v32->f0xdc_32 == 0x1a53e8e4 ? 1 : (uint32_t)v18;
                }
            }
        }
        if (v18 != 0) {
            sub_141018080(v13, 0);
        } else {
            v33 = (struct s_1416df780_45 *)sub_14504fd10(a1);
            if (v33 != NULL && (v33->f0xa9_8 & 2) != 0) {
                sub_141018080(v13, 0);
            }
        }
    continue_b51:
        if ((v4 & 1) != 0) {
            v3 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    return;
}
