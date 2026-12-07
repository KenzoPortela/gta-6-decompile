#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67eb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/peds/peds_141bb53b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/script/script_141d83250.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f5a0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/text/text_14451d270.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int8_t class_146627820::vf2()
{
    struct s_14582af10_1 *v1;
    struct s_14582af10_0 *v2;
    struct s_140f325d0_0 *v3;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    this->f0x3180_8 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    sub_141d8f5a0(((struct class_1466829e8 *)(((char *)((void *)this)) + 9744)), 0);
    sub_145534890(local_78, ((void *)("MUSIC_SESSION_%02d")), 1);
    this->f0x2758_64 = ((uint64_t)(sub_141d83250(local_78)));
    this->f0x3058_64 = ((uint64_t)(sub_140c8a070(0x9205c7a1)));
    v1 = (struct s_14582af10_1 *)sub_140c8a070(0xd3594a47);
    this->f0x3060_64 = (uint64_t)v1;
    v2 = (struct s_14582af10_0 *)sub_140c8a070(0x4aa37aa8);
    this->f0x3068_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14582af10(v2, v1);
    }
    this->f0x3181_16 = 256;
    v3 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    if (v3 == NULL) {
        __trap("bp");
    }
    this->f0x3078_64 = ((uint64_t)(sub_140f325d0(v3, 0x7f35e4f5)));
    this->f0x3080_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x20230050)));
    this->f0x3088_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x7f35e4f5)));
    this->f0x3090_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x20230050)));
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 1);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 2);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 3);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 4);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 5);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 6);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 7);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 8);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 9);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 10);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 11);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 12);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 13);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 14);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 15);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 16);
    sub_145b68310(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 304)));
    sub_141d83340(((struct s_140bee830_0 *)(((char *)((void *)this)) + 352)));
    *(uint128_u *)(((char *)((void *)this)) + 0x30fc) = 0;
    this->f0x310c_64 = 0x400000000;
    this->f0x31b7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3114) = 0;
    this->f0x3128_64 = 0;
    this->f0x312e_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3138) = 0;
    this->f0x31a4_64 = 0;
    this->f0x31ac_16 = 0;
    this->f0x31b5_8 = 0;
    this->f0x31b1_32 = 0;
    sub_140bf2390(this, 0);
    sub_140bf2390(this, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 0x3148)), 0.00025f, 1);
    sub_145b68330(((struct s_140036d30_32 *)(((char *)((void *)this)) + 232)));
    this->f0x3183_16 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bd8)), 0x7dc8fbec, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bb8)), 0xee42c1c0, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25ba8)), 0x8e70a13b, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bc8)), 0xd22df9a6, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b78)), 0x9513bd99, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b88)), 0x65746ce5, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b98)), 0x943f8bc6, 10.0f);
    *(uint64_u *)&g_149e25bf8 = 0xbf800000bf800000;
    *(uint64_u *)&g_149e25be8 = 0;
    *(uint64_u *)(((char *)((void *)&g_149e25be8)) + 8) = 0xbf800000bf800000;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c00)), 0xbd7bbdb9, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c10)), 0xe100c693, 100.0f);
    sub_145b68590();
    sub_145b68360();
    sub_145b683a0();
    return sub_145b682f0();
}

int8_t sub_145b682f0(void)
{
    return sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c58)), 0xf6b01cd, 0.15f);
}

void sub_145b68310(struct s_145b68310_0 *a1)
{
    sub_145b68510();
    sub_145b68490();
    a1->f0x28_32 = 0;
    return;
}

void sub_145b68330(struct s_145b68440_0 *a1)
{
    *(uint8_t *)&g_149e25c30 = 1;
    *(uint64_u *)&g_149e25c20 = 0x21d1305774670091;
    *(uint64_u *)(((char *)((void *)&g_149e25c20)) + 8) = 0xb1435db924672fd4;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145b68440(a1); return;
}

void sub_145b68360(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e25cc8)), 0x81841dec);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e25d00)), 0xeb62241e);
    *(uint32_u *)&g_149e25d38 = 0x3fb4ce08;
    return;
}

void sub_145b683a0(void)
{
    sub_145b683f0();
    sub_1454aaa40(((struct s_140c66920_0 *)(&g_149e25d40)), 0x199e93a6, 0, 0);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e25d80)), 0xd66a6d69);
    sub_1457f9bc0(&g_149e25d40, 0xc94649cc, 0); return;
}

