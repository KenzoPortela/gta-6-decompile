#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145639f40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"
#include "americas/src/sub_story/game/task/ai_14565e820.h"

void sub_145639f40(struct s_145639f40_0 *a1)
{
    void *v1, *v2;
    struct s_145614d00_0 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    while (v2 != v1) {
        if (*(uint64_u *)(v2 + 8) != 0) {
            sub_145613720();
        }
        v3 = *(ptr_u *)(v2 + 32);
        if (v3 != NULL) {
            sub_145614d00(v3);
        }
        v2 = v2 + 48;
    }
    _Mtx_destroy_in_situ((void *)a1 + 24);
    if (a1->f0x0_64 != 0) {
        sub_145613720();
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    return;
}

uint64_t sub_145639fc0(struct s_145639fc0_0 *a1)
{
    struct s_14565e870_0 *v1;
    struct s_145639fc0_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_145639fc0_33 *v5;
    struct s_145639fc0_34 *v8;

    if (a1->f0xf8_64 != 0) {
        sub_1455dda38();
    }
    v1 = (struct s_14565e870_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_14565e820(v1);
    }
    sub_145639f40((void *)a1 + 144);
    v2 = (struct s_145639fc0_32 *)a1->f0x88_64;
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
    v5 = (struct s_145639fc0_33 *)a1->f0x78_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = (struct s_145639fc0_34 *)a1->f0x68_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
            }
        }
    }
    return _Mtx_destroy_in_situ((void *)a1 + 8);
}
