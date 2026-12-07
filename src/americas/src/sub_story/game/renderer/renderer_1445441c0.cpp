#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445441c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144544150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

uint64_t class_1466300f0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1445441c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d690)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ec60));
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
                ((struct class_14662ca50 *)((struct class_14662ca50 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d690)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d690)));
    return (uint64_t)v10;
}

uint64_t sub_144544280(void)
{
    return 0x69376ac6;
}

void *class_1466300f0__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2ec70)), a2);
    return a2;
}

uint64_t class_1466300f0__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d690)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d690)))));
}

struct class_14662ca50 *class_14662ca50::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662ca50_vtbl *)((void *)&g_14662ca50));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_16 = this->f0x78_16 | 0x7ff;
    v1 = (this->f0x82_8 & 0xe0) | 0xf;
    this->f0x7a_8 = (this->f0x7a_8 & 0xe0) | 0xf;
    this->f0x7c_32 = 0;
    this->f0x80_16 = this->f0x80_16 | 0x7ff;
    this->f0x82_8 = v1;
    this->f0x84_32 = 0;
    this->f0x88_16 = this->f0x88_16 | 0x7ff;
    this->f0x8a_8 = (this->f0x8a_8 & 0xe0) | 0xf;
    this->f0x8c_32 = 0;
    this->f0x90_16 = this->f0x90_16 | 0x7ff;
    this->f0x92_8 = (this->f0x92_8 & 0xe0) | 0xf;
    this->f0x94_32 = 0;
    this->f0x98_16 = this->f0x98_16 | 0x7ff;
    this->f0x9a_8 = (this->f0x9a_8 & 0xe0) | 0xf;
    return this;
}
