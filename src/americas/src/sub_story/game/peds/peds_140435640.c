#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/task/ai_143c8c300.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

void sub_140435640(struct s_140435660_0 *a1)
{
    sub_140435660(a1);
    sub_1404356d0(a1); return;
}

void sub_140435660(struct s_140435660_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4;
    void *v5;

    v1 = a1->f0xb04_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 12;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0xb08_64;
        v6 = *(uint32_u *)(v5 + v2);
        if (v6 == 0) goto continue_b3;
        if ((uint8_t)sub_144db7770(v6) != 0) {
            sub_143c8c460(v3, v5, (uint8_t)v4);
            v3 = a1->f0xb04_32;
        }
    continue_b3:
        v4 = v4 + 1;
        v2 = v2 + 36;
    } while (v4 < v3);
    return;
}

void sub_1404356d0(struct s_1404356d0_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4;
    void *v5;

    v1 = a1->f0xb04_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 4;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0xb08_64;
        v6 = *(uint32_u *)(v5 + v2);
        if (v6 == 0) goto continue_b3;
        if ((uint8_t)sub_144db7770(v6) != 0) {
            sub_143c8c440(v3, v5, (uint8_t)v4);
            v3 = a1->f0xb04_32;
        }
    continue_b3:
        v4 = v4 + 1;
        v2 = v2 + 36;
    } while (v4 < v3);
    return;
}
