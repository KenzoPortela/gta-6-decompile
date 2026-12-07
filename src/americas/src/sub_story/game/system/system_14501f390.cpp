#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f390.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_14501f390(void *a1, uint32_t a2, struct s_14501f390_2 *a3)
{
    struct class_1461ecdb0 *v1;

    v1 = (struct class_1461ecdb0 *)sub_144d9c140(8, sub_14501f470(a2));
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)v1)) + 56)), 0, 0, 0, 1, 0, 255, 1, 1);
        v1->vt = ((struct class_1461ecdb0_vtbl *)((void *)&g_1461ecdb0));
    }
    v1->f0x28_64 = 0;
    if (((uint8_t)a2 & 8) != 0) {
        v1->f0x28_64 = (uint64_t)&v1->f0x50_64;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0xffffffffffff0014;
        v1->f0x68_64 = 0;
        v1->f0x50_64 = (uint64_t)&g_1461ecda0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec5500(a2) != 0), 0)) {
        sub_14048d790(v1, a3->f0xa_8, a3->f0x6_8 != 3 ? (uint32_t)a3->f0x4_16 : 1, a2);
    }
    *(ptr_u *)a1 = v1;
    return;
}

uint64_t sub_14501f470(uint32_t a1)
{
    return (uint64_t)((a1 & 8) >> 3 << 5) + 80;
}
