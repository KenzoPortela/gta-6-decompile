#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/control/control_1417f6a30.h"
#include "americas/src/sub_story/game/system/system_141a85220.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_141b4d920.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b790.h"
#include "americas/src/sub_story/game/system/system_141f75eb0.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"
#include "americas/src/sub_story/game/system/system_144e3b090.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144e9e100.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_1452234f0.h"
#include "americas/src/sub_story/game/system/system_14555dea0.h"
#include "americas/src/sub_story/game/system/system_1456a4960.h"
#include "americas/src/sub_story/game/system/system_14581ce20.h"

struct class_1461e06a0 *class_1461e06a0::deleting_dtor(uint32_t a2)
{
    sub_142475030(((struct s_141b4d920_0 *)(((char *)((void *)this)) + 0x12780)));
    this->vt = ((struct class_1461e06a0_vtbl *)((void *)&g_1461ecea0));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 0x12698)))->dtor();
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_1424749d0(uint8_t a1, struct s_1424749d0_1 *a2, struct s_1424749d0_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;
    struct s_1424749d0_2 *v6, *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1475df198)));
    v1 = *(uint32_u *)&g_14a9437ac;
    v2 = ((uint64_t)a1 << 2) + (uint64_t)g_1475df1e8;
    v3 = *(uint32_u *)v2;
    if (v3 >> 24 == (uint8_t)v1) {
        v4 = v3;
    } else {
        v5 = ((uint32_t)a1 << 16) | (v1 << 24);
        *(uint32_u *)v2 = v5;
        v4 = v5;
    }
    for (;;) {
        if (a2 == NULL) break;
        a2->f0x54_8 = a2->f0x54_8 | 1;
        a2 = (struct s_1424749d0_1 *)a2->f0x30_64;
    }
    if (a3 != NULL) {
        v6 = ((struct s_1424749d0_2 *)(*(ptr_u *)&g_1475df1d8));
        for (;;) {
            v6->f0x8_64 = (uint64_t)a3;
            a3->f0x0_64 = (uint64_t)v6;
            a3->f0x18_64 = a4;
            a3->f0x50_32 = v1;
            a3->f0x28_32 = v4;
            v7 = (struct s_1424749d0_2 *)a3->f0x38_64;
            if (v7 != NULL) {
                v6 = a3;
                a3 = v7;
            } else {
                break;
            }
        }
        a3->f0x8_64 = (uint64_t)&g_1475df1d8;
        *(ptr_u *)&g_1475df1d8 = a3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475df198))); return;
}

void sub_142474a90(struct s_142474a90_0 *a1)
{
    struct class_146393b60 *v1;
    void *v2, *v5, *v12, *v14;
    struct s_142474a90_32 *v3;
    uint64_t v4, v6, v7, v8, v9, v11, v13, v15;
    bool v10;
    struct s_142474a90_33 *v16;

    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    if (v1 == NULL) {
        v3 = (struct s_142474a90_32 *)sub_144e32440(v2, 24, 8);
        v4 = *(uint64_u *)&g_1475df1c0 + (uint64_t)(uint32_t)(((uint64_t)v3 - *(uint64_u *)&g_1475df1b8) / *(uint32_u *)&g_1475df1cc) * 88;
        a1->f0x10_64 = v4;
        v5 = (void *)(v4 + 72);
        v3->f0x0_64 = *(uint64_u *)v5;
        *(ptr_u *)v5 = v3;
        v6 = *(uint64_u *)&g_1475df248;
        for (;;) {
            v7 = (uint64_t)(uint32_t)v6 * 48;
            v1 = (struct class_146393b60 *)(*(uint64_u *)&g_1475df240 + v7);
            v8 = (*(uint32_u *)(((char *)((void *)v1)) + 44) | (v6 & 0xffffffff00000000)) + 0x100000000;
            v9 = atomic_cas64((uint64_t)&g_1475df248, v6, v8);
            v10 = v6 == v9;
            v11 = v10 ? v6 : v9;
            if (v6 != v11) {
                v6 = v11;
            } else {
                break;
            }
        }
        v12 = (void *)(uint64_t)v1->vt;
        VCALL(v12, 9)(v12, sub_14555dea0, v2, v7);
        v3->f0x8_64 = (uint64_t)v1;
        v3->f0x10_32 = (uint32_t)class_146393b60__vf1(v1);
        a1->f0x8_64 = (uint64_t)v1;
    }
    v13 = ((uint64_t)(((struct class_1461e0690 *)(*(uint64_u *)&g_1475e7370))->sub_142474be0(v1)));
    if (v13 == 0) {
        v14 = ((char *)((void *)a1)) + 32;
        v13 = ((uint64_t)(sub_142474c50(((struct s_142474c50_0 *)(v14)), ((uint64_t)(v2)), v1)));
    } else {
        v14 = *(ptr_u *)&g_1475e7370;
    }
    v15 = *(uint64_u *)v13;
    a1->f0x50_64 = v13;
    a1->f0x48_64 = v15;
    v16 = (struct s_142474a90_33 *)sub_1452234f0(a1);
    v16->f0x0_8 = 0;
    v16->f0x8_64 = v15;
    v16->f0x10_64 = v13;
    v16->f0x18_64 = (uint64_t)v14;
    v16->f0x28_8 = 0;
    sub_144e89d70(v2); return;
}

