#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a08d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void class_146367fc0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_1415a08d0_32 *v3;
    uint64_t v7;

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = sub_144dd79f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
            if (v7 != 0) {
                sub_1415a0960(((struct s_1415a0960_0 *)(v7 + 560)), this->f0xc_8, this->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1415a0960(struct s_1415a0960_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint8_t local_2c[20];

    if (a2 == 0) {
        return;
    }
    sub_1408490d0(local_2c);
    if (a2 != 1) {
        if (a2 != 2) {
            if (a2 != 4) {
                *(uint32_u *)local_2c = 5;
                v1 = 5;
            } else {
                *(uint32_u *)local_2c = 6;
                v1 = 6;
            }
        } else {
            *(uint32_u *)local_2c = 3;
            v1 = 3;
        }
    } else {
        *(uint32_u *)local_2c = 2;
        v1 = 2;
    }
    if (v1 > (int32_t)a1->f0x1d8_32) {
        a1->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1f0_32 = a3;
        a1->f0x1e8_32 = *(uint32_u *)&local_2c[16];
        *(uint128_u *)&a1->f0x1d8_32 = *(uint128_u *)local_2c;
    }
    return;
}
