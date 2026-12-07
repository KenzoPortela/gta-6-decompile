#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140433590.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"

void class_14658db60::vf20()
{
    struct class_14658db60 *self = this;
    uint64_t r8;
    struct class_14658da80 *v1, *v4;
    struct s_140433590_32 *v2;
    void *v3, *v16;
    struct class_14658da80 *v5, *v9;
    uint64_t v6, v10;
    bool v7;
    uint8_t v8, v11, v14, v15;
    struct s_140433590_33 *v12;
    struct s_140433590_34 *v13;

    v1 = (struct class_14658da80 *)self->f0xc8_64;
    v2 = (struct s_140433590_32 *)self->f0xd8_64;
    v3 = ((char *)((void *)self)) + 192;
    if (__builtin_expect(!!((void *)v1 == &self->f0xb0_64 && v2 == v3), 1)) {
        return;
    }
    if ((void *)v1 != &self->f0xb0_64) {
        v4 = ((struct class_14658da80 *)(((char *)((void *)self)) + 160));
        do {
            v5 = (struct class_14658da80 *)v1->f0x10_64;
            v6 = v1->f0x18_64;
            v7 = v5 != NULL;
            v8 = (v6 != 0) & v7;
            if (v8 == 1) {
                v5->f0x18_64 = v6;
                *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
                *(uint128_u *)&v1->f0x10_64 = 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, v7, v8)   == 0) {
                r8 = __clobbered_r8;
                goto continue_b11;
            }
            v9 = (struct class_14658da80 *)v1->f0x10_64;
            v10 = v1->f0x18_64;
            v11 = (v10 != 0) & (v9 != NULL);
            r8 = (__clobbered_r8 & 0xffffffffffffff00) | v11;
            if (__builtin_expect(!!(v11 == 1), 1)) {
                v9->f0x18_64 = v10;
                *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
                *(uint128_u *)&v1->f0x10_64 = 0;
            }
            v1->f0x10_64 = self->f0xb0_64;
            v1->f0x18_64 = (uint64_t)v4;
            *(ptr_u *)(self->f0xb0_64 + 24) = v1;
            self->f0xb0_64 = (uint64_t)v1;
        continue_b11:
            v1 = (struct class_14658da80 *)self->f0xc8_64;
        } while ((void *)v1 != &self->f0xb0_64);
        v2 = (struct s_140433590_32 *)self->f0xd8_64;
    }
    if (v2 == v3) {
        sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(self->f0x78_64 + 96)))); return;
    }
    do {
        v12 = (struct s_140433590_33 *)v2->f0x10_64;
        v13 = (struct s_140433590_34 *)v2->f0x18_64;
        v14 = v12 != NULL;
        v15 = (v13 != NULL) & v14;
        if (__builtin_expect(!!(v15 != 1), 0)) {
            v16 = (void *)((r8 & 0xffffffffffffff00) | v14);
        } else {
            v12->f0x18_64 = (uint64_t)v13;
            v13 = (struct s_140433590_34 *)v2->f0x18_64;
            *(uint128_u *)&v2->f0x10_64 = 0;
            v13->f0x10_64 = v2->f0x10_64;
            v16 = ((char *)((void *)v2)) + 16;
        }
        VCALL(v2, 3)(v2, v13, v16, v15);
        v2 = (struct s_140433590_32 *)self->f0xd8_64;
        r8 = __clobbered_r8;
    } while (v2 != v3);
    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(self->f0x78_64 + 96)))); return;
}
