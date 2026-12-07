#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141b713d0(void *a1, struct s_141b713d0_1 *a2, uint64_t a3, void *a4)
{
    struct s_141b714b0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint32_t local_24;

    *(uint32_u *)a1 = 0xffffffff;
    *(uint8_t *)a4 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24db8;
    if (a3 > 7) {
        v2 = a2->f0x0_64;
        if (((uint32_t)v2 & 0xffffff) == 0x5f4348) {
            local_24 = 0;
            v3 = sub_1412da520(a2, "HC_0x%08x", &local_24);
            if ((int32_t)v3 < 1) {
                v4 = (v3 & 0xffffffffffffff00) | *(uint8_t *)a4;
                goto L_b10;
            }
            v5 = local_24;
        } else {
            if ((v2 & 0xffffffffffff) != 0x5f524f4c4f43) goto L_b2;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2, 0x5f524f4c4f43,   &v6);
            v5 = (uint32_t)v6;
        }
        v4 = sub_1422fd830(v1, v5, a1);
        *(uint8_t *)a4 = v4;
    L_b10:
        if ((uint8_t)v4 != 0) {
            return;
        }
    }
L_b2:
    if (a2->f0x0_8 != 0 && (a2->f0x1_8 == 0 || a2->f0x2_8 == 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v7);
        *(uint8_t *)a4 = (uint8_t)sub_141b714b0(v1, (uint32_t)v7, a1);
    }
    return;
}

int8_t sub_141b714b0(struct s_141b714b0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = sub_14231e960((void *)a1 + 16, a1->f0x50_32, a2, a3);
    a1->f0x8_32 = 0;
    return v7;
}
