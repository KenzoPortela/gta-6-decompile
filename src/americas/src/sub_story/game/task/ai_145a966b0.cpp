#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a966b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14156eb90.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/system/system_141d141f0.h"
#include "americas/src/sub_story/game/system/system_141d14200.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14210.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14220.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"

struct class_146419660 *class_146419660::ctor_2()
{
    uint64_t v1, v2;
    void *v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146419660_vtbl *)((void *)&g_146419660));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_32 = 0xbf800000;
    sub_145a96950(((struct s_145a96950_0 *)(((char *)((void *)this)) + 48)));
    v3 = ((char *)((void *)this)) + 3600;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)v3))->ctor_2();
    sub_144fdb460(((struct s_1400028d0_0 *)(v3)));
    this->f0xf30_32 = 0;
    this->f0xf38_64 = 0;
    this->f0xf40_16 = 1;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 3936)))->ctor_2();
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 4224)))->ctor_2();
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 4512)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 4960) = 0;
    this->f0x1378_64 = 0;
    this->f0x1380_32 = 0xe07293b0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 5008)));
    this->f0x13d4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5184) = 0;
    this->f0x1450_8 = 0;
    this->f0x1470_32 = 0x1ffff;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 5264)))->ctor_2();
    this->f0x15b8_8 = 0;
    this->f0x15f0_32 = 0;
    this->f0x1620_32 = 0;
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 5724)));
    this->f0x166c_8 = 0;
    this->f0x1688_64 = 0;
    this->f0x16a0_64 = 0;
    this->f0x16b0_8 = this->f0x16b0_8 & 0xfe;
    this->f0x16bc_8 = this->f0x16bc_8 & 0x3f;
    this->f0x16d0_64 = 0;
    this->f0x16e0_64 = 0;
    this->f0x1714_32 = 0;
    this->f0x1748_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x1750_64 = 0;
    }
    this->f0x1758_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 5984)), 0);
    this->f0x1778_64 = 0;
    this->f0x17a7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6024) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6036) = 0;
    this->f0x17b0_64 = 8;
    this->f0x17d8_64 = 8;
    this->f0x1820_8 = 0;
    this->f0x1824_16 = 0;
    this->f0x1826_8 = 0;
    this->f0x1834_64 = 0;
    this->f0x1844_64 = 0;
    this->f0x1874_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 6224) = v256(0, 0, 0, 0);
    this->sub_145a969d0();
    return this;
}

struct s_145a96950_0 *sub_145a96950(struct s_145a96950_0 *a1)
{
    a1->f0x0_64 = 48;
    a1->f0x908_64 = 48;
    a1->f0xa90_32 = 0x1ffff;
    a1->f0xa98_64 = 48;
    a1->f0xc20_32 = 0x1ffff;
    a1->f0xc28_64 = 48;
    a1->f0xdb0_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 3520) = 0;
    a1->f0xdd0_64 = 0x1ffff;
    a1->f0xa94_16 = 0x3000;
    a1->f0xdd8_8 = 0;
    a1->f0xc24_16 = 0x3001;
    a1->f0xdb4_16 = 0x3002;
    return a1;
}

void class_146419660::sub_145a969d0()
{
    uint8_t local_58[32];

    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3600)));
    this->f0xf30_32 = 0;
    this->f0xf38_64 = 0;
    this->f0xf40_16 = 1;
    this->f0xf50_16 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3936)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4224)));
    *(uint128_t *)(((char *)((void *)this)) + 5152) = 0;
    *(v256_u *)(((char *)((void *)this)) + 5088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5108) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 4848) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 4856) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 4864) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 4872) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 4896) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 4904) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 4912) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 4920) = 0x4880000046a8c000;
    sub_1407c8c60(this);
    this->f0x1640_64 = 0;
    this->f0x1648_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5588) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5632) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 5708) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5716) = 0xbf800000;
    this->f0x1670_64 = 0;
    this->f0x1678_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 5760)), 0);
    this->f0x1690_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 5784)), 0);
    this->f0x16a8_64 = 0;
    this->f0x16b0_8 = this->f0x16b0_8 & 1;
    this->f0x16c4_32 = 0;
    this->f0x16bc_8 = this->f0x16bc_8 & 0xc8;
    this->f0x16b3_8 = this->f0x16b3_8 & 0xe0;
    this->f0x16b4_64 = 0;
    this->f0x16d8_64 = 0;
    this->f0x147c_32 = 0xbf800000;
    this->f0x1480_16 = 1;
    this->f0x1710_32 = 0;
    this->f0x1720_64 = 0x3f80000000000000;
    this->f0x173c_8 = 0;
    this->f0x1740_32 = 0;
    this->f0x1744_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5856) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5928) = 0;
    this->f0x16f0_32 = 2500;
    this->f0x1430_32 = 0;
    this->f0x16f4_8 = 0;
    this->f0x1c_64 = 0;
    this->f0x24_32 = 0;
    this->f0x16c0_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 5832)), 0);
    this->f0x16bc_8 = this->f0x16bc_8 & 0xf7;
    sub_141d141f0(this);
    this->f0x1745_8 = this->f0x1745_8 & 0xef;
    sub_1458f69f0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 6032)));
    this->f0x15bd_8 = 1;
    this->f0x1830_8 = 0;
    this->f0x170e_8 = 0;
    this->f0x1434_8 = 0;
    this->f0x15b9_32 = 0;
    this->f0x16b1_8 = this->f0x16b1_8 & 0xfe;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 5008)));
    this->f0x13d4_32 = 0;
    this->f0x13d0_16 = 0;
    this->f0x13d2_8 = 0;
    this->f0x16b2_8 = 0;
    this->f0x1620_32 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4512)));
    this->f0x12c0_32 = 3;
    this->f0x12c4_8 = 0;
    this->f0x1700_64 = 0;
    this->f0x1708_16 = 0;
    this->f0x170a_8 = 0;
    this->f0x170b_8 = 0;
    this->f0x170c_8 = 0;
    this->f0x170d_8 = 0;
    this->f0x17a8_16 = 0;
    this->f0x17aa_8 = 0;
    this->f0x1454_64 = 0;
    this->f0x1474_16 = 0;
    this->f0x1478_32 = 0;
    this->f0x15b0_64 = 0;
    sub_1407c8c80(((struct s_1407c8c80_0 *)(this)));
    *(uint128_t *)(((char *)((void *)this)) + 6224) = 0;
    this->f0x17ab_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6196) = 0;
    this->f0x1844_64 = 0;
    this->f0x17ac_32 = 0xbf800000;
    this->sub_141d14200();
    sub_141d14210(this);
    this->f0x1464_64 = 0xbf800000bf800000;
    sub_141d14220(this);
    this->f0x1470_32 = 0x1ffff;
    this->f0x166c_8 = 0;
    this->f0xf52_8 = 0;
    *(ptr_u *)&g_1487662b0 = (void *)&g_149e34780;
    if (*(int32_u *)&g_148766358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148766358);
        if (*(uint32_u *)&g_148766358 == -1) {
            *(uint64_u *)local_58 = 0;
            *(ptr_u *)&local_58[8] = (void *)sub_143515980;
            *(uint128_u *)&local_58[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_1487662b8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xfd743e2b, ((struct s_1400548c0_2 *)(local_58)));
            atexit(sub_143515990);
            sub_1455db934(&g_148766358); return;
        }
    }
    return;
}
