#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_143ced9e0.h"

void sub_1453de6c0(struct s_1453de6c0_0 *a1, struct s_1453de6c0_1 *a2, void *a3)
{
    struct s_1453de6c0_32 *v1;
    int32_t v2;
    struct s_1453de6c0_33 *v3, *v17;
    uint32_t v4, v5, v16, v18, v19, v22, v24, v27, v30;
    uint64_t v6, v9, v10, v12, v15, v20, v21, v25, v26;
    void *v7, *v8, *v11, *v13, *v14, *v23, *v28, *v29, *v31, *v32;
    uint64_t local_58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1453de6c0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (v2 < 1) {
            return;
        }
        v3 = (struct s_1453de6c0_33 *)v1->f0x0_64;
        v4 = v2;
        do {
            local_48 = 0x3f800000;
            v5 = v3->f0x4_32;
            if (v5 == 0x98e1750c) {
                v6 = v3->f0x0_32;
                v7 = *(ptr_u *)a3;
                local_58 = (uint64_t)&local_48;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v7, 5))(a3, 0x98e1750c, v6)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v8 = (void *)a2->f0x28_64;
                v9 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v8 + v9 + 64) & 7) == 0) goto continue_b49;
            } else if (v5 == 0x7aaa9f60) {
                v10 = v3->f0x0_32;
                v11 = *(ptr_u *)a3;
                local_58 = (uint64_t)&local_48;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 5))(a3, 0x7aaa9f60, v10)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v8 = (void *)a2->f0x28_64;
                v9 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v8 + v9 + 65) & 7) == 0) goto continue_b49;
            } else {
                if (v5 != 0xf791a95f) goto continue_b49;
                v12 = v3->f0x0_32;
                v13 = *(ptr_u *)a3;
                local_58 = (uint64_t)&local_48;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v13, 5))(a3, 0xf791a95f, v12)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v8 = (void *)a2->f0x28_64;
                v9 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v8 + v9 + 64) & 0x70) == 0) goto continue_b49;
            }
            v14 = v8 + v9;
            v15 = v3->f0xa_16;
            v16 = v3->f0x4_32;
            if (v16 != 0x98e1750c) {
                if (!(v16 == 0x7aaa9f60)) {
                    if (v16 != 0xf791a95f) goto continue_b49;
                    v14 = v14 + 16;
                } else {
                    v14 = v14 + 32;
                }
            }
            *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v14;
        continue_b49:
            v3 = (void *)v3 + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    } else {
        if (v2 < 1) {
            return;
        }
        v17 = (struct s_1453de6c0_33 *)v1->f0x0_64;
        v18 = v2;
        do {
            v19 = v17->f0x4_32;
            if (__builtin_expect(!!(v19 == 0x98e1750c), 1)) {
                if ((uint8_t)sub_140047dc0(a2, v17->f0x0_32, &local_48) == 0) goto continue_b14;
                v20 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                if ((*(uint8_t *)(v20 + 64) & 7) == 0) goto continue_b14;
                v21 = v17->f0xa_16;
                v22 = v17->f0x4_32;
                if (v22 == 0x98e1750c) {
                    *(uint128_t *)(a1->f0x0_64 + (v21 << 2)) = *(uint128_t *)v20;
                    goto continue_b14;
                }
                if (__builtin_expect(!!(v22 == 0x7aaa9f60), 0)) {
                    v23 = (void *)(v20 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v21 << 2)) = *(uint128_t *)v23;
                    goto continue_b14;
                }
                v24 = v22;
            } else {
                if (v19 == 0xf791a95f) {
                    if ((uint8_t)sub_140047dc0(a2, v17->f0x0_32, &local_48) == 0) goto continue_b14;
                    v25 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                    if ((*(uint8_t *)(v25 + 64) & 0x70) == 0) goto continue_b14;
                    v26 = v17->f0xa_16;
                    v27 = v17->f0x4_32;
                    if (__builtin_expect(!!(v27 == 0xf791a95f), 1)) {
                        v28 = (void *)(v25 + 16);
                        *(uint128_t *)(a1->f0x0_64 + (v26 << 2)) = *(uint128_t *)v28;
                        goto continue_b14;
                    }
                    if (__builtin_expect(!!(v27 == 0x98e1750c), 0)) {
                        *(uint128_t *)(a1->f0x0_64 + (v26 << 2)) = *(uint128_t *)v25;
                        goto continue_b14;
                    }
                    if (v27 != 0x7aaa9f60) goto continue_b14;
                    v29 = (void *)(v25 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v26 << 2)) = *(uint128_t *)v29;
                    goto continue_b14;
                }
                if (v19 != 0x7aaa9f60) goto continue_b14;
                if ((uint8_t)sub_140047dc0(a2, v17->f0x0_32, &local_48) == 0) goto continue_b14;
                v20 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                if ((*(uint8_t *)(v20 + 65) & 7) == 0) goto continue_b14;
                v21 = v17->f0xa_16;
                v30 = v17->f0x4_32;
                if (__builtin_expect(!!(v30 == 0x7aaa9f60), 1)) {
                    v31 = (void *)(v20 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v21 << 2)) = *(uint128_t *)v31;
                    goto continue_b14;
                }
                if (__builtin_expect(!!(v30 == 0x98e1750c), 0)) {
                    *(uint128_t *)(a1->f0x0_64 + (v21 << 2)) = *(uint128_t *)v20;
                    goto continue_b14;
                }
                v24 = v30;
            }
            if (v24 != 0xf791a95f) goto continue_b14;
            v32 = (void *)(v20 + 16);
            *(uint128_t *)(a1->f0x0_64 + (v21 << 2)) = *(uint128_t *)v32;
        continue_b14:
            v17 = (void *)v17 + 12;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    return;
}
