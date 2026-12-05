#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f5ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004220.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140233970.h"
#include "unsorted/140448460.h"
#include "unsorted/140c96c20.h"
#include "unsorted/1410110f0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1410f5f80.h"
#include "unsorted/1411771a0.h"
#include "unsorted/1411ac480.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145406060.h"

struct s_140089a50_32 *class_146535450::vf20(struct s_140089a50_32 *a2, struct s_140448460_0 *a3, struct s_140233cc0_35 *a4)
{
    if (*(uint8_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 48) != 4) {
        a2->f0x0_64 = 0;
    } else {
        sub_1410f5ce0(a2, a3, a4);
    }
    return a2;
}

void sub_1410f5ce0(struct s_1410f5ce0_0 *a1, struct s_1410f5ce0_1 *a2, struct s_1410f5ce0_2 *a3)
{
    struct s_1410f5ce0_32 *v1;
    float v2, v25;
    struct s_1410f5ce0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_1410f5ce0_40 *v19;
    struct s_1410f5ce0_35 *v21;
    bool v22;
    struct s_1410f5ce0_36 *v23;
    struct s_1410f5ce0_37 *v24;
    struct s_141011230_0 *v26;
    struct s_140c96c20_0 *v27;
    int16_t v28;

    if ((uint8_t)sub_1411774d0(a3->f0x0_32, a3->f0x4_16) == 0) {
        v1 = (struct s_1410f5ce0_32 *)sub_1410f5f80(a3->f0x0_64);
        if (v1 == NULL) {
            v2 = 0.0f;
        } else {
            if (v1->f0x30_8 != 2) {
                v2 = 0.0f;
            } else {
                v3 = (struct s_1410f5ce0_33 *)sub_144fe37f0(v1->f0x9c_32);
                v4 = v3->f0x30_32;
                if (v4 == 0) {
                    v2 = 0.0f;
                } else {
                    v5 = *(uint32_u *)(*(uint64_u *)&g_146c431d0 + 104);
                    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                    v8 = (v7 >> 16) ^ v7;
                    v9 = (void *)v3->f0x38_64;
                    v10 = (uint8_t)v8 & 0x7f;
                    v11 = v8 >> 7;
                    for (;;) {
                        v12 = v11 & (v4 - 1);
                        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = (uint16_t)v15;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1410f5dc9;
                                v18 = (v12 << 4) | v17;
                                if (v18 == -1) {
                                    v2 = 0.0f;
                                    goto break_b12;
                                }
                                v19 = ((struct s_140004220_32 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                                if (v19 == NULL) {
                                    v2 = 0.0f;
                                    goto break_b12;
                                }
                                v2 = f32_max_x86(0.0f, v19->f0x10_f32);
                                goto break_b12;
                            continue_1410f5dc9:
                                v20 = (v16 - 1) & v16;
                                v16 = v20;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                            v2 = 0.0f;
                            break;
                        }
                        v11 = v12 + 1;
                    }
                }
            }
        break_b12:
            if ((a2->f0x154_8 & 1) == 0) {
                v21 = NULL;
            } else {
                v21 = (struct s_1410f5ce0_35 *)a2->f0x48_64;
            }
            v22 = v21 == NULL;
            if (!v22) {
                v23 = (struct s_1410f5ce0_36 *)sub_1411ac480(v21);
                if (v23 != NULL) {
                    v24 = (struct s_1410f5ce0_37 *)sub_1450bb780(v21->f0x9c_32);
                    if (v24 != NULL) {
                        v25 = v24->f0x124_f32;
                        if (v25 >= 0.0f) {
                            a1->f0x0_f32 = v25;
                            a1->f0x4_32 = 0;
                            return;
                        }
                    }
                    v26 = (struct s_141011230_0 *)sub_145406060(v23->f0x9c_32);
                    if (v26 != NULL) {
                        sub_141011230(v26, a1, v21); return;
                    }
                }
            }
            if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_149e714b0))) != 0) {
                v2 = f32_max_x86(v2, 0.9f);
            }
            if (!v22) {
                if ((uint8_t)sub_144f40600(v21->f0x9c_32) != 0) {
                    v2 = f32_max_x86(v2, 0.8f);
                }
            }
            v27 = (struct s_140c96c20_0 *)sub_1450da530(v1->f0x9c_32);
            if (v27 != NULL) {
                if ((uint8_t)sub_140c96c20(v27, ((struct s_14002cd70_0 *)(a2))) != 0) {
                    v2 = f32_max_x86(v2, 0.01f);
                    if (v1->f0x30_8 == 2) {
                        v28 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + 2);
                        if ((uint32_t)sub_14108d2a0(a3->f0x0_64) == (uint32_t)v28) {
                            v2 = 1.0f;
                        }
                    }
                }
            }
        }
        a1->f0x0_f32 = v2;
        a1->f0x4_32 = 0;
        return;
    }
    a1->f0x0_64 = 0;
    return;
}
