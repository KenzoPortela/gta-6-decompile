#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ee3290.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_140ee3290(struct s_140ee3290_0 *a1, uint32_t a2, struct s_140ee33f0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140ee3290_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 137);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140ee33f0(a3);
    v5 = *(ptr_u *)&g_1499ab150;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140ee33f0(struct s_140ee33f0_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2, *v7, *v13;
    uint64_t v3, v11, v14, v17, v20, v21;
    struct s_140ee33f0_32 *v4;
    int64_t v8;
    uint32_t v9, v10, v12;
    struct s_140ee33f0_33 *v15, *v16;
    struct s_140ee33f0_34 *v18, *v19;

    sub_140ee3580(a1);
    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                for (;;) {
                    sub_141162530(v4->f0x8_64);
                    v5 = a1->f0x58_32;
                    v4 = (struct s_140ee33f0_32 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v8 = (int64_t)v6 + 1;
                            v7 = (void *)a1->f0x50_64;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v9 = v5;
                        goto break_b1;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v9 = v1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b1:
    v10 = a1->f0x60_32;
    if (__builtin_expect(!!(((v10 != 0) & (v9 != 0)) == 1), 0)) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x50_64;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b14;
            do {
                v16 = (struct s_140ee33f0_33 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x50_64;
        continue_b14:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (((v11 < v9) & (v12 != 0)) != 0);
        v9 = a1->f0x58_32;
    }
    a1->f0x60_32 = 0;
    if (v9 != 0) {
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(a1->f0x50_64 + (v17 << 3));
            if (v18 != NULL) {
                do {
                    v19 = (struct s_140ee33f0_34 *)v18->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
                    v18 = v19;
                } while (v18 != NULL);
                v9 = a1->f0x58_32;
            }
            v17 = v17 + 1;
            if (v17 >= v9) break;
        }
    }
    v20 = a1->f0x50_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x58_32 = 0;
    v21 = a1->f0x28_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 184); return;
    }
    return;
}

void sub_140ee3580(struct s_140ee3580_0 *a1)
{
    struct class_1461f0460 *v1;

    v1 = (struct class_1461f0460 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->vt->vf3_deleting_dtor(v1, 1);
        a1->f0x40_64 = 0;
    }
    return;
}