void *class_1461e0690::sub_142474be0(struct class_146393b60 *a2)
{
    struct class_1461e0690 *self = this;
    uint64_t v1, v3, v4, v6;
    void *v2;
    bool v5;

    v1 = self->f0x10_64;
    for (;;) {
        if (self->f0x18_32 <= (uint32_t)v1) {
            v2 = NULL;
            break;
        }
        v2 = (void *)(self->f0x8_64 + ((uint64_t)(uint32_t)v1 << 4));
        v3 = (*(uint32_u *)(((char *)(v2)) + 8) | (v1 & 0xffffffff00000000)) + 0x100000000;
        v4 = atomic_cas64((uint64_t)&self->f0x10_64, v1, v3);
        v5 = v1 == v4;
        v6 = v5 ? v1 : v4;
        if (v1 == v6) {
            ((void (*)(FD_ANYARGS))sub_142474cc0)(*(uint64_u *)v2, (uint64_t)a2->vt, 0);
            break;
        }
        v1 = v6;
    }
    return v2;
}

void *sub_142474c50(struct s_142474c50_0 *a1, uint64_t a2, struct class_146393b60 *a3)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x20_32;
    v2 = (void *)(a1->f0x8_64 + ((uint64_t)v1 << 3));
    sub_142474ca0(((char *)((void *)a1)) + 24, ((struct s_1400095e0_34 *)(a2)));
    sub_142474cc0(((void *)(*(uint64_u *)v2)), (uint64_t)a3->vt);
    v3 = v1 + 1;
    a1->f0x20_32 = v3 < a1->f0x10_32 ? v3 : 0;
    return v2;
}

void sub_142474ca0(void *a1, struct s_142474ca0_1 *a2)
{
    if (a2->f0x12295_8 != 0) {
        sub_142474e20(a1, ((struct s_142474e20_1 *)(a2))); return;
    }
    sub_142474cf0(a1, ((struct s_140094460_2 *)(a2))); return;
}

void sub_142474cc0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 139)(a1, a2, 0, 0);
    sub_144e9b660((uint32_t)v1);
    if ((int32_t)v1 > -1) {
        return;
    }
    __trap("bp");
}

