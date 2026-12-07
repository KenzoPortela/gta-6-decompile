#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145885090.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_141b8d410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146636828 *class_146636828::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636828::dtor()
{
    struct s_1458850c0_32 *v1, *v3, *v4;
    void *v2;
    struct s_140d07710_0 *v5;

    this->vt = ((struct class_146636828_vtbl *)((void *)&g_146636828));
    v1 = (struct s_1458850c0_32 *)this->f0xd8_64;
    if (v1 != NULL) {
        sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x30_64)));
    }
    v2 = ((char *)((void *)this)) + 48;
    sub_141b8d410(((struct s_140288030_1 *)(v2)));
    v3 = (struct s_1458850c0_32 *)this->f0xd8_64;
    if (v3 != NULL) {
        sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)v3)) + 16)));
        v4 = (struct s_1458850c0_32 *)this->f0xd8_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    sub_140289280(((char *)((void *)this)) + 200);
    sub_145885170(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 176)));
    sub_145885170(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 120)));
    sub_145885160(((struct s_140288030_1 *)(v2)));
    v5 = (struct s_140d07710_0 *)this->f0x18_64;
    if (v5 != NULL) {
        sub_140d07710(v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_145885160(struct s_141b8d410_0 *a1)
{
    sub_141b8d410(a1); return;
}

void sub_145885170(struct s_145885170_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_140d07710_0 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1); return;
    }
    do {
        v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
        if (v4 != NULL) {
            sub_140d07710(v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, v1); return;
}
