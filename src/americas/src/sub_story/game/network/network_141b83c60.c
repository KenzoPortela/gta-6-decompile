#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_141b83c60(struct s_141b83c60_0 *a1, void *a2)
{
    int16_t v1, v10;
    void *v2, *v4, *v7, *v8, *v9;
    uint64_t v3, v5, v6, v11, v12;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v6 = 0;
            for (;;) {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v2 + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    *(uint64_u *)v8 = 0;
                }
                v6 = v6 + 8;
                if (v5 == v6) break;
            }
        }
        if (v4 != NULL) {
            *(uint64_u *)(v4 + v5) = 0;
        }
        v9 = v4 + v5;
        *(v256_u *)(v9 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(v9 + 104) = 0;
        *(uint64_u *)(v9 + 120) = 0;
        v10 = a1->f0xa_16;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint32_t)v10 << 3;
            v12 = 0;
            for (;;) {
                sub_144fb0750(*(uint64_u *)(v2 + v12));
                v12 = v12 + 8;
                if (v11 == v12) break;
            }
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    sub_140c1b970(v4 + ((uint64_t)(uint16_t)v3 << 3), *(uint64_u *)a2); return;
}
