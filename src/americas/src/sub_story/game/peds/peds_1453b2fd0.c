#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_1453b2fd0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1453b2fd0_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v9;
    uint32_t v4, v8, v10, v11;
    uint8_t v5;
    void *v6;

    v1 = (struct s_1453b2fd0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = sub_144e92640((void *)v1 + 288, 2);
    if (__builtin_expect(!!((uint32_t)v2 == -1), 1)) {
        return 0 & 1;
    }
    v3 = v1->f0x1a4_32;
    if (__builtin_expect(!!(v3 < 1), 0)) {
        v4 = __clobbered_r8;
        v5 = v2;
    } else {
        v6 = (void *)v1 + 424;
        v7 = v3;
        v4 = __clobbered_r8;
        do {
            v8 = *(uint32_u *)v6 ^ (uint32_t)v2;
            if (v8 > 255) {
                v5 = v8;
                goto continue_b8;
            }
            v9 = *(uint32_u *)(v6 + 4);
            v10 = (uint32_t)v9 & 0x7fffffff;
            if (v10 != 0x4b9809a6) {
                v5 = v9;
                v4 = v10;
                goto continue_b8;
            }
            if (v9 < 0) {
                v5 = v9;
                v4 = v10;
                goto L_b12;
            }
            v11 = *(uint32_u *)(v6 + 8);
            v5 = (v11 >> 24) & 1;
            v4 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)!((v11 >> 8) & 1);
            goto L_b12;
        continue_b8:
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
L_b12:
    if (a3 != 0) {
        if (((~a2 | v5) & 1) != 0) {
            return (v5 ^ 1) & 1;
        }
    } else if (a2 == 0) {
        return 1 & 1;
    }
    return (uint8_t)v4 & 1;
}
