#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db50.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"

void sub_144d9db50(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2, v7;
    void *v3, *v5, *v6;

    v1 = sub_145054f10() + ((uint64_t)a1 << 4);
    v2 = *(uint32_u *)(v1 + 2064);
    v3 = *(ptr_u *)(v1 + 2072);
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    for (;;) {
        v6 = v3 + ((uint64_t)(uint32_t)v4 << 4) + 8;
        if (*(uint64_u *)v6 != 0) {
            sub_144d9dbe0(v6);
        }
        for (;;) {
            v7 = (uint32_t)v4 + 1;
            if (v7 >= v2) {
                if (v7 == v2) {
                    return;
                }
                v4 = v7;
            } else {
                if (*(uint64_u *)(v3 + ((uint64_t)v7 << 4)) != 0) {
                    v4 = v7;
                    break;
                }
                v4 = v7;
            }
        }
    }
}

void sub_144d9dbe0(void *a1)
{
    struct s_144d9dbe0_32 *v1, *v2, *v3, *v5;
    bool v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    do {
        if (v1->f0x74_32 - v1->f0x78_32 + v1->f0x60_8 == 0) {
            v3 = (struct s_144d9dbe0_32 *)v1->f0x18_64;
            v4 = (uint64_t)v1 == *(uint64_u *)a1;
            v5 = v4 ? v3 : v2;
            *(ptr_u *)(v4 ? (uint64_t)a1 : (uint64_t)&v2->f0x18_64) = v3;
            sub_140004390(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
            v1 = v3;
            v2 = v5;
        } else {
            v2 = v1;
            v1 = (struct s_144d9dbe0_32 *)v1->f0x18_64;
        }
    } while (v1 != NULL);
    return;
}
