#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_140056a20(struct s_140056a20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140056a20_32 *v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v7, v10, v11, v14, v15;
    void *v6;
    uint32_t v8, v12, v16;
    bool v9, v13;

    v1 = (struct s_140056a20_32 *)a1->f0x127c8_64;
    if (v1 == NULL) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = (struct s_140056a20_32 *)a1->f0x127c8_64;
    }
    v2 = a1->f0x20_64;
    v3 = (v_shuffle64x2(v2, v2, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v3;
    a1->f0x20_64 = 0;
    if (((uint64_t)(v3 >> 64) & 0x30000000000) == 0) {
        v4 = (uint64_t)(v3 >> 64);
    } else {
        v5 = a1->f0x122c0_64;
        if (v5 == 0) goto L_b10;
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
        ((fn_t)v5)(v3, (uint64_t)(v3 >> 64), a1->f0x122c8_64);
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
        v4 = a1->f0x12528_64;
    }
    if (v4 != 0) {
    L_b10:
        sub_14248c2a0(a1);
    }
    if (((uint64_t)(v3 >> 64) & 0x700000f0ff) != 0) {
        a1->f0x12520_64 = a1->f0x12520_64 | 0x700000f0ff;
    }
    v15 = v1->f0x18_64;
    if (v15 >= v1->f0x28_64) {
        VCALL(v1, 14)(v1, a2, a3, a4); return;
    }
    if ((v1->f0x143_8 | v1->f0x140_8) != 0) {
        v16 = 0x4002c400;
    } else {
        v16 = ((uint64_t)((uint32_t)v1->f0x141_8 & 1) << 2) + 0x4002e800;
    }
    *(uint32_u *)v15 = v16;
    *(uint32_u *)(v15 + 4) = a2;
    *(uint32_u *)(v15 + 8) = a3;
    *(uint32_u *)(v15 + 12) = a4;
    v1->f0x18_64 = v15 + 16;
    v1->f0x140_8 = 0;
    return;
}
