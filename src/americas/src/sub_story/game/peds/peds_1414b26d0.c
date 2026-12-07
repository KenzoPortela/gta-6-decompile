#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b26d0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int32_t sub_1414b26d0(struct s_1414b26d0_0 *a1, int32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v5, v6, v11;
    void *v2;
    uint64_t v7, v12;
    struct s_1414b26d0_32 *v8;
    struct s_1414b26d0_33 *v9;
    struct s_1414b26d0_34 *v10;

    v1 = a1->f0x2940_32;
    v2 = (void *)a1->f0x2948_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (rbx & 0xffffffffffffff00) | 1;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    do {
        v9 = (struct s_1414b26d0_33 *)v8->f0x8_64;
        if ((int32_t)v9->f0x10_32 >= a2) {
            if ((v9->f0x14_8 & 1) != 0) {
                if ((uint8_t)sub_144e7ac10((void *)v9 + 8) != 0) {
                    v10 = (struct s_1414b26d0_34 *)sub_1414b2840(v9->f0x4_32);
                    if (v10 != NULL && v10->f0x68_32 == 5) goto L_b13;
                }
            }
            return 0;
        }
    L_b13:
        if (v4 == v3) {
            v11 = v3;
            goto continue_b18;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (__builtin_expect(!!(v11 == v3), 1)) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b18:
        v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
        v8 = (struct s_1414b26d0_32 *)(v12 + 16);
        v4 = v11;
    } while (v12 != (uint64_t)(a1->f0x2940_32 & 0xfffffff) * 272 + a1->f0x2948_64);
    return v6;
}

void *sub_1414b2840(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}
