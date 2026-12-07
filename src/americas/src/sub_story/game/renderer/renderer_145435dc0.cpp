#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145435dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145435f90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1461d2350::vf5()
{
    struct s_145435dc0_32 *v1;
    uint32_t v2, v5;
    struct s_145435dc0_33 *v3;
    uint16_t v4;
    int32_t v6;

    if (this->f0x20_16 == 0) {
        this->f0x48_64 = 0;
        this->sub_145435e90(); return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
        v4 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4);
        v5 = ~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32;
        ((void (*)(FD_ANYARGS))sub_145435e40)(v5 != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64, (uint8_t)v5);
        v6 = v2 + 1;
        if (v6 < v1->f0x10_16) {
            v2 = v6;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    this->f0x48_64 = 0;
    this->sub_145435e90(); return;
}

void sub_145435e40(struct s_145435e40_0 *a1)
{
    struct s_145435e40_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_145435e40_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = ((uint32_t)a1->f0x1e_16 & 0xffffffbd) | 0x40;
        a1->f0x1e_16 = v2;
        ((void (*)(FD_ANYARGS))sub_140260530)(v1, v2);
        v3 = (struct s_145435e40_32 *)a1->f0x0_64;
        VCALL(v3, 30)(v3);
    }
    a1->f0x1e_16 = 0;
    return;
}

void class_1461d2350::sub_145435e90()
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v12;
    uint64_t v2, v3, v7, v13, v15, v16, v17;
    struct s_145435e90_32 *v4;
    void *v5;
    uint32_t v6, v8, v10, v11;
    struct s_145435e90_33 *v9;
    int32_t v14;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = this->f0x20_16;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    if (v1 != 0) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14758fc30));
        v5 = (void *)v4->f0x28_64;
        v6 = v4->f0x30_32;
        v7 = v4->f0x0_64;
        v8 = v4->f0x8_32;
        v9 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = *(uint16_u *)(v9->f0x8_64 + ((uint64_t)v10 << 3) + 4);
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v12 << 2)) & v6) == 0) {
                v13 = v12 * v8 + v7;
            } else {
                v13 = 0;
            }
            v14 = v10 + 1;
            *(uint64_u *)(v3 + ((uint64_t)v11 << 3)) = v13;
            if (v14 < v9->f0x10_16) {
                v10 = v14;
            } else {
                v10 = 0;
                v9 = NULL;
            }
            v15 = v11 + 1;
            if (((v9 != NULL) | (v10 != 0)) != 0) {
                v11 = v15;
            } else {
                break;
            }
        }
        if (v11 != -1) {
            v16 = v15 << 3;
            do {
                sub_145435f90(((struct class_146629d10 *)(this)), ((void *)(v3)));
                v3 = v3 + 8;
                v16 = v16 - 8;
            } while (v16 != 0);
        }
    }
    v17 = this->f0x18_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return;
}
