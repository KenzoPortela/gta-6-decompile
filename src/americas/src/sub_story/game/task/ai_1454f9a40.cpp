#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454f9a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/task/ai_144f955c0.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

void sub_1454f9a40(struct s_1454f9a40_0 *a1, struct s_1454f9a40_1 *a2)
{
    uint32_t v1, v2, v8, v15, v18, v21, v22, v23, v27, v29, v30, v33, v35, v36, v37, v46;
    void *v3, *v9, *v16, *v19, *v31, *v34;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v17, v20, v24, v25, v26, v39;
    uint128_t v13, v14, v28, v32, v40, v41, v42, v43, v44, v45;
    bool v38;
    uint64_t local_88;
    uint8_t local_80[17];

    if (a1->f0xe9_8 == 1) {
        v1 = a1->f0x50_32;
        v2 = a1->f0xac_32 + v1;
        if (a1->f0xa8_32 * 1392 / 100 < v2) {
            sub_144f955c0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)), v2);
        }
        if (v1 != 0) {
            v3 = (void *)a1->f0x68_64;
            v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
            v5 = 0;
            do {
                v6 = a1->f0x20_64 + v5;
                v7 = *(uint64_u *)v6;
                local_88 = v7;
                sub_14114cf50(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
                v8 = *(uint32_u *)&local_80[12];
                v9 = *(ptr_u *)local_80;
                v10 = v8 & 0xf;
                v11 = v8 >> 4;
                if (*(uint8_t *)&local_80[16] == 1) {
                    *(uint64_u *)(((char *)(v9)) + v11 * 400 + v10 * 24 + 16) = v7;
                }
                v12 = *(uint16_u *)(v6 + 10);
                if (*(uint32_u *)(v6 + 4) != 0x2deefadd) {
                    v13 = *(uint128_t *)(((char *)(v3)) + (v12 << 2));
                } else {
                    v14 = *(uint32_u *)(((char *)(v3)) + (v12 << 2));
                    v13 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                }
                v5 = v5 + 12;
                *(uint128_u *)(((char *)(v9)) + v11 * 400 + v10 * 24 + 24) = v13;
            } while (v4 != v5);
        }
    }
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)));
    v15 = a2->f0x8_32;
    if (v15 == 0) {
        sub_14521d2a0(((struct s_140b0ad20_0 *)(((char *)((void *)a1)) + 32)));
        sub_14521d420(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)), 0, 0, 1);
    } else {
        ((struct class_146727740 *)((struct class_146727740 *)local_80))->ctor_2(v15, ((void *)(a2->f0x0_64)), 1);
        sub_144db8f30(((struct class_14667a880 *)(local_80)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)));
        sub_14521d420(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 104)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)), 0, 0, 1);
        if (a1->f0x50_32 != 0) {
            v16 = (void *)a1->f0x68_64;
            v17 = 0;
            for (;;) {
                v18 = a1->f0xa8_32;
                v19 = (void *)a1->f0xb0_64;
                v20 = a1->f0x20_64 + v17 * 12;
                v21 = *(uint32_u *)(v20 + 4);
                if (v18 == 0) {
                    v22 = 0xffffffff;
                } else {
                    v23 = v18 - 1;
                    v24 = ((uint64_t)v21 << 32) | *(uint32_u *)v20;
                    v25 = ((v21 >> 1) ^ v24) * 0xff51afd7ed558ccd;
                    v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                    v27 = (v26 >> 33) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & v23;
                        v31 = ((char *)(v19)) + (uint64_t)v30 * 400;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = ((char *)(v31)) + 16;
                            v35 = (uint16_t)v33;
                            for (;;) {
                                v36 = ctz32(v35);
                                if (*(uint64_u *)(((char *)(v34)) + (uint64_t)v36 * 24) == v24) {
                                    v22 = v36 | (v30 << 4);
                                    goto break_b14;
                                }
                                v37 = (v35 - 1) & v35;
                                if (v37 == 0) break;
                                v35 = v37;
                            }
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                            v22 = 0xffffffff;
                            break;
                        }
                        v29 = v30 + 1;
                    }
                }
            break_b14:
                v38 = v22 != -1;
                v39 = v38 ? (uint64_t)v19 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16 : 0;
                if (v21 != 0x2deefadd) {
                    if ((int32_t)v21 > -141448866) {
                        if (v21 != 0xf791a95f) {
                            if (v21 == 0) {
                                if (v22 == -1) {
                                    v40 = u128(0x3f80000000000000, 0x0);
                                    *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v40;
                                    goto continue_b17;
                                }
                                v41 = *(uint128_u *)(v39 + 8);
                                *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v41;
                                goto continue_b17;
                            }
                            if (v21 != 0x7aaa9f60) break;
                            if (v38) {
                                v42 = *(uint128_u *)(v39 + 8);
                                *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v42;
                                goto continue_b17;
                            }
                            v43 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v43;
                            goto continue_b17;
                        }
                        v44 = 0;
                    } else {
                        if (v21 != 0x98e1750c) break;
                        v44 = u128(0x3f80000000000000, 0x0);
                    }
                    if (v38) {
                        v45 = *(uint128_u *)(v39 + 8);
                        *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v45;
                    } else {
                        *(uint128_t *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v44;
                    }
                } else {
                    if (v38) {
                        v46 = *(uint32_u *)(v39 + 8);
                    } else {
                        v46 = 0;
                    }
                    *(uint32_u *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(v20 + 10) << 2)) = v46;
                }
            continue_b17:
                v17 = v17 + 1;
                if (v17 >= a1->f0x50_32) goto L_b27;
            }
            __trap("bp");
        }
    L_b27:
        a1->f0xe9_8 = 1;
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 168)));
    }
    return;
}
