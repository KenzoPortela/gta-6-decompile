#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a47880.h"
#include "americas/src/sub_story/game/network/network_141de8cf0.h"
#include "americas/src/sub_story/game/task/ai_142ddcdf0.h"
#include "americas/src/sub_story/game/task/ai_142ddce00.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddce40.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14144ee20(struct class_14637c510 *a1)
{
    struct s_14144ee20_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_14144ee20_33 *v4;
    struct s_14144f380_1 *v5;
    struct s_14144f380_1 *v6;
    struct s_14144f380_1 *v7;

    a1->vt->vf54(a1);
    if (__builtin_expect(!!((a1->f0x6c_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_14144ee20_32 *)a1->f0x10_64;
    if (v1 != NULL && (v1->f0x48d_8 & 2) == 0) {
        return;
    }
    v2 = a1->vt->vf34(a1);
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14144ee20_33 *)VCALL(v3, 3)(v3, (uint32_t)v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14144f380_1 *)v4->f0x0_64;
    if (v5 != NULL) {
        ((struct class_14637c510 *)(a1))->sub_14144f380(v5, 0);
    }
    v6 = (struct s_14144f380_1 *)v4->f0x8_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        ((struct class_14637c510 *)(a1))->sub_14144f380(v6, 1);
    }
    v7 = (struct s_14144f380_1 *)v4->f0x10_64;
    if (v7 != NULL) {
        ((struct class_14637c510 *)(a1))->sub_14144f380(v7, 2); return;
    }
    return;
}

uint64_t sub_14144eed0(void *a1)
{
    sub_14144ef10(a1, 0, 0);
    sub_14144ef10(a1, 0, 1);
    return sub_14144ef10(a1, 0, 2);
}

uint64_t sub_14144ef10(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v8, v10, v11;
    struct s_14144ef10_32 *v3;
    uint64_t v7;
    struct s_14144ef10_33 *v9;

    v1 = ((char *)(a1)) + (a3 != 0 ? ((uint64_t)(a3 != 1) << 2) + 48 : 44);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = v2 ^ v5;
        if (__builtin_expect(!!(v6 > 0x1ffff), 0)) {
            v7 = v6;
        } else {
            v8 = v3->f0x30_32;
            if ((v5 & v8) != v8) {
                v7 = v8;
            } else {
                v7 = v3->f0x0_64;
                if (v7 != 0) {
                    v7 = sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v7 + v4 * v3->f0x8_32)), 0);
                }
            }
        }
    } else {
        v7 = v2;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v7 = v10;
    } else {
        v11 = 0x1ffff;
    }
    *(uint32_u *)v1 = v11;
    return v7;
}

int32_t class_14637cc70::vf34()
{
    return sub_14144f0f0(this);
}

int32_t class_14637e0e0::vf34()
{
    return this->f0x228_32;
}

int32_t class_14637c770::vf34()
{
    return this->f0x190_32;
}

void class_14637e0e0::vf54()
{
    sub_14144eed0(this);
    sub_14144f040(this); return;
}

void sub_14144f040(struct s_14144f040_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14144f040_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x230_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            }
        }
    }
    a1->f0x230_32 = 0x1ffff;
    a1->f0x24c_8 = a1->f0x24c_8 & 0xf7;
    return;
}

void class_14637c510::vf54()
{
    sub_14144eed0(this);
    sub_141a47c40(this); return;
}

int32_t sub_14144f0f0(struct s_14144f0f0_0 *a1)
{
    struct s_14144f0f0_32 *v1;

    v1 = (struct s_14144f0f0_32 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14144f230(((struct s_14040ca90_36 *)(a1)), v1->f0x9c_32);
}

uint64_t sub_14144f130(struct s_14144f130_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    bool v17;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x78_64;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = (void *)a1->f0x78_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 1808;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 112) == a2) {
                        v2 = v16 | (v10 << 4);
                        v17 = v2 == -1;
                        return v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + (uint64_t)v3) + 16) + 8;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v2 == -1;
    return v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + (uint64_t)v3) + 16) + 8;
}

