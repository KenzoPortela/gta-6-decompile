#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458db4a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445966a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445adf30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"

struct class_1466350b0 *class_1466350b0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1466350b0::ctor_2()
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_1466350b0_vtbl *)((void *)&g_1466350b0));
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    sub_1456bed30(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 56)));
    sub_1458db520(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 32))); return;
}

void sub_1458db520(struct s_1458db520_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_14503e5c0_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1); return;
    }
    v4 = ((char *)(v1)) + v2 * 96 - 32;
    do {
        v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_14503e5c0(v5);
        }
        v4 = ((char *)(v4)) - 96;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, v1); return;
}