void sub_142474cf0(void *a1, struct s_142474cf0_1 *a2)
{
    uint64_t v1, v3, v4, v6, v8, v10, v12, v13, v14, v16, v18;
    void *v2;
    bool v5, v11, v15, v17;
    uint32_t v7, v9;
    uint64_t local_30;

    v1 = *(uint64_u *)a1;
    for (;;) {
        if (v1 >= 4294967296) goto continue_142474d1d;
        v2 = (void *)a2->f0x12198_64;
        while (!((*(uint32_u *)v2 >> 25) & 1)) {
            Sleep(1);
            v3 = *(uint64_u *)a1;
            while (v3 >= 4294967296) {
                v4 = atomic_cas64((uint64_t)a1, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v5 = v3 == v4;
                v6 = v5 ? v3 : v4;
                if (v3 == v6) {
                    return;
                }
                v3 = v6;
            }
        }
        if (*(uint64_u *)(a2->f0x121f0_64 + 88) != 0) {
            sub_1456a4960(a2, ((uint64_t)(&local_30)), 1);
        } else {
            sub_14581ce30(a2->f0x12188_64);
        }
        v7 = ((uint32_t)*(uint64_u *)a1 >> 7) & 0xffffff;
        v8 = *(uint64_u *)a1;
        v9 = v7;
        while (v9 != 0) {
            if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                pause();
                v8 = *(uint64_u *)a1;
            } else {
                v10 = atomic_cas64((uint64_t)a1, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                v11 = v8 == v10;
                v12 = v11 ? v8 : v10;
                if (v8 == v12) {
                    return;
                }
                v8 = v12;
            }
            v9 = v9 - 1;
        }
        v13 = *(uint64_u *)a1;
        local_30 = v13;
        for (;;) {
            if (v13 > 4294967295) {
                v14 = atomic_cas64((uint64_t)a1, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
                if (local_30 == (uint64_t)v13) {
                    return;
                }
                local_30 = v13;
            } else {
                if ((uint8_t)sub_140006180(a1, 1, &local_30) != 0) {
                    return;
                }
                v13 = local_30;
            }
        }
    continue_142474d1d:
        v16 = atomic_cas64((uint64_t)a1, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v17 = v1 == v16;
        v18 = v17 ? v1 : v16;
        if (v1 == v18) break;
        v1 = v18;
    }
    return;
}

void sub_142474e20(void *a1, struct s_142474e20_1 *a2)
{
    uint64_t v1, v3, v4, v6, v8, v10, v12, v13, v14, v16, v18;
    void *v2;
    bool v5, v11, v15, v17;
    uint32_t v7, v9;
    uint64_t local_30;

    v1 = *(uint64_u *)a1;
    for (;;) {
        if (v1 >= 4294967296) goto continue_142474e4d;
        v2 = (void *)a2->f0x12198_64;
        while (!((*(uint32_u *)v2 >> 25) & 1)) {
            Sleep(1);
            v3 = *(uint64_u *)a1;
            while (v3 >= 4294967296) {
                v4 = atomic_cas64((uint64_t)a1, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v5 = v3 == v4;
                v6 = v5 ? v3 : v4;
                if (v3 == v6) {
                    return;
                }
                v3 = v6;
            }
        }
        if (*(uint64_u *)(a2->f0x121f0_64 + 88) == 0) {
            sub_141a85220();
        } else {
            sub_140056f60(((struct s_140056f60_0 *)(a2)), ((uint64_t)(&local_30)), 1);
        }
        v7 = ((uint32_t)*(uint64_u *)a1 >> 7) & 0xffffff;
        v8 = *(uint64_u *)a1;
        v9 = v7;
        while (v9 != 0) {
            if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                pause();
                v8 = *(uint64_u *)a1;
            } else {
                v10 = atomic_cas64((uint64_t)a1, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                v11 = v8 == v10;
                v12 = v11 ? v8 : v10;
                if (v8 == v12) {
                    return;
                }
                v8 = v12;
            }
            v9 = v9 - 1;
        }
        v13 = *(uint64_u *)a1;
        local_30 = v13;
        for (;;) {
            if (v13 > 4294967295) {
                v14 = atomic_cas64((uint64_t)a1, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
                if (local_30 == (uint64_t)v13) {
                    return;
                }
                local_30 = v13;
            } else {
                if ((uint8_t)sub_140006180(a1, 1, &local_30) != 0) {
                    return;
                }
                v13 = local_30;
            }
        }
    continue_142474e4d:
        v16 = atomic_cas64((uint64_t)a1, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v17 = v1 == v16;
        v18 = v17 ? v1 : v16;
        if (v1 == v18) break;
        v1 = v18;
    }
    return;
}

uint64_t sub_142474f50(void *a1, struct s_142474f50_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 28)(v1, a2->f0x58_64, a2->f0x68_32, a3);
}

void sub_142474f70(void)
{
    sub_141a85220(); return;
}

void sub_142474f80(void *a1)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        if (*(uint8_t *)&g_1475deff0 != 1) {
            return;
        }
        v1 = *(uint64_u *)&g_1475defe8;
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v1;
    } else {
        v1 = *(uint64_u *)&g_1475defe8;
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(uint64_u *)v2;
        *(uint64_u *)v2 = v1;
        do {
            sub_144e3b090(((struct s_140118cb0_43 *)(a1)));
            a1 = *(ptr_u *)a1;
        } while (a1 != NULL);
    }
    sub_144e9e100(((struct class_1461e06a0 *)(v1)));
    *(uint64_u *)v2 = v3;
    return;
}

uint64_t sub_142475010(void *a1, struct s_142475010_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 29)(v1, a2->f0x58_64, a2->f0x68_32, a3);
}

void sub_142475030(struct s_142475030_0 *a1)
{
    v256_t v1, v8, v9;
    uint64_t v2, v10, v11;
    void *v3, *v4, *v5, *v6, *v7;

    v1 = zext256_64(*(uint64_u *)&g_1475df108);
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        v4 = ((char *)(v3)) - 0xb260;
        v5 = ((char *)(v3)) - 0xb2a0;
        v6 = ((char *)(v3)) - 0xb320;
        v7 = ((char *)(v3)) - 0xb2e0;
        v8 = concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)v5, (uint128_t)*(uint64_u *)v4, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint64_u *)v7, 0, 2));
        v9 = and256(not256(v_eq64x4(v8, v256(0, 0, 0, 0))), v_eq64x4(v_shuffle64x4(v1, v1, 0, 0, 0, 0), v8));
        if ((trunc8_256(v9) & 1) != 0) {
            *(uint64_u *)v6 = 0;
        }
        v10 = v_truncsats32to16x4(extract128_256(v9, 128));
        if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v9)) >> 32) & 1) != 0) {
            *(uint64_u *)v7 = 0;
        }
        if (((uint8_t)v10 & 1) != 0) {
            *(uint64_u *)v5 = 0;
        }
        if (((uint8_t)(v10 >> 32) & 1) != 0) {
            *(uint64_u *)v4 = 0;
        }
        v2 = v2 + 256;
    } while (v2 != 0x6600);
    sub_140108660(((void *)(a1->f0x1f9d8_64)));
    v11 = 0;
    do {
        *(ptr_u *)(((char *)((void *)a1)) + v11 + 0x2e000) = (void *)&g_1461ecda0;
        v11 = v11 - 32;
    } while (v11 != -58880);
    sub_142475250(((void *)(a1->f0x28_64))); return;
}

