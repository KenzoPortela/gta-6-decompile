#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141623450.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416238b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466976d0::vf3()
{
    struct s_141623450_32 *v1;
    uint64_t v2;

    v1 = (struct s_141623450_32 *)this->f0x20_64;
    if (v1->f0x20_16 != 0) {
        v2 = 0;
        do {
            sub_141623490(this, ((struct s_1416234d0_1 *)(*(uint64_u *)(v1->f0x18_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v2 < v1->f0x20_16);
    }
    return;
}

void *sub_141623490(struct s_141623490_0 *a1, struct s_1416234d0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x9c_32 + 1;
    a1->f0x9c_16 = v1;
    return (void *)sub_1416234d0(a1, a2, v1, -1.0f, 0xbf800000, 0xbf800000);
}

void *sub_1416234d0(struct s_1416234d0_0 *a1, struct s_1416234d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v3, *v12, *v15, *v16, *v19, *v23, *v26, *v27;
    uint64_t v2, v7, v8, v13, v14, v17, v18, v20, v21, v24;
    float v4, v5;
    int32_t v6, v9, v10, v11;
    uint8_t v22;
    struct s_144f62a80_2 *v25;
    uint32_t v28, v29;
    struct class_1466998a0 *v30;
    uint8_t local_3c10[16];
    uint8_t local_3c00[40];
    uint8_t local_3bd8[15192];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = sub_140937c20(((struct s_140937c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32))));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, (uint32_t)v2)   == 0) {
        v3 = NULL;
    } else {
        v4 = as_f32(a6);
        v5 = as_f32(a5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   != 0) {
            if (0.0f > as_f32((uint32_t)a4)) {
                a4 = a2->f0x8_32;
            }
            if (0.0f > v5) {
                if (a2->f0x14_8 != 0) {
                    v5 = 3.4028235e38f;
                } else {
                    v5 = a2->f0xc_f32;
                }
            }
            if (0.0f > v4) {
                v4 = a2->f0x10_f32;
            }
        }
        v3 = (void *)VCALL(a2, 1)(a2, a3, a1->f0x48_32, a4, v5, v4);
        v6 = a1->f0x8c_32;
        if ((uint32_t)v6 != a1->f0x88_32) {
            v7 = (uint32_t)v6;
            v8 = a1->f0x90_64;
        } else {
            v9 = v6 / 2;
            v10 = ((uint32_t)(v6 + 1) > 2 ? v9 : 1) + v6;
            v8 = sub_144d9c140(8, (int64_t)v10 << 3);
            v11 = a1->f0x8c_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0x90_64;
                v13 = (int64_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = (void *)(v8 + v14);
                    if (v15 != NULL) {
                        v16 = ((char *)(v12)) + v14;
                        v17 = *(uint64_u *)v16;
                        *(uint64_u *)v16 = 0;
                        *(uint64_u *)v15 = v17;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
                v18 = 0;
                for (;;) {
                    v19 = *(ptr_u *)(((char *)(v12)) + v18);
                    if (v19 != NULL) {
                        VCALL(v19, 0)(v19, 1);
                    }
                    v18 = v18 + 8;
                    if (v13 == v18) break;
                }
            }
            v20 = a1->f0x90_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x90_64 = v8;
            a1->f0x88_32 = v10;
            v7 = a1->f0x8c_32;
        }
        a1->f0x8c_32 = v7 + 1;
        if (v8 != 0) {
            *(ptr_u *)(v8 + ((int64_t)(int32_t)v7 << 3)) = v3;
        }
        v21 = VCALL(v3, 3)(v3, 0);
        if (a1->f0x60_8 == 0) {
            v22 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, 2);
            v21 = (uint32_t)v21;
        } else {
            v22 = 0;
        }
        if (((uint8_t)v21 | v22) != 1) {
            return v3;
        }
        *(uint64_u *)&local_3bd8[15184] = 0;
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v24 = sub_144f62bc0(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)));
        v25 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v27 = (void *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)(((char *)(v26)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
        if ((uint8_t)v24 == 0) {
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(v27)), v25);
        } else {
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(v27)), v25);
        }
        *(ptr_u *)&local_3bd8[15184] = local_3bd8;
        if ((uint8_t)v21 != 0) {
            v28 = a1->f0x40_32;
            *(uint128_u *)local_3c10 = 0;
            sub_1416238b0(((struct s_1416238b0_0 *)(local_3c00)), a1, ((uint64_t)(local_3bd8)), 0, v28, *(uint64_u *)local_3c10, __unset(stack_38));
            VCALL(v3, 4)(v3, local_3c00, local_3bd8, 0);
        }
        if (v22 != 0) {
            v29 = a1->f0x40_32;
            *(uint128_u *)local_3c10 = 0;
            sub_1416238b0(((struct s_1416238b0_0 *)(local_3c00)), a1, ((uint64_t)(local_3bd8)), 2, v29, *(uint64_u *)local_3c10, __unset(stack_38));
            VCALL(v3, 4)(v3, local_3c00, local_3bd8, 2);
        }
        v30 = ((struct class_1466998a0 *)(*(ptr_u *)&local_3bd8[15184]));
        if (v30 != NULL) {
            v30->vt->vf0_deleting_dtor(v30, 0);
        }
    }
    return v3;
}
