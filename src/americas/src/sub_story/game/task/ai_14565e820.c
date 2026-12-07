#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14565e820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1456a18b0.h"
#include "americas/src/sub_story/game/network/network_1456a1a20.h"
#include "americas/src/sub_story/game/network/network_1456a1a80.h"
#include "americas/src/sub_story/game/network/network_1456a1ae0.h"

void sub_14565e820(struct s_14565e870_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 16;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    sub_14565e870(a1);
    _Mtx_unlock(v1); return;
}

void sub_14565e870(struct s_14565e870_0 *a1)
{
    struct s_1456a18b0_0 *v1;
    struct s_14565e870_32 *v2;
    uint32_t v3, v4;

    sub_14565e950((void *)a1 + 384);
    sub_14565e950((void *)a1 + 368);
    v1 = (struct s_1456a18b0_0 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    sub_1456a18b0(v1, a1->f0xd8_32);
    sub_1456a1a80(a1->f0x160_64, a1->f0xe0_32);
    sub_1456a1a20(a1->f0x160_64, a1->f0xdc_32);
    sub_1456a1ae0(a1->f0x160_64, a1->f0xe4_32);
    v2 = (struct s_14565e870_32 *)a1->f0x168_64;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 1)(v2);
            }
        }
    }
    return;
}

void sub_14565e950(struct s_14565e950_0 *a1)
{
    struct s_14565e950_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14565e950_32 *)a1->f0x8_64;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}
