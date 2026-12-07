#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124c980.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_14124c980(uint32_t a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    sub_14124c9c0(sub_144f61f30(local_1c) + 1208, a1, a2); return;
}

void sub_14124c9c0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v8, v11;
    void *v2, *v3, *v4, *v5, *v7;
    uint32_t v6, v9, v10;

    v1 = sub_1429ccda0((uint32_t)a2, a3);
    if (a2 > 9) {
        return;
    }
    v2 = a1 + ((int64_t)a2 << 4);
    v3 = v2 + 8;
    v4 = *(ptr_u *)v3;
    v5 = v2 + 4;
    v6 = *(uint32_u *)v5;
    v7 = v4 + ((uint64_t)v6 << 2);
    while ((uint64_t)v7 > (uint64_t)v4) {
        v7 = v7 - 4;
        if (*(uint32_u *)v7 == (uint32_t)v1) {
            return;
        }
    }
    if (v6 != *(uint32_u *)v2) {
        v8 = v6;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = *(uint32_u *)v5;
        if (v10 != 0) {
            memcpy(v4, *(uint64_u *)v3, (uint64_t)v10 << 2);
        }
        v11 = *(uint64_u *)v3;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)v3 = v4;
        *(uint32_u *)v2 = v9;
        v8 = *(uint32_u *)v5;
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)v5 = (uint32_t)v8 + 1;
    *(uint32_u *)(v4 + (v8 << 2)) = v1;
    return;
}
