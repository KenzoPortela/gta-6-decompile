#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cab9b0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/scene/scene_1452a4150.h"

uint64_t sub_145cab9b0(void *a1, uint32_t a2)
{
    struct class_1461e0350 *v1;
    uint64_t v2;

    v1 = (struct class_1461e0350 *)sub_144d9c140(8, sub_1452a4150(a2));
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        v1->vt = ((struct class_1461e0350_vtbl *)((void *)&g_1461e0350));
        v1->f0x38_64 = 0;
    }
    v1->f0x28_64 = 0;
    if (((uint8_t)a2 & 8) != 0) {
        v1->f0x28_64 = (uint64_t)&v1->f0x40_64;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0xffffffffffff0014;
        v1->f0x58_64 = 0;
        v1->f0x40_64 = (uint64_t)&g_1461ecda0;
    }
    v2 = sub_144ec5500(a2);
    if ((uint8_t)v2 != 0) {
        v2 = sub_14048d790(((struct class_1461ecdb0 *)(v1)), 1, 1, a2);
    }
    *(ptr_u *)a1 = v1;
    return v2;
}
