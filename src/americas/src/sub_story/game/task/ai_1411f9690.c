#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411f9690.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1411f9690(uint32_t a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    sub_1411f96d0(sub_144f61f30(local_1c) + 1208, a1, a2); return;
}

void sub_1411f96d0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8;
    void *v2, *v3, *v5, *v7, *v9;
    uint32_t v4;

    v1 = sub_1429ccda0((uint32_t)a2, a3);
    if (a2 > 9) {
        return;
    }
    v2 = a1 + ((int64_t)a2 << 4);
    v3 = v2 + 4;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(v2 + 8);
    v6 = (uint64_t)v5 + ((uint64_t)v4 << 2);
    v7 = v5;
    while (*(uint32_u *)v7 != (uint32_t)v1) {
        v7 = v7 + 4;
        if ((uint64_t)v7 >= v6) {
            return;
        }
    }
    v8 = v4 - 1;
    v9 = v5 + (v8 << 2);
    if (v9 != v7) {
        *(uint32_u *)v7 = *(uint32_u *)v9;
        v8 = *(uint32_u *)v3 - 1;
    }
    *(uint32_u *)v3 = v8;
    return;
}
