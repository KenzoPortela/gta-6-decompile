#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989ee0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"

int8_t sub_143989ee0(struct s_143989ee0_0 *a1, int32_t a2)
{
    struct s_143989ee0_32 *v1;
    int32_t v2;

    v1 = (struct s_143989ee0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
    }
    v2 = 0;
    for (;;) {
        if (v2 >= a2) break;
        a1 = (struct s_143989ee0_0 *)a1->f0x80_64;
        if (a1 == NULL) break;
        v1 = (struct s_143989ee0_32 *)a1->f0x18_64;
        v2 = v2 + 1;
        if (v1 != NULL) {
            return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbef18 + 24);
    if (v1 == NULL) {
        return 1;
    }
    return ((v1->f0x4_32 ^ 3) | ~v1->f0x0_32) != 0;
}
