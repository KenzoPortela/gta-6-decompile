#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14453cf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/physics/physics_14453cee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146630300__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14453cf50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab565c8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f2a0));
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
                ((struct class_14662d6d0 *)((struct class_14662d6d0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565c8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565c8)));
    return (uint64_t)v10;
}

uint64_t sub_14453d010(void)
{
    return 0x221013c3;
}

void *class_146630300__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2f2b0)), a2);
    return a2;
}

uint64_t class_146630300__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565c8)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab565c8)))));
}

struct class_14662d6d0 *class_14662d6d0::ctor(uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662d6d0_vtbl *)((void *)&g_14662d6d0));
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    v1 = (this->f0x8e_8 & 0xe0) | 0xf;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    this->f0x88_32 = 0;
    this->f0x8c_16 = this->f0x8c_16 | 0x7ff;
    this->f0x8e_8 = v1;
    this->f0x90_32 = 0;
    this->f0x94_16 = this->f0x94_16 | 0x7ff;
    this->f0x96_8 = (this->f0x96_8 & 0xe0) | 0xf;
    this->f0x98_32 = 0;
    this->f0x9c_16 = this->f0x9c_16 | 0x7ff;
    this->f0x9e_8 = (this->f0x9e_8 & 0xe0) | 0xf;
    this->f0xa0_32 = 0;
    this->f0xa4_16 = this->f0xa4_16 | 0x7ff;
    this->f0xa6_8 = (this->f0xa6_8 & 0xe0) | 0xf;
    this->f0xa8_32 = 0;
    this->f0xac_16 = this->f0xac_16 | 0x7ff;
    this->f0xae_8 = (this->f0xae_8 & 0xe0) | 0xf;
    this->f0xb0_32 = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    this->f0xb6_8 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xc0_32 = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = this->f0xcc_16 | 0x7ff;
    this->f0xce_8 = (this->f0xce_8 & 0xe0) | 0xf;
    this->f0xd0_32 = 0;
    this->f0xd4_16 = this->f0xd4_16 | 0x7ff;
    this->f0xd6_8 = (this->f0xd6_8 & 0xe0) | 0xf;
    this->f0xd8_32 = 0;
    this->f0xdc_16 = this->f0xdc_16 | 0x7ff;
    this->f0xde_8 = (this->f0xde_8 & 0xe0) | 0xf;
    this->f0xe0_32 = 0;
    this->f0xe4_16 = this->f0xe4_16 | 0x7ff;
    this->f0xe6_8 = (this->f0xe6_8 & 0xe0) | 0xf;
    this->f0xe8_32 = 0;
    this->f0xec_16 = this->f0xec_16 | 0x7ff;
    this->f0xee_8 = (this->f0xee_8 & 0xe0) | 0xf;
    this->f0xf0_32 = 0;
    this->f0xf4_16 = this->f0xf4_16 | 0x7ff;
    this->f0xf6_8 = (this->f0xf6_8 & 0xe0) | 0xf;
    this->f0xf8_32 = 0;
    this->f0xfc_16 = this->f0xfc_16 | 0x7ff;
    this->f0xfe_8 = (this->f0xfe_8 & 0xe0) | 0xf;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        this->f0x100_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x104_32 = 0;
    }
    this->f0x110_64 = 0;
    this->f0x11c_32 = 0;
    return this;
}
