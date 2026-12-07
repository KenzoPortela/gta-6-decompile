#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445a05d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed30.h"
#include "americas/src/sub_story/game/stats/stats_145a11bd0.h"

struct class_146635af0 *class_146635af0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor_3();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146638570::ctor_3()
{
    void *v1, *v7, *v14;
    uint64_t v2, v5, v6, v8, v12, v13, v15;
    struct class_14663bde0 *v3;
    struct s_145a11a90_32 *v4;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct s_145a11a90_33 *v11;
    struct class_14663bde0 *v16;
    struct s_14503e5c0_0 *v17;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_146638570_vtbl *)((void *)&g_146635af0));
    sub_141cc5230(((struct s_1401ca7b0_38 *)(v1)), ((uint64_t)(v1)), 0);
    v2 = this->f0x38_64;
    if (v2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v2);
        this->f0x38_64 = 0;
    }
    v4 = (struct s_145a11a90_32 *)this->f0x80_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = v5 + 1;
        v7 = ((char *)((void *)v4)) + 16;
        v8 = v6 + (v5 == -1);
        do {
            if (*(uint64_u *)v7 != -2) {
                *(uint64_u *)v7 = 0xfffffffffffffffe;
            }
            v7 = ((char *)(v7)) + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v4, v6);
        this->f0x80_64 = 0;
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, this->f0x68_64);
    v11 = (struct s_145a11a90_33 *)this->f0x60_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v13 = v12 + 1;
        v14 = ((char *)((void *)v11)) + 16;
        v15 = v13 + (v12 == -1);
        do {
            if (*(uint64_u *)v14 != -2) {
                *(uint64_u *)v14 = 0xfffffffffffffffe;
            }
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v11, v13);
        this->f0x60_64 = 0;
    }
    sub_1456bed30(((struct s_1401ca7b0_38 *)(v1)));
    v17 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    this->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
