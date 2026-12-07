#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463fad18::sub_141186fc0(struct s_1400704c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v11;
    uint32_t v5, v8;
    uint128_t v6, v9;
    struct s_141186fc0_32 *v7;
    void *v10, *v14;
    struct s_141186fc0_33 *v12;
    float v13;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = this->f0x10_16;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_58 - v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14503ff50(0.0, 0.0);
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_141186fc0_32 *)(*(ptr_u *)(this->f0x8_64 + (v4 << 3))));
            if (__builtin_expect(!!((uint8_t)sub_1411870f0(((struct class_146600350 *)(v7->f0x0_64)), a2) != 0), 0)) {
                v8 = v5 + 1;
                *(uint32_u *)(v3 + ((uint64_t)v5 << 2)) = v4;
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v7->f0x10_f32), 0, 32);
                if (v7->f0x14_8 != 0) {
                    v5 = v8;
                    break;
                }
                v5 = v8;
            }
            v4 = v4 + 1;
            if (v1 == v4) break;
        }
        v9 = sub_14503ff50(0.0, v6);
        if (v5 == 0) {
            return 0;
        }
        v10 = (void *)this->f0x8_64;
        v11 = 0;
        do {
            v12 = ((struct s_141186fc0_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)(v3 + (v11 << 2)) << 3))));
            v13 = v12->f0x10_f32;
            if (v13 >= as_f32((uint32_t)v9)) {
                v14 = (void *)v12->f0x8_64;
                return VCALL(v14, 4)(v14, a2, v12);
            }
            v11 = v11 + 1;
            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v13), 0, 32);
        } while (v5 != v11);
    }
    return 0;
}
