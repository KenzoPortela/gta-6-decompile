#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552bd30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

void sub_14552bd30(struct class_1466cad90 *a1)
{
    struct s_14552bd30_32 *v1;
    struct s_14552bd30_33 *v2;
    struct s_14552bd30_39 *v3;
    uint32_t v4, v5, v8, v9, v12, v13, v16, v17, v18, v20, v21, v22, v23, v28, v29, v31, v32, v33, v35;
    struct s_14552bd30_34 *v6;
    struct s_14552bd30_40 *v7;
    struct s_14552bd30_35 *v10;
    struct s_14552bd30_41 *v11;
    struct s_14552bd30_36 *v14;
    struct s_14552bd30_42 *v15;
    struct s_14552bd30_43 *v19;
    void *v24, *v25;
    uint64_t v26, v34, v38;
    struct class_14633d7c0 *v27;
    struct s_14552bd30_37 *v30;
    struct s_14552bd30_38 *v36, *v37;

    v1 = (struct s_14552bd30_32 *)a1->f0x238_64;
    if (v1 != NULL) {
        v2 = (struct s_14552bd30_33 *)v1->f0x3d8_64;
        if (v2 != NULL) {
            v3 = (struct s_14552bd30_39 *)v2->f0x18_64;
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v3 != NULL) {
                v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        v6 = (struct s_14552bd30_34 *)v1->f0x3c8_64;
        if (v6 != NULL) {
            v7 = (struct s_14552bd30_40 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        v10 = (struct s_14552bd30_35 *)v1->f0x3b8_64;
        if (v10 != NULL) {
            v11 = (struct s_14552bd30_41 *)v10->f0x18_64;
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v11 != NULL) {
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
        }
        v14 = (struct s_14552bd30_36 *)v1->f0x3a8_64;
        if (v14 != NULL) {
            v15 = (struct s_14552bd30_42 *)v14->f0x18_64;
            v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v15 != NULL) {
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
        a1->f0x238_64 = 0;
    }
    v18 = a1->f0x278_32;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_1407cd750_33 *)(*(ptr_u *)&g_14ab56668));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((v18 ^ v21) <= 0x1ffff) {
            v22 = v19->f0x30_32;
            v23 = v21 & v22;
            if (v23 == v22) {
                v24 = (void *)v19->f0x0_64;
                if (v24 != NULL) {
                    v25 = ((char *)(v24)) + v20 * v19->f0x8_32;
                    VCALL(v25, 0)(v25, 1, v23);
                }
            }
        }
    }
    a1->f0x278_32 = 0x1ffff;
    a1->f0x264_32 = 0;
    v26 = a1->f0x268_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    v27 = (struct class_14633d7c0 *)a1->f0x218_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            v27->vt->vf1(v27);
            v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
            if (v29 == 1) {
                v27->vt->vf2(v27);
            }
        }
    }
    v30 = (struct s_14552bd30_37 *)a1->f0x1b0_64;
    if (v30 != NULL) {
        v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
        if (v31 == 1) {
            VCALL(v30, 1)(v30);
            v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v30, 2)(v30);
            }
        }
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    v33 = a1->f0x110_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = ((struct s_141148850_35 *)(*(ptr_u *)(a1->f0x108_64 + (v34 << 3))));
            if (v36 == NULL) goto continue_b15;
            do {
                v37 = (struct s_14552bd30_38 *)v36->f0x28_64;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)v36)) + 16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 48);
                v36 = v37;
            } while (v36 != NULL);
            v35 = a1->f0x110_32;
        continue_b15:
            v34 = v34 + 1;
        } while (v34 < v35);
    }
    v38 = a1->f0x108_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x108_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x110_32 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
