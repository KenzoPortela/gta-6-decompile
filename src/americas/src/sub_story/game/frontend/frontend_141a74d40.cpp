#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a74d40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_1465d0b40::vf4()
{
    struct s_141a74d40_32 *v1;
    struct s_141a74d40_33 *v2, *v8;
    uint32_t v3, v9, v15;
    void *v4, *v10;
    uint64_t v5, v6, v11, v12;
    struct s_141a74d40_34 *v7;
    struct s_141a74d40_35 *v13;
    struct s_141a74d40_36 *v14;

    v1 = (struct s_141a74d40_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141a74d40_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b22;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xb29ebe07)   != 0) break;
            }
            v6 = v6 + 8;
            if (v5 == v6) goto continue_b22;
        }
    L_b6:
        v1 = (struct s_141a74d40_32 *)this->f0x10_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return (uint64_t)v1;
        }
        v8 = (struct s_141a74d40_33 *)v1->f0x20_64;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b19;
            v10 = (void *)v8->f0x10_64;
            v11 = (uint64_t)v9 << 3;
            v12 = 0;
            do {
                v13 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if (v13 == NULL) goto continue_b18;
                v1 = (struct s_141a74d40_32 *)VCALL(v13, 0)(v13, 0x24e7293a);
                if ((uint8_t)(uint64_t)v1 == 0) goto continue_b18;
                if (v7 == NULL) {
                    return (uint64_t)v1;
                }
                v14 = (struct s_141a74d40_36 *)this->f0x8_64;
                v1 = (struct s_141a74d40_32 *)sub_141a74e70(v14->f0x14_32, ((void *)(v14->f0x18_64)), ((struct s_1400704c0_1 *)(v13->f0x20_64)));
                if (v1 == NULL || (*(uint8_t *)(((char *)((void *)v1)) + 16) == 0 && *(uint32_u *)v1 == v7->f0x48_32)) {
                    return (uint64_t)v1;
                }
                sub_141a74ec0(((struct s_141a74ec0_0 *)(v7)), *(uint32_u *)(((char *)((void *)v1)) + 20), ((char *)((void *)v1)) + 24);
                v15 = *(uint32_u *)v1;
                v7->f0x48_32 = v15;
                return v15;
            continue_b18:
                v12 = v12 + 8;
            } while (v11 != v12);
        continue_b19:
            v8 = (struct s_141a74d40_33 *)v8->f0x28_64;
        } while (v8 != NULL);
        return (uint64_t)v1;
    continue_b22:
        v2 = (struct s_141a74d40_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v7 = NULL;
            goto L_b6;
        }
    }
}

void *sub_141a74e70(uint32_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    void *v1;
    uint64_t v2;
    struct class_146600350 *v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 4;
        for (;;) {
            v3 = ((struct class_146600350 *)(*(ptr_u *)a2));
            if (v3 == NULL) break;
            if ((uint8_t)sub_14519fae0(v3, a3) != 0) break;
            if (v2 == 16) {
                return NULL;
            }
            a2 = ((char *)(a2)) + 16;
            v2 = v2 - 16;
        }
        v1 = *(ptr_u *)(((char *)(a2)) + 8);
    }
    return v1;
}

void sub_141a74ec0(struct s_141a74ec0_0 *a1, float a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x24_f32 = f32_fma(-(float)(int32_t)((uint32_t)v2 & 0x7fff), f32_fma(a2, 3.051851e-5f, -3.051851e-5f), a2);
    a1->f0x28_32 = *(uint32_u *)a3;
    return;
}
