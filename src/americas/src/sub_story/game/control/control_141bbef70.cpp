#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbef70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c650.h"

struct class_14663e6b8 *class_14663e6b8::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663fa38 *)((struct class_14663fa38 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663fa38::ctor()
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v9, *v12, *v13;
    uint64_t v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    struct s_141bbefa0_32 *v6;
    uint32_t v7, v10, v11, v14;
    int32_t v8;
    struct class_14663bde0 *v15;
    uint64_t local_18;

    this->vt = ((struct class_14663fa38_vtbl *)((void *)&g_14663e6b8));
    if (this->f0x50_64 != 0) {
        local_18 = 0;
        this->sub_145f1c650(&local_18);
        v1 = (struct s_14503e5c0_0 *)this->f0x50_64;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        if (this->f0x48_8 == 1) {
            this->f0x48_8 = 0;
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v4->vt->vf12__purecall(v4, v3);
            }
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v2);
        }
        this->f0x40_64 = 0;
    }
    this->f0x48_8 = 0;
    sub_140a86f40(((char *)((void *)this)) + 56);
    v6 = (struct s_141bbefa0_32 *)this->f0x30_64;
    if (v6 != NULL) {
        if (((uint8_t)(uint64_t)v6 & 1) != 0) {
            this->f0x30_64 = (uint64_t)v6 - 1;
        } else {
            v7 = v6->f0x8_32;
            if ((v7 & 0x3fffff) != 0) {
                v8 = v7 - 1;
                v6->f0x8_32 = v8;
                v9 = (void *)(v6->f0x20_64 & 0xfffffffffffffffc);
                if (((uint32_t)v8 & 0x3fffff) == 0) {
                    if (((uint32_t)v8 >> 24) & 1) {
                        v10 = (uint32_t)v8 | 0x800000;
                        v6->f0x8_32 = v10;
                    } else {
                        v6->f0x8_32 = (uint32_t)v8 & 0x8ec00000;
                        if (v8 <= -1) {
                            sub_140d05660(v9, v6);
                        }
                        VCALL(v6, 2)(v6, 1);
                    }
                } else if (((uint32_t)v8 & 0x70000000) != 0x30000000) {
                    if (((uint32_t)v8 & 0x81000000) == 0) {
                        sub_14044e720(((struct s_14044e720_0 *)(v9)), v6, 0);
                    } else {
                        v11 = ((uint32_t)v8 & 0x8fffffff) | 0x30000000;
                        v6->f0x8_32 = v11;
                    }
                }
            }
        }
    }
    sub_141a49260(((char *)((void *)this)) + 40);
    this->vt = ((struct class_14663fa38_vtbl *)((void *)&g_14663fa38));
    v12 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
    if (v14 != 1) {
        return;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v12); return;
}
