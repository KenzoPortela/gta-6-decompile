#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355c00.h"

uint64_t class_1465bbed0::sub_140435940(uint64_t a2)
{
    uint64_t v1;
    struct s_140435940_32 *v2;

    v1 = sub_140435990(this->f0xc_32, ((void *)(this->f0x10_64)), a2);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_140435940_32 *)this->f0x38_64;
        return sub_140355c00(v2->f0x24_32, ((void *)(v2->f0x28_64)), a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_140435990(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 3;
    v2 = ((char *)(a2)) + v1;
    if (a1 == 0) {
        return a2 != v2;
    }
    do {
        if (*(uint64_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}
