#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5830.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14662fb50__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1416b5830_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e41d70)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d1d0));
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
                ((struct class_14662a820 *)((struct class_14662a820 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e41d70)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e41d70)));
    return (uint64_t)v10;
}

struct class_14662a820 *class_14662a820::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a820_vtbl *)((void *)&g_14662a820));
    sub_1416b5940(((struct s_1416b5940_0 *)(((char *)((void *)this)) + 104)));
    sub_1416b5940(((struct s_1416b5940_0 *)(((char *)((void *)this)) + 640)));
    this->f0x498_64 = 0;
    this->f0x4a0_16 = 0;
    return this;
}

struct s_1416b5940_0 *sub_1416b5940(struct s_1416b5940_0 *a1)
{
    uint8_t v1;

    sub_140891d40(((struct s_140223560_0 *)(a1)));
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 4;
    a1->f0x88_64 = 0xffffffffffffffff;
    a1->f0x90_32 = 0;
    a1->f0x94_16 = a1->f0x94_16 | 0x7ff;
    v1 = (a1->f0x116_8 & 0xe0) | 0xf;
    a1->f0x96_8 = (a1->f0x96_8 & 0xe0) | 0xf;
    a1->f0xa0_64 = (uint64_t)a1 + 168;
    a1->f0x98_64 = 4;
    a1->f0x108_64 = 0xffffffffffffffff;
    a1->f0x110_32 = 0;
    a1->f0x114_16 = a1->f0x114_16 | 0x7ff;
    a1->f0x116_8 = v1;
    a1->f0x11c_32 = 0;
    a1->f0x120_64 = (uint64_t)a1 + 296;
    a1->f0x118_32 = 4;
    a1->f0x188_64 = 0xffffffffffffffff;
    a1->f0x190_32 = 0;
    a1->f0x194_16 = a1->f0x194_16 | 0x7ff;
    a1->f0x196_8 = (a1->f0x196_8 & 0xe0) | 0xf;
    a1->f0x19c_32 = 0;
    a1->f0x1a0_64 = (uint64_t)a1 + 424;
    a1->f0x198_32 = 4;
    a1->f0x208_64 = 0xffffffffffffffff;
    a1->f0x210_32 = 0;
    a1->f0x214_16 = a1->f0x214_16 | 0x7ff;
    a1->f0x216_8 = (a1->f0x216_8 & 0xe0) | 0xf;
    sub_140891d20(((struct s_140223560_0 *)(a1)), 0.010000001f, 0.010000001f, 1);
    return a1;
}
