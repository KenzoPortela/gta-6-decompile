#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85d20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/audio/audio_140d86060.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"

void class_146705830::vf16()
{
    struct s_140d85d40_0 *v1;

    v1 = (struct s_140d85d40_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_140d85d40(v1); return;
    }
    return;
}

uint64_t sub_140d85d40(struct s_140d85d40_0 *a1)
{
    struct s_140d85d40_32 *v1, *v12;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint64_t v7, v8, v13;
    struct s_140d85d40_33 *v9;
    struct s_140d85d40_34 *v10;
    bool v11;
    uint64_t local_40;

    sub_140d85ec0(a1);
    sub_140d86060(a1);
    v1 = (struct s_140d85d40_32 *)a1->f0x8_64;
    v2 = v1->f0x28_32;
    v3 = (void *)v1->f0x30_64;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        a1->f0x20_32 = 0;
        return v7;
    }
    v9 = ((struct s_140003340_34 *)(((char *)(v3)) + (v8 + 16)));
    for (;;) {
        sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_40, v9->f0x10_32, 1, 0);
        v10 = (struct s_140d85d40_34 *)local_40;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 18))(v10)   != 0) {
                sub_14487bc70(((struct s_140194660_32 *)(v10)), a1);
            }
        }
        if (v5 != v4) {
            v7 = v5 + 1;
            for (;;) {
                v11 = (uint32_t)v7 == v4;
                if ((uint32_t)v7 >= v4) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto L_b12;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v4;
        } else {
            v7 = v4;
        }
    L_b12:
        v12 = (struct s_140d85d40_32 *)a1->f0x8_64;
        v13 = (uint64_t)((uint32_t)v7 >> 4) * 400 + (uint64_t)v3 + (uint64_t)((uint32_t)v7 & 0xf) * 24;
        v9 = (struct s_140d85d40_33 *)(v13 + 16);
        if (v13 == (uint64_t)(v12->f0x28_32 & 0xfffffff) * 400 + v12->f0x30_64) break;
        v5 = v7;
    }
    a1->f0x20_32 = 0;
    return v7;
}

void sub_140d85ec0(void *a1)
{
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)a1 + 40)))->vf3(); return;
}
