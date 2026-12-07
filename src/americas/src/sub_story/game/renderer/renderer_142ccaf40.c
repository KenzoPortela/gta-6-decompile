#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void class_146350330__vf19(uint64_t a1, struct s_142ccaf40_1 *a2)
{
    struct s_142ccaf40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142ccaf40_33 *v3;
    void *v6;
    struct s_142ccaf40_34 *v7;
    uint64_t v8, v10, v12;
    int32_t v9, v11;
    struct s_142ccaf40_35 *v13;
    struct s_142ccaf40_37 *v14;

    v1 = (struct s_142ccaf40_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_142ccaf40_34 *)sub_144da10f0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    v8 = v7->f0x3c0_64;
    if (__builtin_expect(!!((v8 >> 46) & 1), 1)) {
        v9 = v7->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v10 << 2) + 850) << 16 == 0x16e0000) {
                    if (((((uint8_t)v8 & 0x20) == 0) | (sub_144f3ea40(v7->f0x650_64, 366) != 0)) == 0) goto L_b12;
                    return;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    if (((uint8_t)v8 & 0x20) == 0) {
        return;
    }
L_b12:
    v11 = v7->f0x3b8_32;
    if (v11 < 1) {
        return;
    }
    v12 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v7 + (v12 << 2) + 850) << 16 == 0x850000) break;
        v12 = v12 + 1;
        if ((uint64_t)v11 == v12) {
            return;
        }
    }
    if (sub_144f3ea40(v7->f0x650_64, 133) != 0) {
        v13 = (struct s_142ccaf40_35 *)sub_144f200a0(v1->f0x68_32);
        if (v13 != NULL) {
            v14 = (struct s_142ccaf40_37 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v13->f0x9c_32) + 1616), 132);
            if (v14 != NULL) {
                v14->f0x9f4_8 = 1;
            }
        }
    }
    return;
}
