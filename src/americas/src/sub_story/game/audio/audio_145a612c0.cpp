#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a612c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_1416a3d50.h"
#include "americas/src/sub_story/game/script/script_1416a3ea0.h"
#include "americas/src/sub_story/game/script/script_1416a3ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_145a612c0(void *a1)
{
    struct s_145a612c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_145a612c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_145a612c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145a612c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_145a612c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_145a612c0_33 *)local_8;
        }
    }
    return sub_145a61340(((struct s_140003fc0_0 *)(v3->f0x10_64)), v1->f0x8_32, v1->f0x10_32);
}

int32_t sub_145a61340(struct s_1416a3ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_145a61350(a1, a2, a3);
}

int32_t sub_145a61350(struct s_1416a3ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1466a2740 *v1;

    v1 = (struct class_1466a2740 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1466a2740 *)(v1))->ctor(a2, a3);
    }
    return sub_1416a3ec0(a1, ((struct class_146187b70 *)(v1)));
}

struct class_1466a2740 *class_1466a2740::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1466a2750 *)((struct class_1466a2750 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1466a2740_vtbl *)((void *)&g_1466a2740));
    return this;
}

struct class_1466a2750 *class_1466a2750::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_4(a2);
    this->vt = ((struct class_1466a2750_vtbl *)((void *)&g_1466a2750));
    this->f0x10_32 = a3;
    return this;
}
