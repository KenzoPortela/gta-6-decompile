#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414e4b50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_141045b40.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct class_1461d8dd0 *class_1461d8dd0::ctor(uint64_t x1)
{
    uint8_t v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1461d8dd0_vtbl *)((void *)&g_1461d8dd0));
    sub_1414e4e20(((struct s_140838910_0 *)(((char *)((void *)this)) + 8)));
    sub_1414e4e20(((struct s_140838910_0 *)(((char *)((void *)this)) + 224)));
    this->f0x1b8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 464)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 488)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 512)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 532)));
    sub_14502ca00(((struct s_1404179a0_1 *)(((char *)((void *)this)) + 552)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 576)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 596)));
    sub_14502e4a0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 616)));
    sub_14502e0c0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 636)));
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 772) = v256(0, 0, 0, 0);
    this->f0x328_64 = 127;
    this->f0x330_64 = 127;
    this->f0x338_32 = 0;
    this->f0x33c_16 = this->f0x33c_16 | 0x7ff;
    this->f0x33e_8 = (this->f0x33e_8 & 0xe0) | 0xf;
    v1 = (this->f0x346_8 & 0xe0) | 0xf;
    this->f0x340_32 = 0;
    this->f0x344_16 = this->f0x344_16 | 0x7ff;
    this->f0x346_8 = v1;
    this->f0x348_32 = 0;
    this->f0x34c_16 = this->f0x34c_16 | 0x7ff;
    this->f0x34e_8 = (this->f0x34e_8 & 0xe0) | 0xf;
    this->f0x350_32 = 0;
    this->f0x354_16 = this->f0x354_16 | 0x7ff;
    this->f0x356_8 = (this->f0x356_8 & 0xe0) | 0xf;
    this->f0x358_32 = 0;
    this->f0x35c_16 = this->f0x35c_16 | 0x7ff;
    this->f0x35e_8 = (this->f0x35e_8 & 0xe0) | 0xf;
    this->f0x360_32 = 0;
    this->f0x364_16 = this->f0x364_16 | 0x7ff;
    this->f0x366_8 = (this->f0x366_8 & 0xe0) | 0xf;
    this->f0x368_32 = 0;
    this->f0x36c_16 = this->f0x36c_16 | 0x7ff;
    this->f0x36e_8 = (this->f0x36e_8 & 0xe0) | 0xf;
    this->f0x370_32 = 0;
    this->f0x374_16 = this->f0x374_16 | 0x7ff;
    this->f0x376_8 = (this->f0x376_8 & 0xe0) | 0xf;
    this->f0x378_32 = 0;
    this->f0x37c_16 = this->f0x37c_16 | 0x7ff;
    this->f0x37e_8 = (this->f0x37e_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_64 = 4;
    this->f0x398_32 = 0;
    this->f0x39c_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
    this->f0x3a0_64 = 0x3f80000000000000;
    this->f0x3a8_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x3f8000003f800000;
    this->f0x3c0_64 = 0xffffffff00000000;
    this->f0x3c8_32 = 0x3f800000;
    this->f0x3cc_64 = 0;
    this->f0x3d1_64 = 0;
    this->f0x3d9_8 = 1;
    this->f0x3da_64 = 0;
    v2 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v3 = v2 + 1;
    this->f0x1b8_32 = v3;
    return this;
}
