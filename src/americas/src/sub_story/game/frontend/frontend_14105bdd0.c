#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bea0.h"
#include "americas/src/sub_story/game/control/control_1422f9b00.h"

void sub_14105bdd0(struct s_1422f9b00_0 *a1, struct s_14105bdd0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_14105be70(&local_30);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == local_30), 0)) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        sub_14105be80(&local_34);
        if (__builtin_expect(!!(v1 != local_34), 1)) {
            sub_14105bea0(&local_38);
            if (__builtin_expect(!!(v1 != local_38), 1)) {
                VCALL(a2, 1)(a2, &local_3c);
                sub_14105be90(&local_40);
                if (__builtin_expect(!!(local_3c != local_40), 1)) {
                    return;
                }
            }
            a2->f0x10_8 = 1;
            return;
        }
        v2 = 0;
    }
    sub_1422f9b00(a1, v2);
    return;
}

void sub_14105be70(void *a1)
{
    *(uint32_u *)a1 = 0x8a94b928;
    return;
}

void sub_14105be80(void *a1)
{
    *(uint32_u *)a1 = 0x485c2988;
    return;
}

void sub_14105be90(void *a1)
{
    *(uint32_u *)a1 = 0xb3a30b6a;
    return;
}