void class_1461e0480::dtor()
{
    uint64_t v1, v3;
    struct s_142475140_32 *v2;

    this->vt = ((struct class_1461e0480_vtbl *)((void *)&g_1461e0480));
    v1 = this->f0x12180_64;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    v2 = (struct s_142475140_32 *)this->f0x12188_64;
    if (v2 != NULL) {
        v2->f0x12188_64 = 0;
    }
    this->sub_1424751c0();
    sub_1424751f0(((struct s_1424751f0_0 *)(((char *)((void *)this)) + 0x121b0)));
    v3 = 0xda00;
    do {
        ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + v3)))->dtor();
        v3 = v3 - 64;
    } while (v3 != 0x7400);
    return;
}

void class_1461e0480::sub_1424751c0()
{
    uint16_t v1, v2;

    v1 = (uint32_t)1 << (this->f0x12190_8 & 0x1f);
    v2 = atomic_or16((uint64_t)&g_1475e7eb8, v1);
    this->f0x12190_32 = 0x80808080;
    return;
}

void sub_1424751f0(struct s_1424751f0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x38_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    CloseHandle(((void *)(a1->f0x30_64))); return;
}

struct class_1461e0480 *class_1461e0480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_142475250(void *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)(a1)) - 8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = v2 << 3;
        do {
            sub_140108660(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    sub_140108890(v1); return;
}

uint64_t class_1461e0688::vf0()
{
    struct class_1461e0688 *self = this;
    uint32_t v1;
    int64_t v2, v3;
    bool v4;
    uint64_t local_20;

    v1 = self->f0x24_32 + 1;
    self->f0x24_32 = v1 < self->f0x10_32 ? v1 : 0;
    v2 = self->f0x18_64;
    local_20 = v2;
    for (;;) {
        if (v2 < 0) {
            v2 = sub_1400062d0(((char *)((void *)self)) + 24, 1, &local_20);
            if ((uint8_t)v2 != 0) break;
            v2 = local_20;
        } else {
            v3 = atomic_cas64((uint64_t)&self->f0x18_64, (uint64_t)v2, (uint64_t)(v2 + 4294967296));
            v4 = v2 == v3;
            v2 = v4 ? v2 : v3;
            if (local_20 == (uint64_t)v2) break;
            local_20 = v2;
        }
    }
    return v2;
}

struct class_1461ecea0 *class_1461ecea0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ecea0_vtbl *)((void *)&g_1461ecea0));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 0x12698)))->dtor();
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1461e0720 *class_1461e0720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1461e0720::dtor()
{
    uint8_t v1, v2;

    this->vt = ((struct class_1461e0720_vtbl *)((void *)&g_1461e0720));
    v1 = (uint32_t)1 << ((this->f0x12300_8 - 5) & 0x1f);
    v2 = atomic_or8((uint64_t)&g_1475e7c15, v1);
    sub_1424753f0(((struct s_141b4d920_0 *)(((char *)((void *)this)) + 0x12300)));
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->dtor(); return;
}

