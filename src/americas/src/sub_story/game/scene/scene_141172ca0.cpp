#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141172ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

void class_146396d00::vf5(struct s_140001440_32 *a2, uint64_t a3, void *a4)
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    uint64_t v3;

    v1 = (struct class_146393b60 *)this->f0x8_64;
    if (v1 != a4) {
        if (((a4 != NULL) | (a2 == NULL)) == 0) {
            sub_142ec83b0(a2); return;
        }
    } else {
        this->f0x2be_8 = this->f0x2be_8 | 0x60;
        v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v3 = v1->vt->vf1__purecall(v1);
        sub_140daacb0(v2, (uint32_t)v3);
    }
    if (a4 == NULL) {
        return;
    }
    sub_141172d20(((struct s_141172d20_0 *)(((char *)(a4)) + 400))); return;
}

uint64_t sub_141172d20(struct s_141172d20_0 *a1)
{
    struct s_141172d20_32 *v1;
    struct s_141172d20_33 *v2;
    uint64_t v3, v10, v11, v12, v13;
    uint32_t v4, v5, v7, v8, v9;
    void *v6;
    bool v14;

    v1 = (struct s_141172d20_32 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141172d20_33 *)sub_144e59150(v1->f0x9c_32);
    if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
        v3 = sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0);
        if ((uint8_t)v3 == 0) {
            if ((v2->f0x2b_8 & 2) != 0) goto L_141172d98;
            return v3;
        }
    }
    if ((v2->f0x2b_8 & 2) == 0) {
        return sub_141db4130(a1, 1);
    }
L_141172d98:
    v4 = v1->f0xe8_32 & 0x3c0000;
    if (v4 != 0x180000) {
        return v4;
    }
    sub_141db4130(a1, 0);
    v5 = a1->f0x30_32;
    v6 = (void *)a1->f0x40_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v1 = (struct s_141172d20_32 *)((uint64_t)(v8 >> 4) * 272);
    v11 = (uint64_t)v1 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        return (uint64_t)v1;
    }
    v12 = v10 + 16;
    v13 = v11 + 16;
    do {
        sub_142ec8410(((struct s_142ec8410_0 *)(a1)), *(uint32_u *)(((char *)(v6)) + v13), 0);
        if (v8 == v7) {
            v1 = (struct s_141172d20_32 *)(uint64_t)v7;
            goto continue_b22;
        }
        v1 = (struct s_141172d20_32 *)(uint64_t)(v8 + 1);
        for (;;) {
            v14 = (uint32_t)(uint64_t)v1 == v7;
            if ((uint32_t)(uint64_t)v1 >= v7) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 272 + ((uint32_t)(uint64_t)v1 & 0xf)))) goto continue_b22;
            v1 = (struct s_141172d20_32 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
        }
        v1 = (struct s_141172d20_32 *)(uint64_t)v7;
    continue_b22:
        v13 = (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 272 + (uint8_t)((uint32_t)(uint64_t)v1 << 4) + 16;
        v8 = (uint32_t)(uint64_t)v1;
    } while (v13 != v12);
    return (uint64_t)v1;
}
