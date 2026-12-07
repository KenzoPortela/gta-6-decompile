#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e33e10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_144e33e10(struct s_144e33e10_0 *a1, struct s_144e33e10_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v7, *v21;
    uint64_t v3, v6, v8, v11, v12, v15, v16, v17, v18, v20;
    uint128_t v4, v5;
    uint32_t v9, v13, v19;
    bool v10, v14;
    uint128_t local_50;

    v1 = (void *)a1->f0x127c8_64;
    v2 = (void *)a1 + 0x12780;
    if (v1 == NULL) {
        sub_140188430(v2);
        v3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    } else {
        v3 = a3;
    }
    v4 = a1->f0x20_64;
    v5 = (v_shuffle64x2(v4, v4, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v5;
    a1->f0x20_64 = 0;
    if (((uint64_t)v5 & 0x30000000000) == 0) {
        v6 = v5;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v6 = v5;
        } else {
            v7 = (void *)a1->f0x12198_64;
            v8 = *(uint32_u *)v7;
            for (;;) {
                v9 = atomic_cas32((uint64_t)v7, (uint32_t)v8, (uint32_t)(v8 + 0x4000000));
                v10 = (uint32_t)v8 == v9;
                v11 = v10 ? (uint64_t)(uint32_t)v8 : (uint64_t)v9;
                if ((uint32_t)v8 != (uint32_t)v11) {
                    v8 = v11;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v5, (uint64_t)v5, a1->f0x122c8_64);
            v12 = *(uint32_u *)v7;
            for (;;) {
                v13 = atomic_cas32((uint64_t)v7, (uint32_t)v12, (uint32_t)(v12 + 0xfffffffffc000000));
                v14 = (uint32_t)v12 == v13;
                v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                if ((uint32_t)v12 != (uint32_t)v15) {
                    v12 = v15;
                } else {
                    break;
                }
            }
            v6 = a1->f0x12520_64;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v6 & 0xffffff8fffff0f00) == 0) {
        if (v6 != 0) {
            v16 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v16;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v6 | v16);
            if (((uint64_t)v5 & 0x700000f0ff) != 0) {
                a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
                goto L_b12;
            }
            goto L_b12;
        }
    } else {
        v17 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v17;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v6 | v17, v3, a4);
    }
    if (((uint64_t)v5 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
L_b12:
    a1->f0x121a4_8 = 1;
    sub_144e34010(v2);
    if (a1->f0x32148_64 != 0) {
        v18 = a2->f0x20_64;
        if (((uint32_t)a2->f0x10_16 & 0x2040) != 0) {
            v19 = a2->f0x14_32;
        } else {
            v19 = 0;
        }
        v20 = *(uint64_u *)&g_1475e75f8;
        v21 = *(ptr_u *)v1;
        local_50 = 0;
        VTCALL(v21, 61)(v1, v20, 1, v18, v19 + (uint32_t)a3);
    }
    return;
}
