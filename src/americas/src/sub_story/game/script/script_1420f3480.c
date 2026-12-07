#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"

int8_t sub_1420f3480(void *a1, void *a2)
{
    struct s_1420f3480_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v7;
    struct s_1420f3480_33 *v6;
    void *v8;

    *(uint128_t *)a2 = 0;
    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, *(uint64_u *)a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(v2 + 72);
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x58000) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f6e8;
    v7 = v5 & 0x7fff;
    v8 = (void *)v6->f0x0_64;
    if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(v8 + v7 * v6->f0x8_32);
        return 1;
    }
    return 0;
}
