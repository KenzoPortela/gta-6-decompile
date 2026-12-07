#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9230.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"

void sub_143af9230(struct s_143af9230_0 *a1)
{
    struct s_143af9230_32 *v1;
    uint64_t v2, v5, v7, v10, v12, v20, v22, v28, v29, v31, v32, v33;
    struct s_143af9230_34 *v3;
    struct s_143af9230_35 *v4;
    struct s_143af9230_45 *v6;
    uint32_t v8, v13, v23;
    struct s_143af9230_38 *v9;
    struct s_143af9230_48 *v11;
    uint8_t v14, v16, v24;
    void *v15, *v25, *v27, *v30;
    struct s_143af9230_39 *v17;
    struct s_143af9230_40 *v18;
    struct s_143af9230_43 *v19;
    struct s_143af9230_47 *v21;
    int32_t v26;
    uint8_t local_1e8[40];
    uint8_t local_1c0[9];
    uint8_t local_1a8[9];
    uint8_t local_190[22];
    uint8_t local_178[24];
    uint8_t local_158[96];
    uint8_t local_f8[144];

    if (a1->f0x268_32 == 0) {
        return;
    }
    v1 = (struct s_143af9230_32 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xf9_8 & 0x20) == 0 || (*(uint8_t *)(v1->f0x1a8_64 + 186) & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_144ed86d0(v1) == 0) {
        return;
    }
    a1->f0x268_32 = 0;
    a1->f0x306_8 = a1->f0x306_8 | 0x20;
    sub_1454526b0(local_1a8, v1, 0);
    v2 = *(uint64_u *)local_1a8;
    *(uint64_u *)local_190 = 0;
    *(uint8_t *)&local_190[8] = 255;
    *(uint32_u *)&local_190[12] = 0xffffffff;
    *(uint8_t *)&local_190[16] = 0;
    *(uint16_u *)&local_190[20] = 0;
    if (v2 != 0 || *(uint8_t *)&local_1a8[8] != 255) {
        do {
            sub_1402d2930(local_1c0, local_1a8);
            v3 = *(ptr_u *)local_1c0;
            v4 = (struct s_143af9230_35 *)v3->f0x20_64;
            if (v4 != NULL) {
                if ((v4->f0x26e_8 & 2) != 0) {
                    v5 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1c0[8] * 432 + 386));
                    v6 = *(ptr_u *)local_1c0;
                    if (v6 == NULL) {
                        v7 = 0;
                    } else {
                        v8 = v6->f0x10_32;
                        v7 = v8 + (v8 == 0);
                    }
                    sub_145022f60(v4, ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
                    v3 = *(ptr_u *)local_1c0;
                    v4 = (struct s_143af9230_35 *)v3->f0x20_64;
                    if (v4 == NULL) {
                        v9 = (struct s_143af9230_38 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                        goto L_b12;
                    }
                }
                if ((v4->f0x26e_8 & 2) == 0) {
                    v9 = (struct s_143af9230_38 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                } else {
                    v10 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1c0[8] * 432 + 386));
                    v11 = *(ptr_u *)local_1c0;
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v13 = v11->f0x10_32;
                        v12 = v13 + (v13 == 0);
                    }
                    v14 = (uint8_t)sub_145022f60(v4, ((uint64_t)(uint16_t)v10 << 32) | v12 | 0xffff000000000000);
                    if (v14 == 255) {
                        v9 = (struct s_143af9230_38 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                    } else {
                        v15 = *(ptr_u *)((void *)v4 + ((uint64_t)v14 << 3) + 1048);
                        if (v15 == NULL) {
                            v9 = (struct s_143af9230_38 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                        } else {
                            v9 = v15 + 16;
                        }
                    }
                }
            } else {
                v9 = (struct s_143af9230_38 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
            }
        L_b12:
            v16 = v9->f0x8c_8;
            if (v16 == 0) {
                sub_14536c280(local_f8);
                sub_1406a2820(local_f8, -6.2831855f, 6.2831855f, 0.0f);
            } else {
                if (v16 != 1) goto continue_b30;
                v17 = *(ptr_u *)local_1c0;
                v18 = (struct s_143af9230_40 *)v17->f0x20_64;
                if (v18 != NULL) {
                    if ((v18->f0x26e_8 & 2) == 0) {
                        v19 = (struct s_143af9230_43 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                    } else {
                        v20 = sub_1401c0010(v17, *(uint16_u *)(*(uint64_u *)(v17->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1c0[8] * 432 + 386));
                        v21 = *(ptr_u *)local_1c0;
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            v23 = v21->f0x10_32;
                            v22 = v23 + (v23 == 0);
                        }
                        v24 = (uint8_t)sub_145022f60(v18, ((uint64_t)(uint16_t)v20 << 32) | v22 | 0xffff000000000000);
                        if (v24 == 255) {
                            v19 = (struct s_143af9230_43 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                        } else {
                            v25 = *(ptr_u *)((void *)v18 + ((uint64_t)v24 << 3) + 1048);
                            if (v25 == NULL) {
                                v19 = (struct s_143af9230_43 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                            } else {
                                v19 = v25 + 16;
                            }
                        }
                    }
                } else {
                    v19 = (struct s_143af9230_43 *)((uint64_t)*(uint8_t *)&local_1c0[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1c0 + 48) + 24));
                }
                *(uint64_u *)&local_178[16] = v19->f0x10_64;
                *(uint128_t *)local_178 = *(uint128_t *)v19;
                v26 = v19->f0x78_32;
                *(uint32_u *)&local_158[88] = v26;
                if (v26 == 0) {
                    *(uint32_u *)&local_158[92] = v19->f0x7c_32;
                } else {
                    v27 = (void *)v19 + 24;
                    v28 = ((int64_t)v26 << 2) + ((int64_t)v26 << 3);
                    v29 = 0;
                    do {
                        v30 = v27 + v29;
                        v31 = (uint64_t)local_1e8 + v29;
                        *(uint32_u *)(v31 + 144) = *(uint32_u *)(v30 + 8);
                        *(uint64_u *)(v31 + 136) = *(uint64_u *)v30;
                        v29 = v29 + 12;
                    } while (v28 != v29);
                    *(uint32_u *)&local_158[92] = v19->f0x7c_32;
                    if (*(uint32_u *)&local_158[88] != 0) {
                        v32 = (uint64_t)local_158;
                        v33 = 0;
                        do {
                            *(uint32_u *)v32 = 0x4047f1e7;
                            sub_145067ea0(local_178);
                            v33 = v33 + 1;
                            v32 = v32 + 12;
                        } while (v33 < *(uint32_u *)&local_158[88]);
                    }
                }
                sub_14536c280(local_f8);
                sub_14536c220(local_f8, local_178);
            }
            sub_14536cad0(local_1c0, local_f8);
        continue_b30:
            sub_1406a2840(local_1c0);
            *(uint8_t *)&local_1a8[8] = *(uint8_t *)&local_1a8[8] + 1;
            sub_145452990(local_1a8);
        } while (*(uint64_u *)local_1a8 != 0 || *(uint8_t *)&local_1a8[8] != 255);
    }
    sub_1406a2840(local_190);
    sub_1406a2840(local_1a8);
    return;
}
