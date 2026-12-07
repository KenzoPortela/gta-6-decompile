#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void sub_141b33540(struct s_141b33540_0 *a1, struct s_141b33540_1 *a2)
{
    uint64_t r15;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12;
    void *v4, *v7, *v10;

    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    v1 = a1->f0x70_32;
    if ((v1 & 0x22) != 2) {
        v2 = *(uint64_u *)a1->f0x40_64;
        if (v2 != 0) {
            v3 = a1->f0x68_64;
            v4 = (void *)a1 + 32;
            v5 = v2 < v3 ? v3 : v2;
            goto L_b3;
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    v6 = *(uint64_u *)a1->f0x38_64;
    if (v6 == 0) {
        return;
    }
    v4 = (void *)a1 + 24;
    v5 = v6 + *(int32_u *)a1->f0x50_64;
L_b3:
    v7 = *(ptr_u *)*(uint64_u *)v4;
    if (v7 == NULL) {
        return;
    }
    v8 = v5 - (uint64_t)v7;
    if (v8 < 16) {
        a2->f0x10_64 = v8;
        memcpy(a2, v7, v8);
        *(uint8_t *)((void *)a2 + v8) = 0;
        return;
    }
    if ((int64_t)v8 < 0) {
        sub_14220b8a0();
        v9 = __clobbered_rcx;
        v10 = (void *)sub_1456e18f0(v9);
    } else {
        v11 = v8 | 0xf;
        r15 = v11 > 22 ? v11 : 22;
        v12 = r15 + 1;
        if (v11 > 4094) {
            v10 = (void *)sub_1456e18f0(v12);
        } else {
            v10 = (void *)sub_144f97130(v12);
        }
    }
    a2->f0x10_64 = v8;
    a2->f0x18_64 = r15;
    memcpy(v10, v7, v8);
    *(uint8_t *)(v10 + v8) = 0;
    a2->f0x0_64 = (uint64_t)v10;
    return;
}
