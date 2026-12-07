#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141278f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1461df030__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141278f40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149d274e8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0940));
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
                ((struct class_1461d7b50 *)((struct class_1461d7b50 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d274e8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d274e8)));
    return (uint64_t)v10;
}

struct class_1461d7b50 *class_1461d7b50::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    sub_141279050(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)), a2);
    this->vt = ((struct class_1461d7b50_vtbl *)((void *)&g_1461d7b50));
    this->f0xf0_16 = 0;
    this->f0xf2_8 = 0;
    return this;
}

struct s_141279050_0 *sub_141279050(struct s_141279050_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 255;
    a1->f0x30_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x100001ffff;
    a1->f0x78_64 = a2;
    a1->f0x80_64 = 0x200000000;
    return a1;
}
