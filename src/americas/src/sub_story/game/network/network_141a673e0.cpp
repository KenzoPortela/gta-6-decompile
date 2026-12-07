#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a673e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void *class_1463644a0::vf19(struct s_14004dc20_0 *a2)
{
    void *v1, *v3, *v8;
    uint16_t v2, v7;
    uint64_t v4, v5, v6, v9, v10, v11;

    v1 = (void *)sub_141a67460(this->f0x8_32, a2);
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        do {
            v6 = v5 + 4;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)(((char *)(v3)) + v5) << 2) + 7432) = *(uint32_u *)&g_14abbef40;
            v5 = v6;
        } while (v4 != v5);
    }
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x20_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        for (;;) {
            v11 = v10 + 4;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + v10) << 2) + 7432) = 0;
            if (v9 == v11) break;
            v10 = v11;
        }
    }
    return v1;
}

uint64_t sub_141a67460(uint32_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1452da260_0 *v1;

    v1 = (struct s_1452da260_0 *)sub_144e6ea00(a2, a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1452da260(v1)));
}
