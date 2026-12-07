#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a590.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d720.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_146632a00::vf12(void *a2)
{
    struct class_146632a00 *self = this;
    struct class_146632a00 *v1, *v3, *v15;
    uint64_t v2;
    uint32_t v4;
    uint16_t v5;
    struct s_140181f60_0 *v6, *v8, *v9;
    void *v7, *v10, *v11, *v16;
    struct s_14458a590_34 *v12;
    struct s_1402b8500_0 *v13;
    struct s_14503d720_0 *v14;
    uint8_t local_28[16];

    if (self->f0x28_64 != 0) {
        v1 = self;
    } else {
        v1 = (struct class_146632a00 *)self->f0x30_64;
    }
    v2 = *(uint64_u *)(((char *)(sub_14503e0d0(((void *)(v1->f0x28_64))))) + 144);
    if (self->f0x28_64 != 0) {
        v3 = self;
    } else {
        v3 = (struct class_146632a00 *)self->f0x30_64;
    }
    v4 = *(uint32_u *)(((char *)(sub_14503e0d0(((void *)(v3->f0x28_64))))) + 152);
    v5 = self->f0x4a_16;
    sub_140182d90(((struct s_140095400_0 *)(local_28)), a2, ((struct class_146632a00 *)(self->f0x30_64)), v5, v2, self->f0xd4_32, v5, ((uint64_t)(((char *)((void *)self)) + 200)), v4);
    if (*(uint128_u *)&self->f0x88_64 == *(uint128_u *)local_28) {
        if (self->f0xc0_64 != 0) {
            sub_1402b9880(self, a2);
        }
    } else {
        v6 = (struct s_140181f60_0 *)self->f0x98_64;
        if (v6 != NULL) {
            v7 = ((char *)((void *)self)) + 112;
            sub_14503e5b0(v6);
            v8 = (struct s_140181f60_0 *)self->f0x98_64;
            sub_140181f60(v8, ((struct s_140181fb0_3 *)(v7)));
            sub_14503e5c0(v8);
            v9 = (struct s_140181f60_0 *)self->f0x98_64;
            if (v9 != NULL) {
                sub_14503e5c0(v9);
            }
        }
        self->f0x98_64 = 0;
        self->f0x82_16 = 0;
        v10 = *(ptr_u *)local_28;
        VCALL(v10, 1)(v10, *(uint64_u *)&local_28[8]);
        v11 = (void *)self->f0x88_64;
        VCALL(v11, 2)(v11, self->f0x90_64);
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)local_28));
        *(uint128_u *)&self->f0x88_64 = *(uint128_t *)local_28;
        self->f0xd0_8 = v12->f0x8_32 == 2;
        v13 = (struct s_1402b8500_0 *)self->f0xc0_64;
        if (v13 != NULL) {
            sub_1402b8500(v13);
        }
        self->f0xc0_64 = 0;
        v14 = (struct s_14503d720_0 *)self->f0x20_64;
        if (v14 != NULL) {
            v15 = (struct class_146632a00 *)self->f0x30_64;
            if (v15 != NULL) {
                sub_14503d720(v14, ((struct class_1466327a0 *)(v15)), 0x1000401);
            }
        }
    }
    v16 = *(ptr_u *)local_28;
    return VCALL(v16, 2)(v16, *(uint64_u *)&local_28[8]);
}
