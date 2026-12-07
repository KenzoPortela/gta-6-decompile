#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"
#include "americas/src/sub_story/game/peds/peds_142eb4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"

int8_t sub_145334920(struct s_145334920_0 *a1, void *a2, struct s_145334920_2 *a3, uint32_t a4)
{
    struct s_145334920_33 *v1;
    uint64_t v2, v7, v8, v10, v16, v17, v19;
    struct s_145334920_34 *v3;
    uint32_t v4, v5, v14;
    void *v6, *v15;
    struct s_145334920_35 *v9;
    struct s_145334920_32 *v11;
    struct s_145334920_36 *v12;
    struct s_145334920_37 *v13;
    struct s_145334920_38 *v18;

    v1 = *(ptr_u *)(a1->f0x28_64 + 16);
    v2 = sub_145334a50(v1->f0x434_32, v1->f0x438_64, a2, a3);
    v3 = (struct s_145334920_34 *)a1->f0x10_64;
    v4 = v3->f0x74_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = v2;
    } else {
        v6 = (void *)v3->f0x78_64;
        v7 = (uint64_t)v4 << 3;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v6 + v8);
            if ((uint8_t)sub_1405fd960(v9, a3->f0x4_32) == 0) goto continue_b3;
            v10 = VCALL(v9, 9)(v9, a2, a3, 0);
            if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                v5 = (v10 & 0xffffffffffffff00) | 1;
                break;
            }
        continue_b3:
            v8 = v8 + 8;
            if (v7 == v8) {
                v5 = v2;
                break;
            }
        }
    }
    if (a4 == -1) {
        return (uint8_t)v5 & 1;
    }
    v11 = (struct s_145334920_32 *)a1->f0x28_64;
    if (v11->f0x118_16 <= a4) {
        return (uint8_t)v5 & 1;
    }
    v12 = *(ptr_u *)(v11->f0x110_64 + ((uint64_t)a4 << 3));
    if (v12 == NULL) {
        return (uint8_t)v5 & 1;
    }
    v13 = (struct s_145334920_37 *)v12->f0x10_64;
    v14 = v13->f0xb4_32;
    if (v14 == 0) {
        return (uint8_t)v5 & 1;
    }
    v15 = (void *)v13->f0xb8_64;
    v16 = (uint64_t)v14 << 3;
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)(v15 + v17);
        v19 = v5;
        if (__builtin_expect(!!((uint8_t)sub_1405fd960(v18, a3->f0x4_32) != 0), 0)) {
            v19 = (v19 & 0xffffffffffffff00) | ((uint8_t)v5 | ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 9))(v18, a2, a3, 0));
        }
        v17 = v17 + 8;
        v5 = v19;
        if (v16 == v17) break;
    }
    return (uint8_t)v5 & 1;
}

int32_t sub_145334a50(uint32_t a1, void *a2, uint64_t a3, struct s_145334a50_3 *a4)
{
    uint64_t v1, v2, v3, v5, v6;
    struct class_1463978c0 *v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(a2 + v3);
            if ((uint8_t)sub_1405fd960(v4, a4->f0x4_32) == 0) goto continue_b3;
            v5 = (uint64_t)v4->vt->vf9;
            if (__builtin_expect(!!(v5 != (uint64_t)class_1463978c0__vf9), 0)) {
                v6 = ((fn_t)v5)(v4, a3, a4, 0);
            } else {
                v6 = class_1463978c0__vf9(v4, a3, a4, 0);
            }
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v6);
        continue_b3:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t class_1463978c0__vf9(struct class_1463978c0 *self, uint64_t a2, void *a3, int64_t a4)
{
    struct s_145334ae0_32 *v1;
    uint32_t v2, v3, v8, v16, v17, v18;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v10, v14, v15;
    struct class_1463952c0 *v9;
    uint32_t v11;

    v1 = *(ptr_u *)&g_147ed56c0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = self->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 8) != v2) goto continue_145334b44;
                if (v9 == NULL) {
                    return 0;
                }
                v10 = (uint64_t)v9->vt->vf9;
                if (v10 != (uint64_t)class_1463952c0__vf9) {
                    return ((fn_t)v10)(v9, a2, a3, a4);
                }
                return class_1463952c0__vf9(v9, a2, a3, a4);
            continue_145334b44:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    } else {
        v11 = v1->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v9 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v9 : (uint64_t)v17) + 8);
            if (v18 == v2) {
                if (v9 == NULL) {
                    return 0;
                }
                v10 = (uint64_t)v9->vt->vf9;
                if (v10 != (uint64_t)class_1463952c0__vf9) {
                    return ((fn_t)v10)(v9, a2, a3, a4);
                }
                return class_1463952c0__vf9(v9, a2, a3, a4);
            }
            if (v18 > v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
    }
    return 0;
}

int8_t class_1463952c0__vf9(struct class_1463952c0 *self, uint64_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v4, v8;
    struct s_145334bd0_32 *v5, *v6;
    uint64_t local_48;

    v1 = self->f0x24_32;
    local_48 = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)self->f0x28_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        v6 = *(ptr_u *)(v2 + v4);
        if ((uint8_t)sub_1405fd960(v6, *(uint32_u *)(a3 + ((int64_t)a4 << 2) + 4)) == 0) goto continue_b3;
        v7 = v6->f0xc_32;
        if (__builtin_expect(!!(v7 == *(uint32_u *)a3), 0)) {
            v5 = v6;
            break;
        }
        v5 = v7 == 0xe4df46d5 ? v6 : v5;
    continue_b3:
        v4 = v4 + 8;
        if (v3 == v4) {
            if (v5 != NULL) break;
            return 0;
        }
    }
    v8 = VCALL(v5, 9)(v5, a2, a3, (uint32_t)a4);
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}
