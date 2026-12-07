#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fc370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/scene/scene_141b3a680.h"
#include "americas/src/sub_story/game/physics/physics_142043120.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464caef0 *class_1464caef0::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, struct s_140da6a30_33 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x7f7b4b54, a2, a3);
    this->vt = ((struct class_1464caef0_vtbl *)((void *)&g_1464caef0));
    this->f0x980_64 = 0x1ffff0001ffff;
    this->f0x9a0_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2480) = v256(0, 0, 0, 0);
    this->f0x9ce_64 = 0;
    this->f0x9d8_32 = 0xffffffff;
    this->f0x9f8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2528) = 0;
    this->f0x9ee_64 = 0;
    this->f0xa00_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2568) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2624) = 0;
    this->f0xa50_64 = 0;
    this->f0xa58_64 = 0x20ffffffff;
    this->f0xa60_32 = 0;
    this->f0xa64_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2664)));
    *(uint128_t *)(((char *)((void *)this)) + 2704) = 0;
    this->f0xaa0_64 = 0;
    this->f0xaa8_64 = 0x20ffffffff;
    this->f0xab0_32 = 0;
    this->f0xab4_8 = 0;
    sub_14120d200(((struct s_140da6a30_33 *)(((char *)((void *)this)) + 2432)), a4);
    this->f0xa30_64 = 0x100000000;
    this->f0xa88_32 = 0xbf800000;
    this->f0xabc_64 = 0xffffffff;
    this->f0xab8_16 = 0;
    this->f0xa8c_8 = 1;
    sub_142043120(this);
    return this;
}
