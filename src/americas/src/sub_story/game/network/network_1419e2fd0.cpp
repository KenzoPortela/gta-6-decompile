#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_1415518b0.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146404350 *class_146404350::ctor(void *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v7, v8;
    struct s_1419e2fd0_36 *v5;
    uint32_t v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 320;
    this->vt = ((struct class_146404350_vtbl *)((void *)&g_146404350));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 468) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_32 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 544)));
    v2 = ((char *)((void *)this)) + 640;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0x1ffffffff;
    this->f0x260_32 = 0;
    this->f0x264_8 = 0;
    this->f0x268_64 = 0;
    this->f0x270_16 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(v2)));
    this->f0x2a8_32 = 0;
    this->f0x2a0_64 = (uint64_t)&g_14666d4a8;
    this->f0x330_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x334_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x33c_64 = 0;
    }
    this->f0x344_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    sub_1415518b0(((struct s_1415518b0_0 *)(v2)));
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 976)));
    this->f0x410_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    this->f0x418_64 = 0x1ffff;
    if (a2 != NULL) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        this->f0x418_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_64 = 0x1ffff;
    this->f0x438_64 = *(uint64_u *)&g_14a954e40;
    this->f0x440_64 = *(uint64_u *)&g_14a954e48;
    this->f0x448_32 = *(uint32_u *)&g_148761130;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&g_14abb6900;
    this->f0x460_64 = 0;
    this->f0x468_32 = 0xffffffff;
    this->f0x480_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1132) = 0;
    this->f0x484_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0, 0, 0, 0);
    this->f0x4e8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x500_32 = 0x6865debc;
    *(v256_u *)(((char *)((void *)this)) + 1288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1304) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1336) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1344) = 0xbf800000bf800000;
    this->f0x548_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 1373) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1356) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1421) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5b0_32 = 0;
    this->f0x5b4_64 = 0xbf800000;
    this->f0x5bc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1472) = 0;
    this->f0x5d0_32 = 0;
    this->f0x5d4_64 = 0xbf800000;
    this->f0x5dc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    this->f0x600_64 = 0;
    this->f0x608_64 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 1552) = 0;
    this->f0x61d_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1576)))->ctor_5();
    this->f0x6b8_32 = 0xffffffff;
    this->f0x6bc_32 = *(uint32_u *)&g_1487610a8;
    this->f0x6e0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1741) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x169;
    if ((*(uint8_t *)&g_14a95503d & 2) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955038, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x20000000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550b8, 0x20000000000);
    }
    return this;
}
