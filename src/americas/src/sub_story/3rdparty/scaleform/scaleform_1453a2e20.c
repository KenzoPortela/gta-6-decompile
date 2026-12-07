#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a2e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"

void sub_1453a2e20(struct s_1453a2e20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v9, v10, v11, v14, v17, v18, v19, v23, v24, v25, v28, v29;
    uint32_t v6, v8, v20, v21;
    void *v7, *v16, *v27;
    float v12, v13;
    struct s_1453a36d0_0 *v15;
    uint128_t v22;
    struct s_1453a36d0_0 *v26;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0xa8_64;
    v4 = a2;
    v5 = v3;
    v6 = a3;
    while (v6 != 0) {
        v7 = (void *)a1->f0x90_64;
        v8 = v4 + a4;
        v9 = v5 >> 4;
        v10 = *(uint64_u *)(v7 + ((uint64_t)(v8 >> 4) << 3)) + ((uint64_t)(v8 & 0xf) << 3);
        v11 = *(uint64_u *)(v7 + ((uint64_t)((uint32_t)v4 >> 4) << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3);
        v12 = *(float_u *)v10 - *(float_u *)v11;
        v13 = *(float_u *)(v10 + 4) - *(float_u *)(v11 + 4);
        if (v9 < a1->f0xb0_64) goto continue_b3;
        v14 = a1->f0xb8_64;
        if (v14 <= v9) {
            v15 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
            if (a1->f0xc0_64 != 0) {
                v16 = (void *)sub_1453a36d0(v15, v14 << 4);
                memcpy(v16, a1->f0xc0_64, a1->f0xb0_64 << 3);
                a1->f0xc0_64 = (uint64_t)v16;
                a1->f0xb8_64 = a1->f0xb8_64 << 1;
            } else {
                a1->f0xb8_64 = 16;
                a1->f0xc0_64 = sub_1453a36d0(v15, 128);
            }
        }
        v17 = sub_1453a36d0(a1->f0xa0_64, 128);
        *(uint64_u *)(a1->f0xc0_64 + (v9 << 3)) = v17;
        a1->f0xb0_64 = a1->f0xb0_64 + 1;
        v5 = a1->f0xa8_64;
    continue_b3:
        v18 = *(uint64_u *)(a1->f0xc0_64 + (v9 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3);
        *(uint32_u *)v18 = v4;
        *(float_u *)(v18 + 4) = v12 / v13;
        v5 = a1->f0xa8_64 + 1;
        a1->f0xa8_64 = v5;
        v4 = v8;
        v6 = v6 - 1;
    }
    v19 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)((uint32_t)v3 >> 4) << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3);
    v20 = *(uint32_u *)v19;
    v21 = *(uint32_u *)(v19 + 4);
    v22 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(v20 >> 4) << 3)) + ((uint64_t)(v20 & 0xf) << 3));
    v23 = a1->f0xd0_64;
    v24 = v23 >> 4;
    if (v24 >= a1->f0xd8_64) {
        v25 = a1->f0xe0_64;
        if (v25 <= v24) {
            v26 = (struct s_1453a36d0_0 *)a1->f0xc8_64;
            if (a1->f0xe8_64 != 0) {
                v27 = (void *)sub_1453a36d0(v26, v25 << 4);
                memcpy(v27, a1->f0xe8_64, a1->f0xd8_64 << 3);
                a1->f0xe8_64 = (uint64_t)v27;
                a1->f0xe0_64 = a1->f0xe0_64 << 1;
            } else {
                a1->f0xe0_64 = 16;
                a1->f0xe8_64 = sub_1453a36d0(v26, 128);
            }
        }
        v28 = sub_1453a36d0(a1->f0xc8_64, 704);
        *(uint64_u *)(a1->f0xe8_64 + (v24 << 3)) = v28;
        a1->f0xd8_64 = a1->f0xd8_64 + 1;
        v23 = a1->f0xd0_64;
    }
    v29 = *(uint64_u *)(a1->f0xe8_64 + (v24 << 3)) + (uint64_t)((uint32_t)v23 & 0xf) * 44;
    *(uint32_u *)v29 = v3;
    *(uint32_u *)(v29 + 4) = (uint32_t)v5 - 1;
    *(uint64_u *)(v29 + 8) = v_shuffle32x4(v22, v22, 1, 0, 6, 7);
    *(uint32_u *)(v29 + 16) = v21;
    *(uint16_u *)(v29 + 20) = a4;
    *(uint16_u *)(v29 + 22) = 0;
    *(uint16_u *)(v29 + 24) = v1;
    *(uint16_u *)(v29 + 26) = v2;
    *(uint64_u *)(v29 + 28) = 0;
    *(uint64_u *)(v29 + 36) = 0xffffffff;
    a1->f0xd0_64 = v23 + 1;
    return;
}
