#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

int32_t sub_145614a40(struct s_145614a40_0 *a1, struct s_145614a40_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    ((int32_t (*)(FD_ANYARGS))sub_1455dd264)((void *)a1 + 16);
    v1 = (void *)sub_1456136d0();
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    v2 = sub_1455deaf4(16);
    if ((int32_t)v2 >= 0) {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(v1 + v3) != 0);
        sub_1455ea610((void *)a1 + 24, v1, v3);
    }
    sub_145613720();
    if ((void *)&a1->f0x38_8 == a2) {
        v4 = a2->f0x18_64;
    } else {
        if (a1->f0x50_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x38_64, 0);
        }
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 15;
        a1->f0x38_8 = 0;
        *(uint128_u *)&a1->f0x38_8 = *(uint128_u *)a2;
        *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)&a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 15;
        a2->f0x0_8 = 0;
        v4 = 15;
    }
    if (v4 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x0_64, 0);
    }
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    return v2;
}
