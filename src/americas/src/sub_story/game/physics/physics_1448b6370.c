#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b6370.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"

void sub_1448b6370(struct s_1448b6370_0 *a1, struct s_1448b6370_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9;
    uint32_t v2, v7;
    uint64_t v4, v8, v10, v11;

    v1 = (void *)a1->f0x78_64;
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v1 + v4;
        v3 = v1;
        while (*(uint64_u *)v3 != (uint64_t)a2) {
            if (v4 == 8) {
                v3 = v5;
                break;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
    }
    v6 = (void *)a1->f0x48_64;
    v7 = a1->f0x44_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = v6 + v8;
        while (*(uint64_u *)v6 != (uint64_t)a2) {
            if (v8 == 8) {
                v6 = v9;
                break;
            }
            v6 = v6 + 8;
            v8 = v8 - 8;
        }
    }
    v10 = a2->f0x48_64;
    *(uint64_u *)(v1 + (((uint64_t)v3 - (uint64_t)v1) & 0x7fffffff8)) = v10;
    v11 = a1->f0x48_64;
    *(uint64_u *)(v11 + (((uint64_t)v6 - v11) & 0x7fffffff8)) = v10;
    return;
}
