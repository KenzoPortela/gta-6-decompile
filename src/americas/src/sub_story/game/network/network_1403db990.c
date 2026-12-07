#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db990.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"

void *class_146481d30__vf22(struct class_146481d30 *self, struct s_1403db990_1 *a2)
{
    struct s_1403db990_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_1403db990_32 *)self->f0x98_64;
    v2 = v1->f0x8c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 != 0) {
                return v6;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v6 = (void *)class_14647c600__vf22((struct class_14647c600 *)self, local_58);
    return v6;
}
