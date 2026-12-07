#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613ed0.h"
#include "__w/1/s/Source/Shared/async_helpers.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

int32_t sub_145613ed0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_145613ed0_32 *v1;
    uint64_t v2;
    void *v3, *v8;
    int32_t v4;
    uint32_t v5, v7;
    struct s_145613ed0_33 *v6;
    uint8_t local_38[32];

    v1 = (struct s_145613ed0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v1->f0x0_64 = 0;
    if (v1 != a3) {
        v2 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
        v3 = (void *)v1->f0x0_64;
        v1->f0x0_64 = v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
            sub_145613720();
        }
    }
    v1->f0x8_64 = a2;
    v1->f0x10_64 = a4;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v4 = (uint32_t)sub_1455ddda8(a1, v1, 0, a2, ((uint64_t)(sub_145614330)));
    if (v4 > -1) {
        v5 = 0;
    } else {
        v6 = (struct s_145613ed0_33 *)v1->f0x20_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 1)(v6, v7);
            }
        }
        v8 = (void *)v1->f0x0_64;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        sub_145613720();
        v5 = v4;
    }
    return v5;
}
