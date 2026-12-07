#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a883b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/network/network_141c8c380.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c810.h"
#include "americas/src/sub_story/game/audio/audio_141d0c850.h"
#include "americas/src/sub_story/game/audio/audio_141d0c960.h"
#include "americas/src/sub_story/game/audio/audio_141d0c9c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0d0.h"
#include "americas/src/sub_story/game/task/ai_14295eff0.h"
#include "americas/src/sub_story/game/audio/audio_143f588a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145a883b0(void)
{
    struct class_146567010 *v1;
    uint32_t v2, v3, v4;
    struct s_145a88590_0 *v5;

    v1 = (struct class_146567010 *)sub_144f97130(1880);
    ((struct class_146567010 *)(v1))->ctor();
    *(ptr_u *)&g_14ab760a0 = v1;
    ((struct class_146567010 *)(v1))->sub_141d0c850();
    v2 = *(uint32_u *)(*(uint64_u *)&g_1499ab350 + 12);
    v3 = *(uint32_u *)(*(uint64_u *)&g_1499aafb8 + 12);
    v4 = *(uint32_u *)(*(uint64_u *)&g_1499ab218 + 12);
    v5 = (struct s_145a88590_0 *)sub_144f97130(8536);
    if (v5 != NULL) {
        sub_145a88590(v5, v3, v4, v2);
    }
    *(ptr_u *)&g_149975268 = v5;
    sub_145a88450();
    *(ptr_u *)&g_149c3a8e8 = (void *)&g_149975278;
    return;
}

void sub_145a88450(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_149c3a8c8 = (void *)sub_1400936b0;
    *(ptr_u *)&g_149c3a8d0 = (void *)sub_144f23a80;
    *(ptr_u *)&g_149c3a8d8 = (void *)sub_144f23d90;
    v1 = *(uint64_u *)&g_149c37870;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    *(uint64_u *)&g_149c37870 = 0;
    *(uint32_u *)&g_149c37878 = 0;
    sub_145a88520();
    *(uint16_u *)&g_149c37878 = 2;
    v2 = *(uint64_u *)&g_149c3a8c0;
    if (v2 != 0) {
        ((fn_t)v2)(&g_149c3a8a0);
    }
    *(ptr_u *)&g_149c3a8b0 = (void *)sub_140093ba0;
    *(ptr_u *)&g_149c3a8a0 = (void *)&g_149c37870;
    *(ptr_u *)&g_149c3a8b8 = (void *)sub_1401167b0;
    *(ptr_u *)&g_149c3a8c0 = (void *)sub_140004380;
    return;
}

void sub_145a88520(void)
{
    uint64_t v1;
    struct s_141d0c810_0 *v2;

    v1 = *(uint64_u *)&g_149c37870;
    v2 = (struct s_141d0c810_0 *)sub_144d9c140(8, 0x6010);
    if (v2 != NULL) {
        sub_141d0c810(v2);
        sub_141d0c810(((struct s_140005030_32 *)(((char *)((void *)v2)) + 0x3008)));
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149c3787a = 2;
    *(ptr_u *)&g_149c37870 = v2;
    return;
}

struct s_145a88590_0 *sub_145a88590(struct s_145a88590_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 8200;
    a1->f0x2000_32 = 0;
    memset(v1, 0, 336);
    if (a2 == 0) {
        v2 = 0;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(v1)), a2);
        v2 = a1->f0x2018_32;
    }
    if (v2 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8216)), a3);
    }
    if (a1->f0x2028_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8232)), a4);
    }
    if (a1->f0x2038_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8248)), a2);
    }
    if (a1->f0x2098_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8344)), a3);
    }
    if (a1->f0x20f8_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8440)), a4);
    }
    if (a1->f0x2048_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8264)), a2);
    }
    if (a1->f0x20a8_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8360)), a3);
    }
    if (a1->f0x2108_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8456)), a4);
    }
    if (a1->f0x2058_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8280)), a2);
    }
    if (a1->f0x20b8_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8376)), a3);
    }
    if (a1->f0x2118_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8472)), a4);
    }
    if (a1->f0x2068_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8296)), a2);
    }
    if (a1->f0x20c8_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8392)), a3);
    }
    if (a1->f0x2128_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8488)), a4);
    }
    if (a1->f0x2078_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8312)), a2);
    }
    if (a1->f0x20d8_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8408)), a3);
    }
    if (a1->f0x2138_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8504)), a4);
    }
    if (a1->f0x2088_32 < a2) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8328)), a2);
    }
    if (a1->f0x20e8_32 < a3) {
        sub_141d0c960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8424)), a3);
    }
    if (a1->f0x2148_32 < a4) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8520)), a4);
    }
    return a1;
}

