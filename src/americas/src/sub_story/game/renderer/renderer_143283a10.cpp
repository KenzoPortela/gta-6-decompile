#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143283a10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"

void sub_143283a10(struct s_143283a10_0 *a1, uint64_t a2)
{
    struct s_143283a10_32 *v1;
    uint32_t v2;

    v1 = (struct s_143283a10_32 *)sub_1407b5750(a1);
    v2 = a1->f0x10c_32;
    if (v2 != 0) {
        memset(((char *)((void *)v1)) + 300, (a2 & 0xffffffffffffff00) | 1, v2);
    }
    *(v256_u *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    v1->f0x30_64 = 0x3f8000003f800000;
    v1->f0x38_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3fc000003f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 40) = 0x3f8000003fa00000;
    v1->f0x64_8 = 0;
    v1->f0x44_8 = 1;
    v1->f0x58_8 = 1;
    v1->f0x5c_64 = 0x100000043000000;
    v1->f0x54_32 = 0x43000000;
    v1->f0x48_32 = 0x43000000;
    v1->f0x50_8 = 0;
    v1->f0x68_64 = 0x4280000042800000;
    v1->f0x70_64 = 0x438000000000004b;
    v1->f0x80_32 = 32;
    v1->f0xa0_8 = 1;
    *(uint64_u *)(((char *)((void *)v1)) + 144) = 0x4180000041000000;
    *(uint64_u *)(((char *)((void *)v1)) + 152) = 0x4400000042000000;
    *(uint64_u *)(((char *)((void *)v1)) + 176) = 0x4180000041000000;
    *(uint64_u *)(((char *)((void *)v1)) + 184) = 0x4100000044000000;
    *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x4140000040800000;
    *(uint64_u *)(((char *)((void *)v1)) + 200) = 0x42a0000041c80000;
    *(uint64_u *)(((char *)((void *)v1)) + 224) = 0x4396000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 240) = 0x4496000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 248) = 0;
    v1->f0x40_32 = 0x44160000;
    v1->f0x11c_64 = 0x44160000;
    v1->f0x15d_8 = 0;
    v1->f0x128_32 = 3;
    v1->f0x15a_8 = 2;
    v1->f0x162_8 = 1;
    return;
}

void class_1463def08::sub_143283b50()
{
    struct s_143283a10_0 *v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint64_u *)&g_1484d5f40 == 0), 0)) {
        local_c = 0x4000;
        v1 = (struct s_143283a10_0 *)sub_145b285f0(513, 513, 520, 0, 0, 1, ((uint64_t)(&local_c)));
        *(ptr_u *)&g_1484d5f40 = v1;
        sub_143283a10(v1, __noarg);
    }
    this->f0x1c_8 = 1;
    return;
}
