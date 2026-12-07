#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144376f90.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t sub_144376f90(struct s_144376f90_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v8;
    void *v2, *v4, *v7;
    int32_t v5, v6;

    v1 = a1->f0x8_64 + 32;
    v2 = (void *)sub_144df3760(a2, *(uint32_u *)v1);
    v3 = VCALL(v2, 2)(v2);
    v4 = (void *)a1->f0x20_64;
    v5 = (uint32_t)v3 + *(uint32_u *)v4;
    *(uint32_u *)v4 = v5;
    v6 = a1->f0x0_32;
    if (v6 >= v5) {
        *(uint32_u *)a1->f0x18_64 = v5;
    } else {
        v7 = (void *)sub_144df3760(a2, *(uint32_u *)v1);
        v8 = VCALL(v7, 3)(v7, v6 - *(uint32_u *)a1->f0x18_64);
        *(uint64_u *)a1->f0x10_64 = v8;
    }
    return v6 < v5;
}
