#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173d120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465ab7e0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14173d120_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f9c18));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465a9710 *)((struct class_1465a9710 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
    return (uint64_t)v10;
}

struct class_1465a9710 *class_1465a9710::ctor(uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9710_vtbl *)((void *)&g_1465a9710));
    this->f0x68_64 = 11;
    this->f0xa0_64 = 11;
    this->f0x100_32 = 0;
    this->f0x108_64 = 11;
    this->f0x244_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 428) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 524) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x248_16 = this->f0x248_16 | 0x7ff;
    v1 = (this->f0x252_8 & 0xe0) | 0xf;
    this->f0x24a_8 = (this->f0x24a_8 & 0xe0) | 0xf;
    this->f0x24c_32 = 0;
    this->f0x250_16 = this->f0x250_16 | 0x7ff;
    this->f0x252_8 = v1;
    this->f0x254_32 = 0;
    this->f0x258_16 = this->f0x258_16 | 0x7ff;
    this->f0x25a_8 = (this->f0x25a_8 & 0xe0) | 0xf;
    this->f0x25c_32 = 0;
    this->f0x260_16 = this->f0x260_16 | 0x7ff;
    this->f0x262_8 = (this->f0x262_8 & 0xe0) | 0xf;
    this->f0x264_32 = 0;
    this->f0x268_16 = this->f0x268_16 | 0x7ff;
    this->f0x26a_8 = (this->f0x26a_8 & 0xe0) | 0xf;
    ((struct s_14007b770_0 * (*)(FD_ANYARGS))sub_14007b770)(((char *)((void *)this)) + 620, v1);
    v2 = this->f0x6c_32;
    if (v2 <= 10) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)this)) + v3 + 112, 0, 44 - v3);
    }
    this->f0x6c_32 = 11;
    this->f0xa4_32 = 11;
    this->f0x100_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 372) = v256(0, 0, 0, 0);
    this->f0x240_8 = 1;
    this->f0x29d_16 = 1;
    this->f0x29f_8 = 1;
    this->f0x294_32 = 0;
    this->f0x298_8 = 0;
    return this;
}
