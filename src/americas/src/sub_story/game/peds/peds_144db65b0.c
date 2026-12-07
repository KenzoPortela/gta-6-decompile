#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144db65b0.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"

int32_t sub_144db65b0(struct s_144db65b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144db65b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    void *v6;
    uint32_t local_8;

    v1 = (struct s_144db65b0_32 *)a1->f0x8_64;
    v2 = v1->f0x22_16;
    v3 = v1->f0x20_16 - v2;
    v4 = (uint32_t)a3 - v3;
    if ((uint32_t)a3 >= v3) {
        v5 = v1->f0x2c_8;
        v6 = (void *)a1->f0x38_64;
        local_8 = v2;
        a3 = v4;
    } else {
        v5 = v1->f0x2c_8;
        v6 = (void *)a1->f0x28_64;
        local_8 = v3;
    }
    return sub_144db6600(v6, a2, a3, v5, local_8);
}

int32_t sub_144db6600(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    bool v4;
    uint16_t v6;

    v1 = a2 * a5 + a3;
    if (__builtin_expect(!!(a4 != 2), 0)) {
        if (a4 != 1) {
            if (a4 != 4) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(a1 + ((uint64_t)v1 << 2));
            }
            return v2;
        }
        v3 = *(uint8_t *)(a1 + v1);
        v4 = v3 == 255;
        v5 = v3;
    } else {
        v6 = *(uint16_u *)(a1 + ((uint64_t)v1 << 1));
        v4 = v6 == 0xffff;
        v5 = v6;
    }
    return v4 ? 0xffffffff : v5;
}
