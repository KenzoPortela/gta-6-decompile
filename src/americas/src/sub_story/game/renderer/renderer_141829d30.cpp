#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141829f20.h"

struct class_1466ab240 *class_1466ab240::ctor(struct s_140fdecc0_1 *a2, uint16_t a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466ab240_vtbl *)((void *)&g_1466ab240));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_32 = as_u32(a4);
    this->f0x280_32 = 0;
    this->f0x284_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_16 = a3;
    sub_141829f20(((struct s_1404750c0_0 *)(((char *)((void *)this)) + 672)));
    this->f0x3b0_64 = 0x3fc0000000000001;
    this->f0x3d4_64 = 0x461c4000;
    this->f0x3dc_32 = 0;
    this->f0x3e0_f32 = f32_max_x86(0.0f, a2->f0x5c_f32 * 0.5f);
    this->f0x3e4_32 = *(uint32_u *)&g_149feff7c;
    this->f0x3e8_32 = 0xbf800000;
    this->f0x3ec_32 = *(uint32_u *)&g_149feff68;
    this->f0x3f0_32 = 0x40000000;
    this->f0x3f4_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1041) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    this->f0x4a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x4a4_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 1208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1196) = 0;
    this->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
    this->f0x4cc_64 = 0;
    this->f0x4d4_32 = 0x3f800000;
    this->f0x4dc_32 = 0;
    this->f0x4e0_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fe;
    if ((*(uint8_t *)&g_14a95504f & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x4000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x4000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x4000000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
