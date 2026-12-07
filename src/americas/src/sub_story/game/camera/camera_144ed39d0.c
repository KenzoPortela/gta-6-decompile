#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140a64870.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1456ea170.h"
#include "americas/src/sub_story/game/network/network_145f03fe0.h"

void sub_144ed39d0(uint32_t a1, void *a2, struct s_144ed39d0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v14, v15, v18, v19, v21, v22, v25, v26, v27, v29, v32;
    uint32_t v5, v6, v9, v10, v11, v16, v23, v28, v31;
    void *v8, *v13, *v17, *v24, *v30;
    struct s_144ed39d0_32 *v12;
    struct class_1465b08e0 *v20;
    uint8_t local_d1;
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    v1 = a3->f0x8_64;
    local_d1 = a4;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 16;
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a2 + v3);
        v5 = *(uint32_u *)&local_d0[4];
        if (v5 == *(uint32_u *)local_d0) {
            v6 = v5 >> 1;
            ((void (*)(FD_ANYARGS))sub_142224bb0)(local_d0, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
            v7 = *(uint32_u *)&local_d0[4];
        } else {
            v7 = v5;
        }
        v8 = *(ptr_u *)&local_d0[8];
        v3 = v3 + 8;
        *(uint32_u *)&local_d0[4] = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    } while (v2 != v3);
    v9 = *(uint32_u *)&local_d0[4];
    v10 = v9;
    while (v10 != 0) {
        v11 = v10 - 1;
        v12 = *(ptr_u *)(*(uint64_u *)&local_d0[8] + ((uint64_t)v11 << 3));
        *(uint32_u *)&local_d0[4] = v11;
        v13 = (void *)a3->f0x0_64;
        v14 = a3->f0x8_64;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v15 = ((fn_t)v14)(v12);
        } else {
            if (v14 == (uint64_t)sub_145f03fe0) {
                v16 = v12->f0xc_32;
                if (v16 == 0) goto L_b22;
                v17 = (void *)v12->f0x10_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                for (;;) {
                    v20 = *(ptr_u *)(v17 + v19);
                    v21 = (uint64_t)v20->vt->vf4__purecall;
                    if (__builtin_expect(!!(v21 != (uint64_t)class_1465b08e0__vf4), 0)) {
                        if (__builtin_expect(!!(v21 != (uint64_t)sub_144ed3c10), 0)) {
                            v22 = ((fn_t)v21)(v20, sub_144ed3c10);
                        } else {
                            v22 = ((void * (*)(FD_ANYARGS))sub_144ed3c10)(v20, 16);
                        }
                    } else {
                        v22 = class_1465b08e0__vf4(v20);
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144ed3c20(v22) != 0), 0)) {
                        *(uint8_t *)*(uint64_u *)v13 = 1;
                        goto break_b29;
                    }
                    v19 = v19 + 8;
                    if (v18 == v19) goto L_b22;
                }
            }
            v15 = ((fn_t)v14)(v13, v12);
        }
        if ((uint8_t)v15 != 0) break;
    L_b22:
        if (v12->f0x39_8 == 0 && (v12->f0x3b_8 | local_d1) != 1) goto continue_b10;
        v23 = v12->f0x1c_32;
        if (v23 == 0) goto continue_b10;
        v24 = (void *)v12->f0x20_64;
        v25 = (uint64_t)v23 << 3;
        v26 = 0;
        do {
            v27 = *(uint64_u *)(v24 + v26);
            v28 = *(uint32_u *)&local_d0[4];
            if (__builtin_expect(!!(v28 == *(uint32_u *)local_d0), 0)) {
                sub_142224bb0(local_d0, (v28 < 2 ? 1 : v28 >> 1) + v28);
                v29 = *(uint32_u *)&local_d0[4];
            } else {
                v29 = v28;
            }
            v30 = *(ptr_u *)&local_d0[8];
            v26 = v26 + 8;
            *(uint32_u *)&local_d0[4] = v29 + 1;
            *(uint64_u *)(v30 + ((uint64_t)(uint32_t)v29 << 3)) = v27;
        } while (v25 != v26);
    continue_b10:
        v31 = *(uint32_u *)&local_d0[4];
        v10 = v31;
    }
break_b29:
    v32 = *(uint64_u *)&local_d0[8];
    *(uint32_u *)&local_d0[4] = 0;
    if (__builtin_expect(!!((uint64_t)local_c0 != v32 && v32 != 0), 1)) {
        sub_144d9c130(v32);
    }
    return;
}

struct class_1466481a0 *class_1465b08e0__vf4(struct class_1465b08e0 *self)
{
    return (struct class_1466481a0 *)self->f0x38_64;
}

void *sub_144ed3c10(struct s_144ed3c10_0 *a1)
{
    return (void *)a1->f0x40_64;
}

int8_t sub_144ed3c20(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466481a0__vf1), 0)) {
        if (v1 != (uint64_t)class_1466408a0__vf1) {
            v2 = ((fn_t)v1)(a1, class_1466408a0__vf1);
        } else {
            v2 = *(uint64_u *)&g_146d427c8;
        }
    } else {
        v2 = *(uint64_u *)&g_146d42140;
    }
    return v2 == *(uint64_u *)&g_146d42520;
}
