#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613c80.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145614060.h"

void sub_145613c80(void *a1, uint8_t a2, void *a3)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(8, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    *(uint64_u *)v1 = 0;
    if (v1 != a3) {
        v2 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
        v3 = *(ptr_u *)v1;
        *(uint64_u *)v1 = v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
            sub_145613720();
        }
    }
    if ((int32_t)sub_1455dda98(*(uint64_u *)a1, a2, v1, ((uint64_t)(sub_145614060))) > -1) {
        v4 = *(ptr_u *)a3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0);
            sub_145613720();
        }
    } else {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 0);
            sub_145613720();
        }
        sub_145613720();
        v6 = *(ptr_u *)a3;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 0);
            sub_145613720();
        }
    }
    return;
}
