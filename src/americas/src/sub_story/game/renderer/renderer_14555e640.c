#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e640.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_14555e640(struct s_14555e640_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2;
    uint64_t v3, v5, v8, v9, v12, v13, v14;
    void *v4, *v15, *v16;
    uint32_t v6, v10;
    bool v7, v11;

    v1 = a1->f0x20_64;
    v2 = (v_shuffle64x2(v1, v1, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v2;
    a1->f0x20_64 = 0;
    if (((uint64_t)v2 & 0x30000000000) == 0) {
        v3 = v2;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v3 = v2;
        } else {
            v4 = (void *)a1->f0x12198_64;
            v5 = *(uint32_u *)v4;
            for (;;) {
                v6 = atomic_cas32((uint64_t)v4, (uint32_t)v5, (uint32_t)(v5 + 0x4000000));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
                if ((uint32_t)v5 != (uint32_t)v8) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v2, (uint64_t)v2, a1->f0x122c8_64);
            v9 = *(uint32_u *)v4;
            for (;;) {
                v10 = atomic_cas32((uint64_t)v4, (uint32_t)v9, (uint32_t)(v9 + 0xfffffffffc000000));
                v11 = (uint32_t)v9 == v10;
                v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
                if ((uint32_t)v9 != (uint32_t)v12) {
                    v9 = v12;
                } else {
                    break;
                }
            }
            v3 = a1->f0x12520_64;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v3 & 0xffffff8fffff0f00) == 0) {
        if (v3 != 0) {
            v13 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v13;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v3 | v13);
            if (((uint64_t)v2 & 0x700000f0ff) != 0) {
                a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
                goto L_b11;
            }
            goto L_b11;
        }
    } else {
        v14 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v14;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v3 | v14, a3, a4);
    }
    if (((uint64_t)v2 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
L_b11:
    v15 = (void *)a1 + 0x12780;
    a1->f0x121a4_8 = 1;
    sub_144e34010(v15);
    if (a1->f0x32148_64 == 0) {
        return;
    }
    v16 = (void *)a1->f0x127c8_64;
    if (v16 == NULL) {
        sub_140188430(v15);
        v16 = (void *)a1->f0x127c8_64;
    }
    VCALL(v16, 129)(v16, a2, 1, 1); return;
}
