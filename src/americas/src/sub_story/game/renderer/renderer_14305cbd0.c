#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14305cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14305cbd0(struct class_1463bf710 *a1, void *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5;
    struct s_14305cbd0_35 *v6;
    void *v9;

    sub_144ecf9d0(a1);
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v1 = a1->f0x158_32;
        if (v1 == 0) {
            v2 = 0;
            sub_140ecd880(a1, v2);
            sub_144ecf9b0(); return;
        }
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 348);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b15;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_b15;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b15;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b15;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b15;
            if (sub_144de6230(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156)) != (uint64_t)a2) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        continue_b15:
            v3 = v3 + 1;
        } while (v3 < v1);
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x420_f32 = a1->f0x420_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if ((uint8_t)sub_141a8b6e0(a1, 20.0f) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = 8;
    }
    sub_140ecd880(a1, v2);
    sub_144ecf9b0(); return;
}