struct class_146567010 *class_146567010::ctor()
{
    uint128_t v1, v2;
    v256_t v3, v4;

    ((struct class_146186550 *)((struct class_146186550 *)this))->ctor(0x1613dbd7, &g_149975270, *(uint64_u *)&g_149975388, 1);
    this->vt = ((struct class_146567010_vtbl *)((void *)&g_146567010));
    this->f0x480_32 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4d0_16 = 0;
    this->f0x4c8_32 = 0;
    this->f0x4d2_16 = 0;
    this->f0x4d4_16 = 0;
    this->f0x4d6_16 = 4096;
    sub_141c8c380(((struct s_140145b90_0 *)(((char *)((void *)this)) + 1216)), 4096);
    this->f0x4c8_16 = 4096;
    this->f0x4f8_64 = 0;
    ((struct s_1412ec560_0 * (*)(FD_ANYARGS))sub_1412ec560)(((char *)((void *)this)) + 1280,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    this->f0x5c8_64 = (uint64_t)this + 1488;
    this->f0x5c0_64 = 32;
    this->f0x6d8_64 = 127;
    this->f0x6d0_64 = 0xffffffff00000000;
    this->f0x6e0_32 = 0;
    this->f0x6ec_32 = 1000;
    this->f0x6f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1780) = v4;
    this->f0x718_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1824) = v4;
    this->f0x740_32 = 50;
    this->f0x752_8 = 0;
    this->f0x753_16 = 0;
    this->sub_145a889d0();
    this->f0x474_32 = 100;
    this->f0xd5_8 = 1;
    if (this->f0x43c_32 <= 318) {
        if (this->f0x438_32 <= 318) {
            sub_141d0ca30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1080)));
        }
    }
    this->f0x43c_32 = 319;
    memset(((void *)(this->f0x440_64)), 0, 2552);
    sub_141d0c9c0(((struct class_146186550 *)(this)), 0, 0, 0x21d09380);
    sub_141d0c9c0(((struct class_146186550 *)(this)), 1, 1, 0x6a376fda);
    sub_141d0c9c0(((struct class_146186550 *)(this)), 2, 2, 0x1842154e);
    *(ptr_u *)&g_149975298 = ((char *)((void *)this)) + 1216;
    *(ptr_u *)&g_1499752a0 = ((char *)((void *)this)) + 1216;
    *(ptr_u *)&g_1499752b8 = ((char *)((void *)this)) + 1216;
    *(ptr_u *)&g_1499752c0 = ((char *)((void *)this)) + 1216;
    *(ptr_u *)&g_1499752e0 = (void *)&g_149975390;
    *(ptr_u *)&g_1499752e8 = (void *)&g_1499753a8;
    *(ptr_u *)&g_1499752f0 = (void *)&g_147bb9780;
    *(ptr_u *)&g_149975300 = (void *)&g_1499759d8;
    return this;
}

void class_146567010::sub_145a889d0()
{
    this->f0x74a_64 = 0xffffffffffffffff;
    this->f0x744_64 = 0xffffffffffffffff;
    return;
}
