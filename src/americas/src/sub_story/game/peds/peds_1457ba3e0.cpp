#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457ba3e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/camera/camera_140a57820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t class_146638320::vf2(uint32_t a2, struct class_146568df0 *a3)
{
    struct class_146638320 *self = this;
    void *v1, *v3;
    uint32_t v2, v4;
    uint64_t local_30;

    v1 = ((char *)((void *)self)) + 32;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = atomic_add32((uint64_t)&self->f0x40_32, 0xffffffff);
        sub_1457ba460(((char *)((void *)self)) + 24, a2);
    } else {
        v3 = ((char *)((void *)self)) + 24;
        sub_14503e5b0(a3);
        local_30 = (uint64_t)a3;
        sub_141723030(v3, &local_30);
        sub_14503e5c0(a3);
        v4 = atomic_add32((uint64_t)&self->f0x40_32, 1);
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void sub_1457ba460(void *a1, int32_t a2)
{
    struct s_1457ba460_32 *v1, *v15;
    uint64_t v2, v6, v7, v8, v9, v13;
    void *v3, *v5;
    struct s_1457ba460_33 *v4, *v11;
    struct s_1457ba460_34 *v10, *v14;
    struct s_14503e5b0_0 *v12;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a2 & v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + v2 * 24;
    v4 = ((struct s_1457ba460_33 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != v2) {
        return;
    }
    v5 = ((char *)((void *)v1)) + 16;
    v6 = v2;
    v7 = v2;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (__builtin_expect(!!(v7 != v2), 1)) {
            v9 = v4->f0x0_64;
        } else {
            v10 = (struct s_1457ba460_34 *)v4->f0x10_64;
            v9 = v4->f0x0_64;
            if (v10->f0x10_32 == (uint32_t)a2) {
                if (v2 != v6) {
                    *(uint64_u *)(((char *)(v5)) + v8 * 24) = v9;
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v11 = v4;
                } else if (v9 == -1) {
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v11 = v4;
                } else {
                    v11 = ((struct s_1457ba460_33 *)(((char *)(v5)) + v9 * 24));
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    *(uint128_u *)v4 = *(uint128_u *)v11;
                    v12 = (struct s_14503e5b0_0 *)v11->f0x10_64;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v13 = 0;
                    } else {
                        sub_14503e5b0(v12);
                        v13 = v11->f0x10_64;
                    }
                    v4->f0x10_64 = v13;
                    v14 = (struct s_1457ba460_34 *)v11->f0x10_64;
                    if (v14 != NULL) {
                        sub_14503e5c0(((struct class_146568df0 *)(v14)));
                    }
                }
                v11->f0x0_64 = 0xfffffffffffffffe;
                v15 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v15->f0x0_64 = v15->f0x0_64 - 1;
                break;
            }
        }
        if (v9 == -1) break;
        v4 = ((struct s_1457ba460_33 *)(((char *)(v5)) + v9 * 24));
        v7 = *(uint64_u *)(((char *)((void *)v4)) + 8);
        v8 = v6;
        v6 = v9;
    }
    return;
}
