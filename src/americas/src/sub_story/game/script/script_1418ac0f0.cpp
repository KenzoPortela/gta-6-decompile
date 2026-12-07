#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac0f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/stats/stats_140f7e560.h"
#include "americas/src/sub_story/game/scene/scene_14159cb20.h"

uint64_t class_1465ec2c0::vf10()
{
    return sub_1418ac100(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t sub_1418ac100(struct s_1418ac100_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v7, v19;
    struct s_1418ac100_32 *v8;
    struct s_1418ac100_33 *v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = v6 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v7 == (uint64_t)(v1 & 0xfffffff) * 400), 1)) {
        return v6;
    }
    v8 = ((struct s_1418ac100_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v1;
    v10 = v3;
    for (;;) {
        v11 = (struct s_1418ac100_33 *)v8->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v11->f0x24a_8) == 0), 0)) {
            if (__builtin_expect(!!(v4 != v10), 1)) {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v10) {
                        if (v12 == v10) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto L_b24;
                        }
                        v4 = v12;
                    }
                }
                v4 = v10;
            } else {
                v10 = v4;
            }
        L_b24:;
        } else {
            if (v11->f0x4c_32 != 0) {
                v13 = 0;
                do {
                    sub_1418ac2d0(((struct s_140f7e630_33 *)(v11)), 0.0);
                    v11 = (struct s_1418ac100_33 *)v8->f0x10_64;
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v13 < v11->f0x4c_32);
            }
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v10 == v15) {
                        v4 = v10;
                        break;
                    }
                    v4 = v15;
                }
            }
            sub_140901a10(a1, v4);
            v16 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v17 = v16 << 4;
            if (v4 == v17) {
                v9 = v16;
                v10 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v16;
                        v10 = v17;
                        break;
                    }
                    v18 = v4 + 1;
                    if (v17 == v18) {
                        v4 = v17;
                        v9 = v16;
                        v10 = v17;
                        break;
                    }
                    v4 = v18;
                }
            }
        }
        v19 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v8 = ((struct s_1418ac100_32 *)(((char *)(v2)) + v19 + 16));
        v6 = (uint64_t)(v9 & 0xfffffff) * 400;
        if (v19 == v6) break;
    }
    return v6;
}

void sub_1418ac2d0(struct s_1418ac2d0_0 *a1, uint128_t a2)
{
    struct s_1418ac2d0_32 *v1;

    if (a1->f0x25c_32 != 0) {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x260_64));
        if (v1 != NULL) {
            v1->f0x10_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    }
    return;
}
