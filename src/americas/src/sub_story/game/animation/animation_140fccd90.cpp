#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14501ba00.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

int32_t class_146337d60::vf29()
{
    struct s_140fccd90_32 *v1;
    bool v2;
    uint128_t v3, v4;
    uint32_t v5;
    struct s_140fccd90_33 *v6;
    uint64_t v7;
    void *v8, *v14;
    struct s_140fcd140_0 *v9;
    struct s_140fccf50_0 *v10;
    struct s_142b8e8d0_1 *v11, *v12;
    struct s_140fccfe0_1 *v13;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140fccd90_32 *)this->f0x10_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 816);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), 0)) & 7) != 0) {
            v5 = v1->f0x9c_32;
            if ((uint8_t)sub_14501ba00(v5) == 0) {
                v6 = (struct s_140fccd90_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20027, 0, 1, 5);
                if (v6 != NULL) {
                    v7 = v6->f0x70_64;
                    v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
                    if (v7 != 0) {
                        ((fn_t)v7)(v8);
                    }
                    if (v8 != NULL) {
                        *(uint128_t *)v8 = v3;
                        *(ptr_u *)(((char *)(v8)) + 16) = v1;
                    }
                    v6->f0x60_64 = (uint64_t)sub_142b8e890;
                    v6->f0x70_64 = (uint64_t)sub_140004380;
                    v6->f0x68_64 = (uint64_t)sub_1403a85f0;
                }
            } else {
                v9 = (struct s_140fcd140_0 *)sub_14549d080(v5);
                local_48 = v3;
                sub_140fcd140(v9, &local_48);
            }
        }
    }
    v10 = (struct s_140fccf50_0 *)sub_140dcee30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x230_32);
    if (v10 != NULL) {
        sub_140fccf50(v10, this);
    }
    this->f0x570_64 = 0;
    v11 = (struct s_142b8e8d0_1 *)this->f0x570_64;
    if (v2) {
        v12 = NULL;
    } else {
        v13 = (struct s_140fccfe0_1 *)this->f0x240_64;
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_142b8e8d0_1 *)sub_140fccfe0(v1, v13);
            this->f0x570_64 = (uint64_t)v12;
        }
    }
    if (v11 != NULL) {
        if (__builtin_expect(!!(((v11 == v12) | (v12 == NULL)) == 0), 1)) {
            v14 = (void *)this->f0x320_64;
            if (v14 != NULL) {
                sub_142b8e8d0(v14, v11, v12);
            }
        }
    }
    this->f0x2b8_16 = this->f0x2b8_16 & 0xfedf;
    sub_144ecf9b0();
    return 0;
}

void sub_140fccf50(struct s_140fccf50_0 *a1, struct class_146337d60 *a2)
{
    struct s_140fccf50_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_140fccf50_33 *v4;

    if (a2 != NULL) {
        a1->f0x6_16 = a2->f0x2b8_16;
        a1->f0x38_32 = a2->f0x550_32;
        a1->f0x3c_32 = a2->f0x54c_32;
        v1 = (struct s_140fccf50_32 *)sub_140dcedf0(a2);
        if (v1 == NULL) {
            v2 = 0x1ffff;
        } else {
            v3 = ((uint64_t)(sub_140a09cc0(((void *)(v1->f0x10_64)), v1->f0x18_16)));
            if (v3 == 0) {
                v2 = 0x1ffff;
            } else {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v2 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            }
        }
        a1->f0x18_32 = v2;
    }
    a1->f0x8_16 = a1->f0x8_16 & 0xfc00;
    a1->f0x6c_32 = 0xbf800000;
    return;
}

void *sub_140fccfe0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2)
{
    struct s_140fccfe0_32 *v1;
    struct s_140fccfe0_33 *v2;
    uint32_t v3, v6, v11, v14, v18;
    uint16_t v4, v12;
    void *v5, *v10, *v13, *v17;
    uint64_t v7, v8, v9, v15, v16;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140fccfe0_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140fccfe0_33 *)sub_140fcd130(((void *)(v1->f0x1e0_64)));
        if (v2 != NULL) {
            v3 = v2->f0x68_32;
            if (v3 != 0) {
                sub_1424bccf0(&local_1c, a1, v3);
                v4 = *(uint16_u *)&g_147bdd410;
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_147bdd408;
                    v6 = local_1c;
                    v7 = v4;
                    v8 = (uint64_t)v5;
                    do {
                        v9 = v7 >> 1;
                        v10 = (void *)(v8 + ((v9 + (v7 & 0xfffffffffffffffe)) << 3));
                        v11 = *(uint32_u *)v10;
                        v7 = v11 >= v6 ? v9 : ~v9 + v7;
                        v8 = v11 < v6 ? (uint64_t)v10 + 24 : v8;
                    } while ((int64_t)v7 > 0);
                    if (v8 != (uint64_t)v5 + (uint64_t)v4 * 24 && *(uint32_u *)v8 == v6) {
                        return (void *)(v8 + 8);
                    }
                }
            }
        }
    }
    sub_140fcd120(&local_20, a1, a2->f0x1b0_32);
    v12 = *(uint16_u *)&g_147bdd410;
    if (v12 == 0) {
        return NULL;
    }
    v13 = *(ptr_u *)&g_147bdd408;
    v14 = local_20;
    v15 = v12;
    v8 = (uint64_t)v13;
    do {
        v16 = v15 >> 1;
        v17 = (void *)(v8 + ((v16 + (v15 & 0xfffffffffffffffe)) << 3));
        v18 = *(uint32_u *)v17;
        v15 = v18 >= v14 ? v16 : ~v16 + v15;
        v8 = v18 < v14 ? (uint64_t)v17 + 24 : v8;
    } while ((int64_t)v15 > 0);
    if (__builtin_expect(!!(v8 != (uint64_t)v13 + (uint64_t)v12 * 24 && *(uint32_u *)v8 == v14), 0)) {
        return (void *)(v8 + 8);
    }
    return NULL;
}

void sub_140fcd120(void *a1, void *a2, uint32_t a3)
{
    sub_1424bccf0(a1, a2, a3); return;
}

void *sub_140fcd130(void *a1)
{
    return (void *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 1480);
}

void *sub_140fcd140(struct s_140fcd140_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)(((char *)((void *)a1)) + 416) = *(uint128_t *)a2;
    v1 = ((char *)((void *)a1)) + 432;
    *(uint64_u *)v1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x4880000046a8c000;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        local_38 = *(uint128_t *)a2;
        sub_144df39a0(&local_28, ((void *)(v2 + 64)), &local_38);
        *(uint128_t *)v1 = local_28;
    }
    return a2;
}
