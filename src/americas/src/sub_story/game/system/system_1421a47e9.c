#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a47e9.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int32_t sub_1421a47e9(struct s_1421a47e9_0 *a1, uint64_t a2, struct s_14216ad54_0 *a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    if (a3 == NULL) {
        v1 = 0xffffff14;
    } else {
        if ((((int32_t)a2 < 1) | (a1 == NULL)) != 0 || a1->f0x2_16 < (uint32_t)a2) {
            return 0xffffff53;
        }
        v2 = (void *)a1 + 8;
        a1->f0x0_16 = a2;
        v3 = v2;
        v4 = (uint32_t)(a2 << 3);
        for (;;) {
            v1 = sub_14216ad54(a3, v3, v4);
            if ((uint32_t)v1 != 0) break;
            v5 = (uint32_t)a1->f0x0_16 << 3;
            if (*(uint64_u *)((void *)a1 + v5) != 0) {
                v1 = 0;
                break;
            }
            v3 = v2 + v5 - 8;
            v4 = 8;
        }
    }
    return v1;
}
