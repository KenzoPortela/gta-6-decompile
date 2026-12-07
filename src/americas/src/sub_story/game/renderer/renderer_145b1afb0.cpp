#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1afb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143e324f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b160.h"

void sub_145b1afb0(uint64_t a1, struct class_1465594c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465594c0 *)(a2))->ctor(); return;
}

struct class_1465594c0 *class_1465594c0::ctor()
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146179720;
    v2 = *(v256_t *)&g_146179740;
    v3 = *(v256_t *)&g_146179760;
    this->vt = ((struct class_1465594c0_vtbl *)((void *)&g_1465594c0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    *(v256_u *)(((char *)((void *)this)) + 40) = v2;
    *(v256_u *)(((char *)((void *)this)) + 72) = v3;
    this->f0x68_32 = 0;
    sub_145b1b160(((struct s_145b1b160_0 *)(((char *)((void *)this)) + 108)));
    sub_145b1b160(((struct s_145b1b160_0 *)(((char *)((void *)this)) + 132)));
    sub_145b1b160(((struct s_145b1b160_0 *)(((char *)((void *)this)) + 156)));
    *(v256_u *)(((char *)((void *)this)) + 180) = *(v256_t *)&g_146179780;
    *(v256_u *)(((char *)((void *)this)) + 212) = *(v256_t *)&g_1461797a0;
    this->f0xf4_64 = 0x3c23d70a3e19999a;
    v4 = *(v256_t *)&g_1461797e0;
    this->f0xfc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v4;
    *(v256_u *)(((char *)((void *)this)) + 288) = *(v256_t *)&g_146179800;
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_t *)&g_146179820;
    *(v256_u *)(((char *)((void *)this)) + 352) = *(v256_t *)&g_146179840;
    this->f0x180_64 = 0x3d8f5c293e800000;
    this->f0x188_32 = 0x41f00000;
    this->f0x19c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    this->f0x1a4_64 = 0x3f8000003f800000;
    this->f0x1ac_32 = 0x3f800000;
    this->f0x1b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 468) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 436) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 484) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x208_32 = 0;
    }
    return this;
}
