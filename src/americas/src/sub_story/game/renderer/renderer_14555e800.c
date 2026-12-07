#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e800.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_14555e800(struct s_14555e800_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v6, *v20;
    uint128_t v3, v4;
    uint64_t v5, v7, v10, v11, v14, v15, v16, v17, v18, v19;
    uint32_t v8, v12;
    bool v9, v13;
    uint128_t local_40;

    v1 = (void *)a1->f0x127c8_64;
    v2 = (void *)a1 + 0x12780;
    if (v1 == NULL) {
        sub_140188430(v2);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    }
    v3 = a1->f0x20_64;
    v4 = (v_shuffle64x2(v3, v3, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v4;
    a1->f0x20_64 = 0;
    if (((uint64_t)v4 & 0x30000000000) == 0) {
        v5 = v4;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v5 = v4;
        } else {
            v6 = (void *)a1->f0x12198_64;
            v7 = *(uint32_u *)v6;
            for (;;) {
                v8 = atomic_cas32((uint64_t)v6, (uint32_t)v7, (uint32_t)(v7 + 0x4000000));
                v9 = (uint32_t)v7 == v8;
                v10 = v9 ? (uint64_t)(uint32_t)v7 : (uint64_t)v8;
                if ((uint32_t)v7 != (uint32_t)v10) {
                    v7 = v10;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v4, (uint64_t)v4, a1->f0x122c8_64);
            v11 = *(uint32_u *)v6;
            for (;;) {
                v12 = atomic_cas32((uint64_t)v6, (uint32_t)v11, (uint32_t)(v11 + 0xfffffffffc000000));
                v13 = (uint32_t)v11 == v12;
                v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
                if ((uint32_t)v11 != (uint32_t)v14) {
                    v11 = v14;
                } else {
                    break;
                }
            }
            v5 = a1->f0x12520_64;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v5 & 0xffffff8fffff0f00) == 0) {
        if (v5 != 0) {
            v15 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v15;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v5 | v15);
            if (((uint64_t)v4 & 0x700000f0ff) != 0) {
                a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
                goto L_b12;
            }
            goto L_b12;
        }
    } else {
        v16 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v16;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v5 | v16, a3, a4);
    }
    if (((uint64_t)v4 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
L_b12:
    a1->f0x121a4_8 = 1;
    sub_144e34010(v2);
    if (a1->f0x32148_64 != 0) {
        v17 = a2 - *(uint64_u *)&g_1475df140;
        v18 = *(uint64_u *)&g_1475df108;
        v19 = *(uint64_u *)&g_1475e75f8;
        v20 = *(ptr_u *)v1;
        local_40 = 0;
        VTCALL(v20, 61)(v1, v19, 1, v18, v17);
    }
    return;
}
