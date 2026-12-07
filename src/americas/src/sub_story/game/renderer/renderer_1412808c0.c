#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412808c0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"

void sub_1412808c0(struct s_1412808c0_0 *a1, uint8_t a2, struct s_1412808c0_2 *a3, uint8_t a4)
{
    struct s_1412808c0_32 *v1;
    struct s_1412808c0_34 *v2;
    uint64_t v3, v5, v11, v17, v20;
    uint8_t v4;
    void *v6, *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v18, *v19, *v23;
    int64_t v7, v12;
    uint16_t v21, v24;
    uint32_t v22;

    v1 = (struct s_1412808c0_32 *)a1->f0x0_64;
    v2 = (struct s_1412808c0_34 *)a3->f0x0_64;
    v3 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)a2 << 4);
    v4 = *(uint8_t *)(v3 - 4);
    v5 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)a4 << 4);
    if (v4 != *(uint8_t *)(v5 - 4)) {
        return;
    }
    if (v4 != 3) {
        if (v4 != 0) {
            return;
        }
        v6 = (void *)(v5 - 8);
        v7 = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)v6 << 3));
        if (v7 <= -1) {
            v8 = (void *)((uint64_t)v7 & 0x7fffffffffffffff);
            if (v8 != NULL) {
                sub_1400e9be0(v8, 32);
            }
        }
        v9 = (void *)a1->f0x10_64;
        v10 = (void *)(v3 - 8);
        v11 = *(uint16_u *)v10;
        v12 = *(uint64_u *)(v9 + (v11 << 3));
        if (v12 < 0) {
            v13 = (void *)((uint64_t)v12 & 0x7fffffffffffffff);
            if (v13 != NULL) {
                sub_140108700(v13, 32);
                v9 = (void *)a1->f0x10_64;
                v11 = *(uint16_u *)v10;
            }
        }
        *(uint64_u *)(v9 + (v11 << 3)) = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)v6 << 3));
        sub_144f669b0(a1, v11); return;
    }
    v14 = (void *)v1->f0xc88_64;
    v15 = (void *)v2->f0xc88_64;
    v16 = (void *)(v3 - 8);
    v17 = (uint64_t)v14 + (uint64_t)*(uint16_u *)v14 * 24 + (uint64_t)*(uint16_u *)(v3 - 6) * 24;
    v18 = (void *)(*(uint16_u *)(v17 + 12) + *(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)v16 << 3)));
    v19 = (void *)(*(uint16_u *)(v15 + (uint64_t)*(uint16_u *)v15 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12) + *(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)));
    v20 = sub_144f96a10(*(uint8_t *)(v17 + 8));
    v21 = *(uint16_u *)(v17 + 10);
    v22 = (uint16_t)(v21 + (uint32_t)(v21 == 0)) * (uint32_t)v20;
    if (v22 != 4) {
        memcpy(v18, v19, v22);
    } else {
        *(uint32_u *)v18 = *(uint32_u *)v19;
    }
    v23 = (void *)a1->f0x30_64;
    if (v23 != NULL) {
        v24 = *(uint16_u *)v16;
        memcpy(*(uint64_u *)(v23 + ((uint32_t)v24 << 4)), *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v24 << 3)), *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 24) + ((uint64_t)v24 << 1))); return;
    }
    return;
}
