#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414ede50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

int8_t class_1465a9c60::vf1()
{
    void *v1, *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 1048;
    this->f0x460_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0x0, 0x5dc0, 0x0, 0x5dc0);
    *(uint64_u *)(((char *)((void *)this)) + 380) = 0x5dc0;
    *(uint64_u *)(((char *)((void *)this)) + 388) = 0;
    this->f0x18c_32 = 0x5dc0;
    this->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 812) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 748) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 780) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 828) = v256(0, 0, 0, 0);
    this->f0x390_64 = *(uint64_u *)*(uint64_u *)&g_149e8d7c0;
    this->f0x3b0_64 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = 0xffffffff00000000;
    this->f0x410_32 = 0;
    sub_14007b780(((struct s_14007b770_0 *)(v1)), 0.01f, 0.01f, 0.0f, 0x41700000);
    sub_145350910(((struct s_14007b770_0 *)(v1)), 0.0, *(uint32_u *)&g_14abbef40);
    v2 = ((char *)((void *)this)) + 1076;
    sub_14007ca40(((struct s_14007b770_0 *)(v2)), 0.01f, 0.001f);
    v3 = sub_145350910(((struct s_14007b770_0 *)(v2)), 0.0, *(uint32_u *)&g_14abbef40);
    this->f0x470_64 = 0;
    this->f0x478_32 = 0x3f800000;
    this->f0x464_64 = 0;
    this->f0x46c_32 = 0;
    this->f0x458_64 = 0;
    this->f0x4a4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1156) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a9_8 = this->f0x4a9_8 & 5;
    this->f0x4aa_8 = this->f0x4aa_8 & 0xf8;
    return v3;
}
