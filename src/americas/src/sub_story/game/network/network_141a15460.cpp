#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174a940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461df280__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141a15460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44458)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a4730));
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
                ((struct class_1461dc790 *)((struct class_1461dc790 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458)));
    return (uint64_t)v10;
}

struct class_1461dc790 *class_1461dc790::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461dc790_vtbl *)((void *)&g_1461dc790));
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 104)));
    this->f0x84_32 = 0;
    this->f0x88_16 = this->f0x88_16 | 0x7ff;
    this->f0x8a_8 = (this->f0x8a_8 & 0xe0) | 0xf;
    this->f0x8c_32 = 0x3f800000;
    this->f0x90_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 148)));
    this->f0xb0_32 = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    this->f0xb6_8 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xb8_32 = 0x3f800000;
    this->f0xbc_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 192)));
    this->f0xdc_32 = 0;
    this->f0xe0_16 = this->f0xe0_16 | 0x7ff;
    this->f0xe2_8 = (this->f0xe2_8 & 0xe0) | 0xf;
    this->f0xe4_32 = 0x3f800000;
    this->f0xe8_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 236)));
    this->f0x108_32 = 0;
    this->f0x10c_16 = this->f0x10c_16 | 0x7ff;
    this->f0x10e_8 = (this->f0x10e_8 & 0xe0) | 0xf;
    this->f0x110_32 = 0x3f800000;
    this->f0x114_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 280)));
    this->f0x134_32 = 0;
    this->f0x138_16 = this->f0x138_16 | 0x7ff;
    this->f0x13a_8 = (this->f0x13a_8 & 0xe0) | 0xf;
    this->f0x13c_32 = 0x3f800000;
    this->f0x140_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 324)));
    this->f0x160_32 = 0;
    this->f0x164_16 = this->f0x164_16 | 0x7ff;
    v1 = (this->f0x17e_8 & 0xe0) | 0xf;
    this->f0x166_8 = (this->f0x166_8 & 0xe0) | 0xf;
    this->f0x168_32 = 0x3f800000;
    this->f0x16c_8 = 0;
    this->f0x170_32 = 0x446d8000;
    this->f0x174_8 = 1;
    this->f0x178_32 = 0;
    this->f0x17c_16 = this->f0x17c_16 | 0x7ff;
    this->f0x17e_8 = v1;
    this->f0x180_32 = 0;
    this->f0x184_16 = this->f0x184_16 | 0x7ff;
    this->f0x186_8 = (this->f0x186_8 & 0xe0) | 0xf;
    this->f0x188_32 = 0;
    this->f0x18c_16 = this->f0x18c_16 | 0x7ff;
    this->f0x18e_8 = (this->f0x18e_8 & 0xe0) | 0xf;
    this->f0x190_16 = 0;
    this->f0x192_8 = 0;
    this->f0x19a_8 = this->f0x19a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 404)), 0);
    this->f0x1a2_8 = this->f0x1a2_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 412)), 0);
    this->f0x1a4_32 = 0;
    this->f0x1a8_16 = this->f0x1a8_16 | 0x7ff;
    this->f0x1aa_8 = (this->f0x1aa_8 & 0xe0) | 0xf;
    this->f0x1ac_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 436) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 444) = 0xffffffffffffffff;
    this->f0x1c4_32 = 0xfffcffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c8_32 = 0;
    }
    this->f0x1d3_32 = 0;
    this->f0x1cc_64 = 0;
    return this;
}
