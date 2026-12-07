#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/network/network_1451c4400.h"

void sub_140301580(struct s_140301580_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_1451c4400_0 *v2;

    v1 = a5;
    v2 = (struct s_1451c4400_0 *)sub_140301600(a1->f0x0_32, a2);
    v3 = sub_140301640(a1->f0xb0_64, a1->f0xb8_16, a3);
    if (v2 != NULL) {
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)sub_1450af3b0(v2, a3) != 0) {
                sub_1451c4400(v2, a3, a4, v1); return;
            }
        }
    }
    return;
}

void *sub_140301600(uint32_t a1, uint32_t a2)
{
    struct s_140301600_32 *v1;

    v1 = (struct s_140301600_32 *)sub_144fdf400(a2);
    if (v1 == NULL) {
        return *(ptr_u *)(sub_1450af3f0(a1) + 8);
    }
    return sub_1450af530(v1->f0x6920_64, v1->f0x6930_64);
}

int8_t sub_140301640(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_140301640_32 *v1;
    float v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (struct s_140301640_32 *)sub_1403016a0(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x24_f32;
        v3 = (uint32_t)f32_to_i64_trunc(v2 * 1000.0f) + v1->f0x20_32;
        v4 = *(uint32_u *)&g_14abbef40;
        v5 = (v3 > v4) & (v2 >= 0.0f) & !(0.0f >= (float)(int64_t)(uint64_t)(v3 - v4) * 0.001f);
    } else {
        v5 = 0;
    }
    return v5;
}

void *sub_1403016a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    for (;;) {
        if (*(uint32_u *)a1 == a3) break;
        if (v1 == 1) {
            a1 = NULL;
            break;
        }
        a1 = a1 + 48;
        v1 = v1 - 1;
    }
    return a1;
}
