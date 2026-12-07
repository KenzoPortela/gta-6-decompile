#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145454ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/animation/animation_140a618e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_145454ca0(struct s_145454ca0_0 *a1, struct s_145454ca0_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    uint8_t v6, v8, v9;
    uint32_t v7;
    struct s_145454ca0_32 *v10;

    if (a2 != NULL) {
        a1->f0x18_64 = a2->f0x18_64;
        a1->f0x20_64 = a2->f0x20_64;
        v1 = a2->f0xc_16;
        a1->f0xc_16 = (a1->f0xc_32 & 0xfffff000) | ((uint32_t)v1 & 0xfff);
        a1->f0x8_32 = a2->f0x8_32;
        ((void (*)(FD_ANYARGS))sub_144fafef0)(a2->f0x28_64, (uint8_t)v1);
        v2 = *(uint64_u *)a2->f0x0_64;
        if (v2 != (uint64_t)class_1461ecdb0__deleting_dtor) {
            ((fn_t)v2)(a2, 1); return;
        }
        ((struct class_1461e0340 *)((struct class_1461e0340 *)a2))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 80); return;
    }
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        v4 = a1->f0x10_16;
        if (((uint8_t)v4 & 4) != 0) {
            v5 = sub_144ecc8f0(a1);
            v6 = a1->f0x10_16;
        } else {
            v6 = v4;
            v5 = 0;
        }
        v7 = a1->f0x14_32;
        v8 = v6 & 3;
        v9 = (v6 >> 6) & 1;
        v10 = (struct s_145454ca0_32 *)sub_140a618e0(2);
        v10->f0x0_64 = v3;
        v10->f0x8_64 = v5;
        v10->f0x10_32 = v7;
        v10->f0x14_8 = v8;
        v10->f0x15_8 = v9;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_32 = 0;
    a1->f0xc_16 = a1->f0xc_16 & 0xf000;
    return;
}
