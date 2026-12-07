#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258d670.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

void sub_14258d670(struct s_14258d670_0 *a1)
{
    uint32_t v1, v3;
    int64_t v2, v4, v6, v7, v8;
    bool v5, v9;
    uint64_t local_28;

    a1->f0xbbe8_8 = 1;
    SetEvent(a1->f0x0_64);
    v1 = ((uint32_t)a1->f0xbbf0_64 >> 7) & 0xffffff;
    v2 = a1->f0xbbf0_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2 < 4294967296) {
            pause();
            v2 = a1->f0xbbf0_64;
        } else {
            v4 = atomic_cas64((uint64_t)&a1->f0xbbf0_64, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) {
                return;
            }
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = a1->f0xbbf0_64;
    local_28 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&a1->f0xbbf0_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) {
                return;
            }
            local_28 = v7;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 0xbbf0, 1, &local_28) != 0) {
                return;
            }
            v7 = local_28;
        }
    }
}