void sub_1424753f0(struct s_1424753f0_0 *a1)
{
    v256_t v1, v8, v9;
    uint64_t v2, v10, v11;
    void *v3, *v4, *v5, *v6, *v7;

    v1 = zext256_64(*(uint64_u *)&g_1475df108);
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        v4 = ((char *)(v3)) - 0xade0;
        v5 = ((char *)(v3)) - 0xae20;
        v6 = ((char *)(v3)) - 0xaea0;
        v7 = ((char *)(v3)) - 0xae60;
        v8 = concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)v5, (uint128_t)*(uint64_u *)v4, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint64_u *)v7, 0, 2));
        v9 = and256(not256(v_eq64x4(v8, v256(0, 0, 0, 0))), v_eq64x4(v_shuffle64x4(v1, v1, 0, 0, 0, 0), v8));
        if ((trunc8_256(v9) & 1) != 0) {
            *(uint64_u *)v6 = 0;
        }
        v10 = v_truncsats32to16x4(extract128_256(v9, 128));
        if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v9)) >> 32) & 1) != 0) {
            *(uint64_u *)v7 = 0;
        }
        if (((uint8_t)v10 & 1) != 0) {
            *(uint64_u *)v5 = 0;
        }
        if (((uint8_t)(v10 >> 32) & 1) != 0) {
            *(uint64_u *)v4 = 0;
        }
        v2 = v2 + 256;
    } while (v2 != 0x6600);
    sub_140108660(((void *)(a1->f0x1f9d8_64)));
    v11 = 0;
    do {
        *(ptr_u *)(((char *)((void *)a1)) + v11 + 0x2e000) = (void *)&g_1461ecda0;
        v11 = v11 - 32;
    } while (v11 != -58880);
    sub_142475250(((void *)(a1->f0x28_64))); return;
}