void sub_145b683f0(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25da0)), 0x85970825, 0.001f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25db0)), 0x44d53e73, 0.001f); return;
}

void sub_145b68440(struct s_145b68440_0 *a1)
{
    struct s_145b686e0_1 *v1;

    v1 = (struct s_145b686e0_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(4))), 0xfa78b63f, 1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x3c_32 = 0xfa78b63f;
    sub_145b686e0(((struct s_145b686e0_0 *)(a1)), v1, 0); return;
}

void sub_145b68490(void)
{
    struct s_145b68490_32 *v1;
    struct s_145b68490_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b68490_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd31fcabc, 96);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e258c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b68510(void)
{
    struct s_145b68510_32 *v1;
    uint64_t v2, v4;
    struct s_145b68510_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xef995abc, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 188), 188);
    v3 = (struct s_145b68510_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 88);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e258d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b68590(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25808)), 0x4e5d339, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25818)), 0xf7ab6895, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25828)), 0xb5b0f33b, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25838)), 0x2e00f5d9, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25848)), 0x59670e36, 0.25f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25858)), 0x1ef4d603, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25868)), 0xbf4e3aa9, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25878)), 0x80322e24, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25898)), 0x8bfe0d4d, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e258b8)), 0xce60d135, 0.707f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e258a8)), 0x55bd979d, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25888)), 0x477087a3, 1.0f); return;
}

void sub_145b686e0(struct s_145b686e0_0 *a1, struct s_145b686e0_1 *a2, uint32_t a3)
{
    uint8_t v1, v2;
    float v3, v4, v5, v7, v8, v14, v15, v16, v17;
    void *v6, *v9, *v18;
    uint64_t v10;
    uint32_t v11, v12;
    uint128_t v13;

    a1->f0x34_32 = (uint32_t)sub_140bee360();
    a1->f0x38_32 = a3;
    a1->f0x40_32 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a1;
    v1 = a2->f0x5_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = *(float_u *)&g_149e25c48;
    v4 = *(float_u *)&g_149e25c4c;
    v5 = *(float_u *)&g_149e25c38;
    v6 = ((char *)((void *)a1)) + 32;
    v7 = *(float_u *)&g_149e25c3c - v5;
    v8 = 1.0f / as_f32((uint32_t)((uint128_t)as_u32(v4 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v9 = ((char *)((void *)a2)) + 10;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(((char *)(v9)) - 4);
        v12 = (uint32_t)sub_145b688d0(v11);
        if (__builtin_expect(!!(v12 == -1), 0)) {
            if ((uint8_t)sub_145b68910(v11) != 0 && v11 == 0x10f3d95c) {
                v13 = *(uint32_u *)v9;
                sub_145b688c0(((struct s_14003d350_38 *)(a1)), (uint8_t)(v_fcmp_olt32x4(0x3f7ff972, v13) & v_fcmp_olt32x4(v13, 0x3f800347)) & 1);
                v2 = a2->f0x5_8;
            }
        } else {
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v14 = *(float_u *)v9;
                v15 = v8 * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v4, v14)))) - v3);
                v16 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32)));
                v17 = f32_fma(as_f32(as_u32(v7) & 0x7fffffff), v16, v5);
                v18 = v6;
            } else {
                v17 = *(float_u *)v9;
                v18 = ((char *)(v6)) + ((uint64_t)v12 << 2);
            }
            *(float_u *)v18 = v17;
        }
        v10 = v10 + 1;
        v9 = ((char *)(v9)) + 12;
    } while (v10 < v2);
    return;
}

void sub_145b688c0(struct s_145b688c0_0 *a1, uint8_t a2)
{
    a1->f0x30_8 = a2;
    return;
}

int32_t sub_145b688d0(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_149e25c20 == a1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e25c24 == a1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e25c28 == a1), 0)) {
        return 2;
    }
    return ((uint64_t)(*(uint32_u *)&g_149e25c2c == a1) << 2) - 1;
}

int8_t sub_145b68910(uint32_t a1)
{
    return (*(uint8_t *)&g_149e25c30 == 0 ? (uint32_t)0 : 0x10f3d95c) == a1;
}
