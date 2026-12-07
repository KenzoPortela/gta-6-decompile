#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e900.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6df0.h"

uint64_t sub_14528e900(struct s_14528e900_0 *a1, uint64_t a2)
{
    void *v1;
    int32_t v2, v6, v8;
    uint64_t v3, v4, v7;
    struct s_14528e900_32 *v5;

    if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
        return 0;
    }
    v1 = (void *)a1 + 24;
    v2 = 0;
    do {
        v3 = (int32_t)v2;
        v4 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v4 != (uint64_t)class_1465a9410__vf2) {
            v5 = (struct s_14528e900_32 *)((fn_t)v4)(a1, v2);
            a2 = (uint32_t)a2;
        } else {
            v5 = v1 + (v3 << 6);
        }
        v6 = (int16_t)v5->f0x3e_16;
        if (v6 != (uint32_t)a2) goto continue_14528e953;
        v7 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v7 != (uint64_t)class_1465a9410__vf2) {
            return ((fn_t)v7)(a1, v2, v6);
        }
        return (uint64_t)v1 + (v3 << 6);
    continue_14528e953:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < a1->f0x8_32);
    return 0;
}
