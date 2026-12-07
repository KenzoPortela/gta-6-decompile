#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/animation/animation_14067f100.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/weapons/weapons_141d244e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465ceac0::vf1(void *a2)
{
    struct s_1442bb310_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_1465cea50 *)((struct class_1465cea50 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t sub_1442bb3c0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x2c05706d);
}

void *sub_1442bb3e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2c05706d;
    return a2;
}

struct class_1465cea50 *class_1465cea50::ctor(struct class_1465ceac0 *a2, void *a3)
{
    struct s_1442bb3f0_35 *v1;
    uint64_t v2;
    float v3;

    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cea50_vtbl *)((void *)&g_1465cea50));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    this->f0x34_64 = 0x3e8000003f800000;
    v1 = (struct s_1442bb3f0_35 *)VCALL(a3, 48)(a3);
    if (v1 != NULL) {
        v2 = VCALL(v1, 2)(v1);
        if (v2 == *(uint64_u *)&g_146cd9480) {
            v3 = v1->f0x8_f32;
            if (v3 >= 0.0f) {
                this->f0x38_f32 = v3 + 0.1f;
            }
        }
    }
    return this;
}
