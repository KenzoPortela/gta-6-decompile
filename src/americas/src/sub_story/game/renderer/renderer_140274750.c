#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bfa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_140274750(struct s_140274750_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140274750_32 *v1;
    void *v2, *v8;
    uint64_t v3, v4, v7, v9, v12, v13, v16, v17, v18, v19;
    uint128_t v5, v6;
    uint32_t v10, v14;
    bool v11, v15;

    v1 = (struct s_140274750_32 *)a1->f0x127c8_64;
    v2 = (void *)a1 + 0x12780;
    if (v1 != NULL) {
        v3 = a3;
        v4 = a4;
    } else {
        sub_140188430(v2);
        v3 = __clobbered_r8;
        v4 = __clobbered_r9;
        v1 = (struct s_140274750_32 *)a1->f0x127c8_64;
    }
    v5 = a1->f0x20_64;
    v6 = (v_shuffle64x2(v5, v5, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v6;
    a1->f0x20_64 = 0;
    if (((uint64_t)v6 & 0x30000000000) == 0) {
        v7 = v6;
    } else {
        v4 = a1->f0x122c0_64;
        if (v4 == 0) {
            v7 = v6;
        } else {
            v8 = (void *)a1->f0x12198_64;
            v9 = *(uint32_u *)v8;
            for (;;) {
                v10 = atomic_cas32((uint64_t)v8, (uint32_t)v9, (uint32_t)(v9 + 0x4000000));
                v11 = (uint32_t)v9 == v10;
                v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
                if ((uint32_t)v9 != (uint32_t)v12) {
                    v9 = v12;
                } else {
                    break;
                }
            }
            ((fn_t)v4)(v6, (uint64_t)v6, a1->f0x122c8_64);
            v13 = *(uint32_u *)v8;
            for (;;) {
                v14 = atomic_cas32((uint64_t)v8, (uint32_t)v13, (uint32_t)(v13 + 0xfffffffffc000000));
                v15 = (uint32_t)v13 == v14;
                v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                if ((uint32_t)v13 != (uint32_t)v16) {
                    v13 = v16;
                } else {
                    break;
                }
            }
            v7 = a1->f0x12520_64;
            v3 = __clobbered_r8;
            v4 = __clobbered_r9;
        }
    }
    if ((v7 & 0xffffff8fffff0f00) == 0) {
        if (v7 != 0) {
            v17 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v17;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v7 | v17);
        }
    } else {
        v18 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v18;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v7 | v18, v3, v4);
    }
    if (((uint64_t)v6 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(v2);
    if (a1->f0x32148_64 != 0) {
        v19 = v1->f0x18_64;
        if (v19 < v1->f0x28_64) {
            *(uint32_u *)v19 = (v1->f0x143_8 | v1->f0x140_8 | (v1->f0x142_8 == 0)) == 0 ? (uint32_t)0x4004e700 : 0x4004c200;
            *(uint32_u *)(v19 + 4) = 1;
            *(uint32_u *)(v19 + 8) = a3;
            *(uint32_u *)(v19 + 12) = a2;
            *(uint32_u *)(v19 + 16) = a4;
            *(uint32_u *)(v19 + 20) = 0;
            v1->f0x18_64 = v19 + 24;
            v1->f0x140_8 = 0;
            v1->f0x142_8 = 1;
        } else {
            VCALL(v1, 13)(v1, a2, 1, (uint32_t)a3, (uint32_t)a4, 0);
        }
    }
    return;
}
