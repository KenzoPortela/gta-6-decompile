#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae1fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/vfx/vfx_141502140.h"
#include "americas/src/sub_story/game/vfx/vfx_141502290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465ab900__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ae1fc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d410)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fafd0));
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
                ((struct class_1465aa2a0 *)((struct class_1465aa2a0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d410)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d410)));
    return (uint64_t)v10;
}

struct class_1465aa2a0 *class_1465aa2a0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa2a0_vtbl *)((void *)&g_1465aa2a0));
    ((struct class_14631ecb0 *)((struct class_14631ecb0 *)((uint64_t)this + 104)))->ctor();
    this->f0xac_32 = 0;
    this->f0xb0_16 = this->f0xb0_16 | 0x7ff;
    this->f0xb2_8 = (this->f0xb2_8 & 0xe0) | 0xf;
    this->f0xa0_32 = 0;
    this->f0xa4_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    this->f0xb6_8 = 0;
    this->f0x98_64 = 0xffffffffffffffff;
    this->f0xb4_16 = 0;
    return this;
}

struct class_14631ecb0 *class_14631ecb0::ctor()
{
    ((struct class_146683f40 *)((struct class_146683f40 *)this))->ctor();
    this->vt = ((struct class_14631ecb0_vtbl *)((void *)&g_14631ecb0));
    this->f0x28_64 = 0;
    return this;
}
