#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14122d710.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140d6e710.h"
#include "americas/src/sub_story/game/vfx/vfx_141af5500.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146705830::vf44(uint64_t a2)
{
    void *v1, *v3;
    struct s_14122d710_32 *v2;
    uint32_t v4, v8;
    uint64_t v5, v6, v7;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 38) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = (struct s_14122d710_32 *)local_28;
        v3 = (void *)this->f0x98_64;
        if (v3 == NULL) {
            if (v2 == NULL || v2->f0x108_64 == 0) {
                return sub_140249fd0(((struct class_146707380 *)(this)), 1);
            }
            v4 = this->f0x80_32;
            goto L_b5;
        }
    } else {
        v3 = (void *)this->f0x98_64;
        if (v3 == NULL) {
            return sub_140249fd0(((struct class_146707380 *)(this)), 1);
        }
        v2 = NULL;
    }
    VCALL(v3, 5)(v3, a2);
    if (v2 != NULL) {
        return sub_140249fd0(((struct class_146707380 *)(this)), 1);
    }
    v5 = sub_14544ed30(16, 1);
    v6 = sub_14544ed30((uint32_t)v5, 2);
    v7 = sub_14544ed30((uint32_t)v6, 4);
    v4 = (uint32_t)v7 | this->f0x80_32;
L_b5:
    v8 = (uint32_t)sub_14544ed30(8, 32) | v4;
    this->f0x80_32 = v8;
    if (*(uint64_u *)(this->f0x8_64 + 64) != 0) {
        this->f0x80_32 = v8 | (uint32_t)sub_14544ed30(64, 128);
    }
    return sub_14122d840(this);
}

uint64_t class_1466899a0::vf5(uint64_t a2)
{
    this->f0x18_64 = a2;
    return sub_140a21bd0(((char *)((void *)this)) + 56);
}

uint64_t sub_14122d840(struct class_146705830 *a1)
{
    uint64_t v1, v10, v14;
    struct s_141af5670_0 *v2;
    struct s_14122d840_32 *v3;
    struct s_14122d840_33 *v4, *v13;
    uint32_t v5, v7, v8, v9, v12;
    void *v6;
    struct s_14122d840_34 *v11;
    uint64_t local_40;

    v1 = sub_145227d40(((struct class_1463cda20 *)(a1->f0x48_64)), &local_40);
    v2 = (struct s_141af5670_0 *)local_40;
    if (v2 == NULL) {
        return v1;
    }
    v1 = sub_1451011c0(a1, &local_40);
    v3 = (struct s_14122d840_32 *)local_40;
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_14122d840_33 *)v3->f0x8_64;
    v5 = v4->f0x28_32;
    v6 = (void *)v4->f0x30_64;
    v7 = v5 << 4;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    } else {
        v8 = 0;
    }
    v1 = (uint64_t)(v5 & 0xfffffff) * 400;
    v10 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (v10 == v1) {
        return v1;
    }
    v11 = ((struct s_140003340_34 *)(((char *)(v6)) + (v10 + 16)));
    for (;;) {
        v12 = v11->f0x10_32;
        if (v12 != 0) {
            sub_141af5670(v2, v12, ((struct class_1463cd890 *)(a1)));
        }
        if (v8 == v7) {
            v1 = v7;
        } else {
            v1 = v8 + 1;
            for (;;) {
                if ((uint32_t)v1 >= v7) {
                    if ((uint32_t)v1 == v7) {
                        v1 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)v1 >> 4) * 400 + ((uint32_t)v1 & 0xf)))) break;
                v1 = (uint32_t)v1 + 1;
            }
        }
        v13 = (struct s_14122d840_33 *)v3->f0x8_64;
        v14 = (uint64_t)((uint32_t)v1 >> 4) * 400 + (uint64_t)v6 + (uint64_t)((uint32_t)v1 & 0xf) * 24;
        v11 = (struct s_14122d840_34 *)(v14 + 16);
        if (v14 == (uint64_t)(v13->f0x28_32 & 0xfffffff) * 400 + v13->f0x30_64) break;
        v8 = v1;
    }
    return v1;
}
