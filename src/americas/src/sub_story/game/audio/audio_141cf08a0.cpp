#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf08a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_141b2a790.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1463b4f30::ctor_2()
{
    struct class_1463b4f30 *self = this;
    struct class_1463b0020 *v1;
    struct s_141cf08a0_32 *v2, *v3;
    bool v4;
    void *v5, *v32, *v34;
    struct s_141cf08a0_33 *v6;
    struct s_141cf08a0_34 *v7;
    struct s_141cf08a0_35 *v8, *v12;
    struct s_141cf08a0_39 *v9, *v10;
    struct s_141cf08a0_40 *v11;
    uint64_t v13, v15, v19, v21, v25, v27, v31;
    uint32_t v14, v16, v20, v22, v26, v28, v33, v35, v36;
    struct s_141cf08a0_36 *v17, *v18;
    struct s_141cf08a0_38 *v23, *v24;
    struct s_141cf08a0_37 *v29, *v30;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;

    self->vt = ((struct class_1463b4f30_vtbl *)((void *)&g_1463b4f30));
    self->vf4();
    v1 = (struct class_1463b0020 *)self->f0x88_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        self->f0x88_64 = 0;
    }
    sub_141b2a790(self);
    v2 = (struct s_141cf08a0_32 *)self->f0x28c0_64;
    if (v2 != NULL) {
        v3 = (struct s_141cf08a0_32 *)atomic_cas64((uint64_t)&self->f0x28c0_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)self)) + 0x28a0;
            v6 = (struct s_141cf08a0_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_141cf08a0_33 *)(v6->f0x0_64))) {
                v7 = (struct s_141cf08a0_34 *)v6->f0x8_64;
                if (((v5 == v7) & ((uint64_t)v7 != v6->f0x18_64)) == 1) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_141cf08a0_35 *)v2->f0x0_64;
            if (v8 != v5) {
                v9 = (struct s_141cf08a0_39 *)v2->f0x8_64;
                if (v9 == v5) {
                    v2->f0x8_64 = v9->f0x18_64;
                    self->f0x28b8_64 = 0;
                    v10 = (struct s_141cf08a0_39 *)v2->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_141cf08a0_40 *)self->f0x28b0_64;
                    *(ptr_u *)(self->f0x28b8_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x28b8_64;
                    *(uint128_t *)&self->f0x28b0_64 = 0;
                }
            } else {
                v2->f0x0_64 = v8->f0x10_64;
                self->f0x28b0_64 = 0;
                v12 = (struct s_141cf08a0_35 *)v2->f0x0_64;
                if (v12 != NULL) {
                    v12->f0x18_64 = 0;
                } else {
                    v2->f0x8_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    self->f0x2860_64 = 1;
    self->f0x2840_64 = 3;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)((uint64_t)self + 9888)))->dtor();
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)((uint64_t)self + 9568)))->dtor();
    self->f0x2554_32 = 0;
    v13 = self->f0x2558_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    self->f0x2550_32 = 0;
    self->f0x2558_64 = 0;
    v14 = self->f0x2540_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_141cf08a0_36 *)(*(ptr_u *)(self->f0x2538_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b20;
            do {
                v18 = (struct s_141cf08a0_36 *)v17->f0x70_64;
                sub_142f7c310(((struct s_142959ad0_40 *)(((char *)((void *)v17)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 120);
                v17 = v18;
            } while (v17 != NULL);
            v16 = self->f0x2540_32;
        continue_b20:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = self->f0x2538_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    self->f0x2538_64 = 0;
    self->f0x2548_32 = 0;
    self->f0x2540_32 = 0;
    self->f0x2428_64 = 64;
    v20 = self->f0x2418_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        for (;;) {
            v23 = ((struct s_141cf08a0_38 *)(*(ptr_u *)(self->f0x2410_64 + (v21 << 3))));
            if (v23 != NULL) {
                do {
                    v24 = (struct s_141cf08a0_38 *)v23->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                    v23 = v24;
                } while (v23 != NULL);
                v22 = self->f0x2418_32;
            }
            v21 = v21 + 1;
            if (v21 >= v22) break;
        }
    }
    v25 = self->f0x2410_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    self->f0x2410_64 = 0;
    self->f0x2420_32 = 0;
    self->f0x2418_32 = 0;
    self->f0x2308_64 = 64;
    self->f0x22c0_64 = 5;
    v26 = self->f0x22b0_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_141cf08a0_37 *)(*(ptr_u *)(self->f0x22a8_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b30;
            do {
                v30 = (struct s_141cf08a0_37 *)v29->f0x28_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 48);
                v29 = v30;
            } while (v29 != NULL);
            v28 = self->f0x22b0_32;
        continue_b30:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = self->f0x22a8_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    self->f0x22a8_64 = 0;
    self->f0x22b8_32 = 0;
    self->f0x22b0_32 = 0;
    self->f0x2244_64 = 8;
    v32 = (void *)self->f0x220_64;
    v33 = self->f0x214_32;
    if (v33 != 0) {
        v34 = v32;
        v35 = v33;
        for (;;) {
            if (*(uint64_u *)v34 != 0) {
                v36 = v35 - 1;
                *(uint64_u *)v34 = 0;
                self->f0x214_32 = v36;
                v35 = v36;
            }
            v34 = ((char *)(v34)) + 128;
            if (v35 == 0) break;
        }
    }
    if ((uint64_t)self + 560 != (uint64_t)v32 && v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    self->f0x210_32 = 64;
    self->f0x220_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)self->f0x80_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)self)) + 128);
    }
    self->f0x80_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)self->f0x78_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)self)) + 120);
    }
    self->f0x78_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)self->f0x28_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)self)) + 40);
    }
    self->f0x28_64 = 0;
    return;
}
