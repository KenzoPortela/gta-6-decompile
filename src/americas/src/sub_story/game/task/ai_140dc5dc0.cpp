#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc5dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146500530 *sub_140dc5dc0(struct s_140dc5e10_1 *a1, struct s_140dc5e10_3 *a2, uint64_t a3, uint64_t a4)
{
    struct class_146500530 *v1;

    v1 = (struct class_146500530 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_146500530 *)(v1))->ctor(a1, a4, a2);
    }
    return v1;
}

struct class_146500530 *class_146500530::ctor(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140dc5e10_3 *a4)
{
    v256_t v1, v2;
    void *v3, *v9, *v19, *v24;
    uint8_t v4, v13, v14;
    uint32_t v5;
    uint128_t v6, v8, v26, v27;
    struct s_140dc5e10_32 *v7, *v10;
    struct s_140dc5e10_33 *v11;
    uint64_t v12, v18, v20, v23, v25;
    struct s_140dc5e10_34 *v15;
    struct s_140dc5e10_35 *v16, *v21;
    struct s_140dc5e10_36 *v17, *v22;
    uint8_t local_88[32];

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(7, a3, 0);
    v1 = *(v256_t *)&g_1461730c0;
    v2 = *(v256_t *)&g_1461730e0;
    this->vt = ((struct class_146500530_vtbl *)((void *)&g_146500530));
    v3 = ((char *)((void *)this)) + 32;
    *(v256_u *)v3 = v1;
    *(v256_u *)(((char *)((void *)this)) + 64) = v2;
    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_88);
    v4 = a2->f0x30_8;
    if (v4 != 13) {
        if (v4 != 12) {
            v5 = 0;
            v6 = u128(0x3f80000000000000, 0x3f8000003f800000);
            goto L_b3;
        }
        v7 = (struct s_140dc5e10_32 *)a2->f0x110_64;
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 160);
        v9 = ((char *)((void *)v7)) + 176;
        v5 = 0;
        v6 = u128(0x3f80000000000000, 0x3f8000003f800000);
    } else {
        v10 = (struct s_140dc5e10_32 *)a2->f0x110_64;
        v8 = *(uint128_t *)(((char *)((void *)v10)) + 128);
        v9 = ((char *)((void *)v10)) + 144;
        v5 = v10->f0xc0_32;
        v6 = *(uint128_t *)(((char *)((void *)v10)) + 160);
    }
    *(uint128_t *)local_88 = v8;
    *(uint128_t *)&local_88[16] = *(uint128_t *)v9;
L_b3:
    v11 = (struct s_140dc5e10_33 *)a4->f0x10_64;
    if (v11->f0x18_16 != 0) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((struct s_140dc5e10_34 *)(*(ptr_u *)(v11->f0x10_64 + (v12 << 3))));
            if (v13 == 0) {
                v16 = (struct s_140dc5e10_35 *)v15->f0x0_64;
                v17 = (struct s_140dc5e10_36 *)v16->f0x0_64;
                v18 = sub_144f29850(v17, 0x407f8395, 3);
                if ((uint8_t)v18 == 0) {
                    v13 = 0;
                } else {
                    v19 = (void *)v16->f0xc88_64;
                    v20 = v17->f0x50_64 + ((uint32_t)(uint8_t)v18 << 4);
                    this->f0x48_64 = *(uint64_u *)(*(uint64_u *)(v15->f0x8_64 + ((uint64_t)*(uint16_u *)(v20 - 8) << 3)) + *(uint16_u *)(((char *)(v19)) + (uint64_t)*(uint16_u *)v19 * 24 + (uint64_t)*(uint16_u *)(v20 - 6) * 24 + 12));
                    v13 = v18;
                }
            }
            if (v14 == 0) {
                v21 = (struct s_140dc5e10_35 *)v15->f0x0_64;
                v22 = (struct s_140dc5e10_36 *)v21->f0x0_64;
                v23 = sub_144f29850(v22, 0x9220e886, 3);
                if ((uint8_t)v23 == 0) {
                    v14 = 0;
                    goto continue_b18;
                }
                v24 = (void *)v21->f0xc88_64;
                v25 = v22->f0x50_64 + ((uint32_t)(uint8_t)v23 << 4);
                *(uint128_u *)(((char *)((void *)this)) + 80) = *(uint128_u *)(*(uint64_u *)(v15->f0x8_64 + ((uint64_t)*(uint16_u *)(v25 - 8) << 3)) + *(uint16_u *)(((char *)(v24)) + (uint64_t)*(uint16_u *)v24 * 24 + (uint64_t)*(uint16_u *)(v25 - 6) * 24 + 12));
                v14 = v23;
            }
            if (v13 != 0) break;
        continue_b18:
            v12 = v12 + 1;
        } while (v12 < v11->f0x18_16);
    }
    v26 = *(uint128_t *)local_88;
    v27 = v_fsub32x4(*(uint128_t *)&local_88[16], v26);
    *(uint128_u *)v3 = v_shuffle32x4(v26, v27, 0, 1, 2, 4);
    this->f0x30_64 = v_shuffle32x4(v27, v27, 1, 2, 6, 7);
    this->f0x38_32 = v5;
    this->f0x3c_64 = v6;
    this->f0x44_32 = (uint32_t)(v6 >> 64);
    return this;
}
