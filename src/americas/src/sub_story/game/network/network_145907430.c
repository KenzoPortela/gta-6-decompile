#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ea240.h"

int8_t sub_145907430(struct class_146522430 *a1, struct s_145907430_1 *a2, struct s_145907430_2 *a3)
{
    struct s_145907430_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v6;
    struct s_145907430_33 *v5;

    v1 = (struct s_145907430_32 *)sub_145907530(a1->f0x1d30_64, (uint8_t)a1->f0x1d60_32, a3->f0x204_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        v2 = a2->f0x380_16;
        a2->f0x380_16 = v2 & 0xfffb;
        v3 = a2->f0x370_32;
        if (((uint8_t)(v2 & v3) & 1) != 0) {
            v1 = (struct s_145907430_32 *)(uint64_t)v2;
        } else {
            v4 = (v2 | v3) & 2;
            if ((uint8_t)(v4 >> 1) != 1) {
                return 0;
            }
            v1 = (struct s_145907430_32 *)(uint64_t)(v4 >> 1);
        }
    }
    if ((a1->f0x839_8 & 8) != 0) {
        if (__builtin_expect(!!(1e-6f > a3->f0x204_f32), 0)) {
            return 0;
        }
    }
    v5 = (struct s_145907430_33 *)a1->f0x828_64;
    if (v5 == NULL) {
        return 1;
    }
    v6 = v5->f0x9c_32;
    v1 = (struct s_145907430_32 *)sub_1450ea240(v6);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 1;
    }
    v1 = (struct s_145907430_32 *)sub_144fa1860(v6);
    if ((v1->f0xe6c_8 & 1) != 0) {
        v1 = (struct s_145907430_32 *)sub_141c22070(a3->f0x1c4_32, v5);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v1 = (struct s_145907430_32 *)a1->f0x1d30_64;
            if (a3->f0x204_f32 > v1->f0x360_f32) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_145907530(struct s_145907530_0 *a1, uint8_t a2, float a3)
{
    uint64_t rax;
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x218_f32 > a3), 0)) {
        if (__builtin_expect(!!(a1->f0x190_8 != 0), 0)) {
            return 0;
        }
    } else {
        v1 = a3 > a1->f0x21c_f32;
        if (__builtin_expect(!!(v1 == a1->f0x190_8), 0)) {
            return 0;
        }
        rax = (rax & 0xffffffffffffff00) | v1;
    }
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        if (a1->f0x178_f32 > a3) {
            return 0;
        }
    }
    return 1;
}
