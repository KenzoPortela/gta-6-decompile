#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eeb90.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_1455eeb90_0 *sub_1455eeb90(struct s_1455eeb90_0 *a1, struct s_1455eeb90_1 *a2)
{
    struct s_1455eb7d0_1 *v1;
    void *v2;
    uint64_t v3;
    struct s_1455eb7d0_0 *v4;
    uint8_t local_38[24];
    uint64_t shadow_0;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (struct s_1455eb7d0_1 *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 == v2) {
        return a1;
    }
    v3 = ((uint64_t)v2 - (uint64_t)v1) & 0xffffffffffffffe0;
    v4 = (struct s_1455eb7d0_0 *)sub_1456136d0();
    if (v4 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x10_64 = (uint64_t)v4 + v3;
    shadow_0 = (uint64_t)a1;
    *(ptr_u *)local_38 = v4;
    *(ptr_u *)&local_38[8] = v4;
    *(ptr_u *)&local_38[16] = a1;
    do {
        sub_1455eb7d0(v4, v1);
        v4 = ((struct s_1455eb7d0_0 *)(((char *)((void *)v4)) + 32));
        *(ptr_u *)&local_38[8] = v4;
        v1 = ((struct s_1455eb7d0_1 *)(((char *)((void *)v1)) + 32));
    } while (v1 != v2);
    a1->f0x8_64 = (uint64_t)v4;
    return a1;
}
