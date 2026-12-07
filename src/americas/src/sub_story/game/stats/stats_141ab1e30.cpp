#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab1e30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140ed2620.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14662fbb0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ab1e30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56488)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d238));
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
                ((struct class_14662aab0 *)((struct class_14662aab0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56488)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56488)));
    return (uint64_t)v10;
}

struct class_14662aab0 *class_14662aab0::ctor(uint64_t a2)
{
    uint8_t v1, v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662aab0_vtbl *)((void *)&g_14662aab0));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    v1 = (this->f0x76_8 & 0xe0) | 0xf;
    this->f0x70_32 = 0;
    this->f0x74_16 = this->f0x74_16 | 0x7ff;
    this->f0x76_8 = v1;
    this->f0x78_32 = 0;
    this->f0x7c_16 = this->f0x7c_16 | 0x7ff;
    this->f0x7e_8 = (this->f0x7e_8 & 0xe0) | 0xf;
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    v2 = (this->f0x86_8 & 0xe0) | 0xf;
    this->f0x86_8 = v2;
    this->f0x88_32 = 0;
    this->f0x8c_16 = this->f0x8c_16 | 0x7ff;
    this->f0x8e_8 = (this->f0x8e_8 & 0xe0) | 0xf;
    this->f0xec_8 = 0;
    this->vf1((uint64_t)(v2), (uint64_t)(__noarg));
    return this;
}

int32_t class_14662aab0::vf1(uint64_t x1, uint64_t x2)
{
    this->f0xc8_8 = 0;
    this->f0xd8_32 = 0;
    this->f0xdc_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xcc_64 = 0;
    this->f0xd4_8 = 0;
    this->f0xe0_64 = 0;
    this->f0xe5_64 = 0;
    return 0;
}
