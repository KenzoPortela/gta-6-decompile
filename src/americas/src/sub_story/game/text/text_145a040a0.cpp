#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a040a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"

struct class_146637df0 *class_146637df0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146637df0::ctor_2()
{
    void *v1, *v2, *v5, *v6, *v9, *v10;
    uint32_t v3, v7, v11;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct s_140d07710_0 *v13;

    this->vt = ((struct class_146637df0_vtbl *)((void *)&g_146637df0));
    v1 = (void *)(this->f0x78_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    if (this->f0x20_32 == 0) {
        v13 = (struct s_140d07710_0 *)this->f0x28_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_140d07710(v13); return;
        }
    }
    return;
}
