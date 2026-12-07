#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145878bb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145878db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145878e20.h"

struct class_146638560 *class_146638560::deleting_dtor(uint32_t a2)
{
    struct s_145878c20_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_140d07710_0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
    v1 = (struct s_145878c20_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_145878c20(v1, this);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->f0x30_64 = 0;
    v3 = (struct s_140d07710_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_140d07710(v3);
    }
    ((struct class_146638568 *)((struct class_146638568 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, this);
    }
    return this;
}

void sub_145878c20(struct s_145878c20_0 *a1, struct class_146638560 *a2)
{
    uint64_t local_8;

    local_8 = (uint64_t)a2;
    if (a1->f0x48_64 != (uint64_t)a2) {
        sub_145878cb0(((char *)((void *)a1)) + 16, &local_8);
    }
    return;
}

void class_146638568::dtor()
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_146638568_vtbl *)((void *)&g_146638568));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_145878cb0(void *a1, void *a2)
{
    uint64_t v1, v3, v6, v7, v8, v9, v11, v15;
    struct s_145878cb0_32 *v2, *v12;
    void *v4, *v5, *v10, *v13, *v14;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = sub_145878db0(((struct s_1445b97b0_33 *)(*(uint64_u *)a2)));
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v1 & v2->f0x8_64;
    v4 = ((char *)((void *)v2)) + (v3 << 5);
    v5 = ((char *)(v4)) + 16;
    if (*(uint64_u *)v5 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = v3;
    v7 = v3;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v7 != v3) {
            v9 = *(uint64_u *)v5;
        } else {
            v10 = ((char *)(v5)) + 16;
            v11 = sub_145878e20(v10, ((struct s_1445b97b0_33 *)(*(uint64_u *)a2)));
            v9 = *(uint64_u *)v5;
            if ((uint8_t)v11 != 0) {
                if (v3 != v6) {
                    v12 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                    *(uint64_u *)(((char *)((void *)v12)) + (v8 << 5) + 16) = v9;
                } else {
                    v12 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                    if (v9 != -1) {
                        *(uint64_u *)v5 = 0xfffffffffffffffe;
                        v13 = ((char *)((void *)v12)) + (v9 << 5);
                        v14 = ((char *)(v13)) + 16;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v10 = *(uint128_u *)(((char *)(v13)) + 32);
                        v5 = v14;
                        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                    }
                }
                *(uint64_u *)v5 = 0xfffffffffffffffe;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        if (v9 == -1) break;
        v15 = *(uint64_u *)a1 + (v9 << 5);
        v7 = *(uint64_u *)(v15 + 24);
        v5 = (void *)(v15 + 16);
        v8 = v6;
        v6 = v9;
    }
    return;
}
