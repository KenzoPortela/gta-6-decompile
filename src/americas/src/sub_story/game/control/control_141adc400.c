#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141adc400.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_141adc400(struct s_141adc410_0 *a1)
{
    sub_141adc410(a1); return;
}

void sub_141adc410(struct s_141adc410_0 *a1)
{
    struct s_141adc410_32 *v1;
    struct s_141adc410_34 *v2, *v6;
    uint32_t v3, v5;
    struct s_141adc410_35 *v4;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141adc410_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 760);
    local_28 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) != 0) {
        sub_140d047a0(v1, &local_30, &local_28, 0);
        v4 = (struct s_141adc410_35 *)local_30;
        if (v4->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v4 + 80);
            v4->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v4, 0);
        sub_140d055a0(&local_30);
        v5 = v2->f0x18_32 - 1;
        v6 = (struct s_141adc410_34 *)__clobbered_rdx;
    } else {
        v5 = v3;
        v6 = v2;
    }
    v2->f0x18_32 = v5;
    if (v5 == 0) {
        sub_140d0a190(v2, v6); return;
    }
    return;
}
