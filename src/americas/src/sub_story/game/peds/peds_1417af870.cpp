#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463b0020 *class_1463b0020::ctor()
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1463b0020_vtbl *)((void *)&g_1463b0020));
    this->f0x20_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 48)));
    this->f0x70_16 = 0;
    this->f0x74_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x90_32 = 0;
    }
    this->f0x94_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = *(uint128_t *)&g_14abb6900;
    this->f0xa8_32 = 0;
    this->f0xac_16 = 0;
    this->f0xb0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb0_32 = 0;
    }
    this->f0xb4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x7f7fffff7f7fffff;
    this->f0xe0_64 = 0;
    this->f0x330_32 = 0;
    this->f0x34f_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x348_32 = 0;
    this->f0x350_32 = 0xffffffff;
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 864)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 1104)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 1344)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 1584)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 1824)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 2064)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 2304)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 2544)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 2784)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 3024)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 3264)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 3504)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 3744)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 3984)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 4224)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 4464)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 4704)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 4944)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 5184)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 5424)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 5664)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 5904)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 6144)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 6384)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 6624)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 6864)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 7104)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 7344)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 7584)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 7824)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 8064)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 8304)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 8544)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 8784)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 9024)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 9264)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 9504)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 9744)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 9984)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x27f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x28e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x29d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2ac0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2bb0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2ca0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2d90)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2e80)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x2f70)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3060)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3150)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3240)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3330)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3420)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3510)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3600)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x36f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x37e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x38d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x39c0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3ab0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3ba0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3c90)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3d80)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3e70)));
    this->f0x3f60_32 = 0;
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x3f70)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4060)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4150)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4240)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4330)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4420)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4510)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4600)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x46f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x47e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x48d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x49c0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4ab0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4ba0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4c90)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4d80)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4e70)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x4f60)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5050)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5140)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5230)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5320)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5410)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5500)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x55f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x56e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x57d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x58c0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x59b0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5aa0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5b90)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5c80)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5d70)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5e60)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x5f50)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6040)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6130)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6220)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6310)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6400)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x64f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x65e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x66d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x67c0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x68b0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x69a0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6a90)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6b80)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6c70)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6d60)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6e50)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x6f40)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7030)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7120)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7210)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7300)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x73f0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x74e0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x75d0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x76c0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x77b0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x78a0)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7990)));
    sub_1417b0170(((struct s_1417b0170_0 *)(((char *)((void *)this)) + 0x7a80)));
    this->f0x7b70_32 = 0;
    v3 = 0x7bc0;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint64_u *)(((char *)(v4)) - 64) = 0;
        *(uint64_u *)(((char *)(v4)) - 48) = 0x3f800000;
        *(uint64_u *)(((char *)(v4)) - 40) = 0;
        *(uint64_u *)(((char *)(v4)) - 32) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v4)) - 24) = 0;
        *(uint64_u *)(((char *)(v4)) - 16) = 0;
        *(uint64_u *)(((char *)(v4)) - 8) = 0x3f800000;
        *(uint128_t *)v4 = 0;
        *(uint8_t *)(((char *)(v4)) + 16) = 0;
        v3 = v3 + 96;
    } while (v3 != 0x93c0);
    this->f0x9380_32 = 0;
    this->f0x9590_32 = 0;
    this->f0x9598_64 = 0xffffffffffffffff;
    this->f0x95a0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x95b0) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x95b8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x95c0) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x95c8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x95d0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x95d8) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 0x95e0) = v256(0, 0, 0, 0);
    this->f0x9600_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 0x9610) = 0;
    ((struct class_1463cbe40 *)((struct class_1463cbe40 *)((uint64_t)this + 0x9620)))->ctor();
    this->f0xacf0_32 = 0;
    this->f0xad00_32 = 0x1ffff;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0xad04)));
    v5 = ((char *)((void *)this)) + 0xad70;
    *(v256_u *)(((char *)((void *)this)) + 0xad10) = v256(0, 0, 0, 0);
    this->f0xad30_32 = 5;
    this->f0xad38_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xad40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xad48) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0xad50) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xad60) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0xad68) = 0x3f8000003f800000;
    *(uint128_t *)v5 = 0;
    this->f0xad80_64 = 0x1ffff;
    sub_145524260(((struct s_142b7ddb0_1 *)(v5)), 0);
    this->f0xad88_32 = 0;
    this->f0xad8c_16 = 255;
    this->f0xad8e_8 = 0;
    this->f0xad90_32 = 4;
    sub_1417af1f0(this);
    return this;
}

struct s_1417b0170_0 *sub_1417b0170(struct s_1417b0170_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    a1->f0x50_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 2;
    a1->f0xe0_32 = 0xffffffff;
    sub_1417b0200(((char *)((void *)a1)) + 176);
    return a1;
}

void sub_1417b0200(void *a1)
{
    *(uint64_u *)a1 = 0x200000002;
    *(v256_u *)(((char *)(a1)) + 16) = v256(0, 0, 0, 0);
    return;
}

struct class_1463cbe40 *class_1463cbe40::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1463cbe40_vtbl *)((void *)&g_1463cbe40));
    this->f0x20_16 = 0;
    this->f0x22_8 = 0;
    this->f0x28_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 48)));
    sub_14194ab40(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 112)));
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 256)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 296)));
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x160_32 = 8;
    this->f0xf28_64 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 5648) = 0;
    this->f0x1620_64 = 0;
    this->f0x1628_64 = 0x20ffffffff;
    this->f0x1630_32 = 0;
    this->f0x1634_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5688) = v256(0, 0, 0, 0);
    this->f0x1658_32 = 0;
    this->f0x165c_64 = 0xbf800000bf800000;
    this->f0x1664_32 = 0xbf800000;
    sub_1417af450(this);
    return this;
}
