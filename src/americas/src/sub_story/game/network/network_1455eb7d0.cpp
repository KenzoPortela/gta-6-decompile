#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_1455eb7d0_0 *sub_1455eb7d0(struct s_1455eb7d0_0 *a1, struct s_1455eb7d0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = a2->f0x10_64;
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_1455eb7d0_1 *)a2->f0x0_64;
    }
    if (v1 > 15) {
        v2 = v1 | 0xf;
        v3 = v2 > 0x7fffffffffffffff ? 0x7fffffffffffffff : v2;
        v4 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(v3 + 1, 0);
        if (v4 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
            _CxxThrowException(local_28, &g_1467e1988);
        }
        a1->f0x0_64 = (uint64_t)v4;
        memcpy(v4, a2, v1 + 1);
    } else {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        v3 = 15;
    }
    a1->f0x10_64 = v1;
    a1->f0x18_64 = v3;
    return a1;
}