int32_t sub_14144f230(struct s_14144f230_0 *a1, uint32_t a2)
{
    struct s_14144f230_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14144f230_32 *)sub_144fbbe70(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x10c_32;
    } else {
        v3 = *(uint32_u *)(v1->f0x40_64 + 52);
        v4 = 2 - (uint32_t)(((v3 & 0x280000) != 0x80000) & (uint8_t)v3);
        a1->f0x10c_32 = v4;
        v2 = v4;
    }
    return v2;
}

uint64_t class_1463801c0::vf3(uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    bool v17;

    v1 = this->f0xa8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)this->f0xb0_64;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = (void *)this->f0xb0_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 1808;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 112) == a2) {
                        v2 = v16 | (v10 << 4);
                        v17 = v2 == -1;
                        return v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + (uint64_t)v3) + 16) + 8;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v2 == -1;
    return v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + (uint64_t)v3) + 16) + 8;
}

void class_14637c510::sub_14144f380(struct s_14144f380_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v15;
    struct s_14144f380_34 *v2;
    uint64_t v3, v10, v17;
    uint8_t v7, v8, v9;
    void *v11;
    struct s_14144f7f0_0 *v12;
    struct s_14144f380_33 *v13;
    struct class_146600350 *v14;
    uint128_t v16;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint8_t local_3ec[12];
    uint64_t local_3e0;
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint8_t local_3b0[32];
    uint8_t local_390[258];
    uint8_t local_288[449];

    if (a2->f0x11_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 1)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0)   == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0) {
            if (this->vt->vf71(this)   == 0) {
                return;
            }
            if ((uint8_t)sub_142ddce00(((struct s_1400016d0_33 *)(this->vt->vf71(this)))) == 0) {
                return;
            }
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_288)));
        v1 = a2->f0x1c_32;
        local_3c8 = *(uint128_t *)&a2->f0x20_32;
        sub_140ae43a0(this, ((struct s_1400ff690_0 *)(local_288)), &local_3c8, v1, 0);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_288))) == 0) {
            v2 = NULL;
            sub_14144ef10(this, v2, a3);
            return;
        }
        v3 = *(uint64_u *)&g_14a9b3e18;
        v4 = a2->f0x38_32;
        local_3f4 = a2->f0x3c_32;
        *(uint64_u *)&local_3ec[4] = v3;
        local_3f0 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_3ec = a2->f0x34_32;
        v5 = a2->f0x30_32;
        v6 = a2->f0xc_32;
        v8 = a2->f0x59_8;
        v9 = a2->f0x10_8;
        v7 = a2->f0x5a_8;
        local_3f8 = a2->f0x8_32;
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_3d8)), ((struct class_14637e0e0 *)(this)));
        v2 = (struct s_14144f380_34 *)sub_142ddce40(((struct s_140d24360_0 *)(*(uint64_u *)&local_3ec[4])), a2->f0x18_32, ((struct s_1404e9720_34 *)(local_288)), ((struct s_1400f8e20_33 *)(local_3d8)), v9, v8, v7, local_3f8, v6, v5, ((uint64_t)(local_3ec)), local_3f0, local_3f4);
        if (v2 == NULL) {
            sub_14144ef10(this, v2, a3);
            return;
        }
        *(uint128_t *)(((char *)((void *)v2)) + 2928) = *(uint128_u *)(((char *)((void *)a2)) + 72);
        v2->f0xb80_8 = a2->f0x58_8;
        v2->f0xb60_32 = a2->f0x40_32;
        v2->f0xb64_32 = a2->f0x44_32;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf58)(this)   != 0) {
            sub_1436cfb70(((struct s_1436cfb70_0 *)(v2)));
        }
        if (a2->f0x12_8 != 1) {
            sub_14144ef10(this, v2, a3);
            return;
        }
        v10 = (uint64_t)local_390;
        v11 = (void *)(uint64_t)this->vt;
    } else {
        v12 = (struct s_14144f7f0_0 *)this->vt->vf71(this);
        if (v12 == NULL) {
            return;
        }
        sub_140d23550(((struct s_140d23550_0 *)(local_288)));
        v13 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
        *(uint64_u *)&local_288[168] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x238_64)), v13->f0x240_16, a2->f0x18_32)));
        *(uint32_u *)&local_288[176] = a2->f0x1c_32;
        *(uint32_u *)&local_288[4] = a2->f0x20_32;
        *(uint8_t *)&local_288[1] = *(uint8_t *)&local_288[1] | 4;
        *(uint16_u *)local_390 = 0;
        *(uint8_t *)&local_390[2] = 1;
        *(v256_u *)&local_390[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_390[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_390[72] = 0;
        *(v256_u *)&local_390[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_390[112] = 0;
        *(v256_u *)&local_390[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_390[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_390[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_390[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_390[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_390, 0, v12);
        sub_144ed0120(local_390, 1, ((void *)(*(uint64_u *)&g_14ab56e38)));
        v14 = (struct class_146600350 *)a2->f0x28_64;
        if (v14 == NULL) {
            v15 = *(uint32_u *)local_288 & 0xfffffffd;
        } else if ((uint8_t)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(local_390))) != 0) {
            v15 = *(uint32_u *)local_288 | 2;
        } else {
            v15 = *(uint32_u *)local_288 & 0xfffffffd;
        }
        local_3e0 = (uint64_t)sub_142ddcdf0;
        *(uint32_u *)local_288 = v15;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b0)), this, 0, &local_3e0, 8);
        *(ptr_u *)&local_3b0[24] = (void *)sub_1403b4dc0;
        v16 = *(uint128_u *)local_3b0;
        v17 = *(uint64_u *)&local_3b0[24];
        *(uint64_u *)&local_288[328] = v17;
        *(uint128_u *)&local_288[304] = v16;
        *(uint64_u *)&local_288[320] = *(uint64_u *)&local_3b0[16];
        *(uint32_u *)&local_288[336] = 0x1ffff;
        *(ptr_u *)&local_288[344] = a2;
        *(uint8_t *)&local_288[352] = 0;
        *(uint8_t *)&local_288[448] = 1;
        v2 = (struct s_14144f380_34 *)sub_14144f7f0(v12, ((struct s_140c882b0_1 *)(local_288)), a3 != 0 ? (a3 == 1 ? (uint32_t)0x1ab52fd9 : 0x70d680aa) : 0x5d040c4d);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_14144ef10(this, v2, a3);
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf58)(this)   != 0) {
            sub_1436cfb70(((struct s_1436cfb70_0 *)(v2)));
        }
        if (__builtin_expect(!!(a2->f0x12_8 != 1), 1)) {
            sub_14144ef10(this, v2, a3);
            return;
        }
        v10 = (uint64_t)local_3b0;
        v11 = (void *)(uint64_t)this->vt;
    }
    ((fn_t)*(uint64_u *)(((char *)(v11)) + 104))(this, v10);
    v2->f0x278_32 = *(uint32_u *)v10;
    sub_14144ef10(this, v2, a3);
    return;
}

int8_t sub_14144f7e0(struct s_14144f7e0_0 *a1)
{
    return (int32_t)a1->f0x60_32 > 0;
}

struct s_1454ba4b0_1 *sub_14144f7f0(struct s_14144f7f0_0 *a1, struct s_141de8cf0_1 *a2, uint32_t a3)
{
    uint8_t local_58[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a1);
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_1406e2d90(a1, 0);
    }
    return (struct s_1454ba4b0_1 *)sub_141de8cf0(((struct s_1404e9720_34 *)(local_58)), a2, a3);
}
