#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f76e00.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/scene/scene_1452a4150.h"

uint64_t sub_141f76e00(void *a1, uint32_t a2)
{
    struct class_1461e0360 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1461e0360 *)sub_144d9c140(8, sub_1452a4150(a2));
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        v1->f0x38_64 = 0;
        v1->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    }
    v1->f0x28_64 = 0;
    if (((uint8_t)a2 & 8) != 0) {
        v2 = ((char *)((void *)v1)) + 64;
        v1->f0x28_64 = (uint64_t)v2;
        *(uint64_u *)(((char *)((void *)v1)) + 72) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 80) = 0xffffffffffff0014;
        *(uint64_u *)(((char *)((void *)v1)) + 88) = 0;
        *(ptr_u *)v2 = (void *)&g_1461ecda0;
    }
    v3 = sub_144ec5500(a2);
    if ((uint8_t)v3 != 0) {
        v3 = sub_14048d790(((struct class_1461ecdb0 *)(v1)), 1, 1, a2);
    }
    *(ptr_u *)a1 = v1;
    return v3;
}
