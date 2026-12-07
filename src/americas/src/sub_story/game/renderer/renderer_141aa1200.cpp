#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1200.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_1416a3d50.h"
#include "americas/src/sub_story/game/script/script_1416a3ea0.h"
#include "americas/src/sub_story/game/script/script_1416a3ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141aa1200(void *a1)
{
    struct s_141aa1200_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141aa1200_33 *v3;
    uint32_t v6, v7;
    struct s_1416a3ec0_0 *v8;
    struct class_14669ee58 *v9;
    uint64_t local_28;

    v1 = ((struct s_141aa1200_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141aa1200_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        if (v2 + 0x1fffff >= (uint64_t)v3) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_28 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = ((struct s_141aa1200_32 *)(*(ptr_u *)a1));
                v3 = (struct s_141aa1200_33 *)local_28;
            }
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0x10_32;
    v8 = (struct s_1416a3ec0_0 *)v3->f0x10_64;
    v9 = (struct class_14669ee58 *)sub_144f97130(24);
    if (v9 != NULL) {
        ((struct class_14669ee58 *)(v9))->ctor(v6, v7);
    }
    return sub_1416a3ec0(v8, ((struct class_146187b70 *)(v9)));
}

struct class_14669ee58 *class_14669ee58::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_4(a2);
    this->vt = ((struct class_14669ee58_vtbl *)((void *)&g_14669ee58));
    this->f0x10_32 = a3;
    return this;
}
