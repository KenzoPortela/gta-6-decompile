#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfbfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a7d0.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2ac0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_143bfbfa0(struct s_143bfbfa0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143bfbfa0_32 *v1;

    v1 = (struct s_143bfbfa0_32 *)sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1419b4010(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156), 1, ((uint64_t)a3 << 32) | a2) != 0) {
            sub_143beffa0(a1->f0x8_64, a2, a3); return;
        }
    }
    return;
}

void sub_143bfc010(struct s_143bfc010_0 *a1, struct s_143bfc010_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v13, v30;
    uint64_t v2, v5, v6, v7, v16;
    void *v4, *v14, *v31;
    struct s_143bfc010_32 *v8;
    struct s_143bfc010_33 *v9;
    bool v10;
    struct s_143bfc010_39 *v11;
    struct s_143bfc010_40 *v12, *v15;
    struct s_143bfc010_34 *v17, *v20;
    struct s_143bfc010_35 *v18;
    struct s_143bfc010_36 *v19;
    struct s_143bfc010_37 *v21, *v22;
    struct s_143bfc010_38 *v23;
    struct s_143bfc010_42 *v24;
    struct s_143bfc010_1 *v25, *v26, *v27, *v28, *v29;
    uint8_t local_50[32];

    v1 = (a2->f0xb4_32 >> 1) & 0x1f;
    if (v1 != 25 && v1 != 4) {
        return;
    }
    v2 = a1->f0x8_64;
    a1->f0x100_8 = 1;
    v3 = a1->f0xc4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0xc8_64;
        v5 = v2 & 0xfffffffffffffff0;
        v6 = 0;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(ptr_u *)(v4 + v7);
            v9 = (struct s_143bfc010_33 *)v8->f0xf8_64;
            if ((void *)v9 == a2) break;
            v6 = v6 + 1;
            if (v3 == v6) goto L_b54;
        }
        if ((uint8_t)sub_14509c490(v9->f0x9c_32) == 0) {
            a1->f0x2b8_8 = a1->f0x2b8_8 | 1;
        }
        v10 = v5 == 0;
        if (v10 || (*(uint8_t *)(v5 + 52) & 1) != 0) {
            v11 = (struct s_143bfc010_39 *)sub_140f601f0(v8->f0x70_8);
            if (v11->f0xe5_8 == 1) {
                v12 = (struct s_143bfc010_40 *)v9->f0x38_64;
                if (v12 != NULL) {
                    v12->f0x19_8 = v12->f0x19_8 & 0xef;
                }
                VCALL(v9, 60)(v9, 4, 1, 0);
            }
            if (v11->f0xe4_8 == 1) {
                v13 = v11->f0xe0_32;
                if (v13 != 0) {
                    sub_143bfbfa0(a1, v11->f0x0_32, v13);
                }
            }
            if (!v10) {
                *(uint64_u *)local_50 = v5;
                *(ptr_u *)&local_50[8] = v9;
                *(uint64_u *)&local_50[16] = 0;
                *(uint8_t *)&local_50[24] = 0;
                *(uint32_u *)&local_50[28] = 4;
                sub_14182a7d0(v11, local_50);
            }
            v14 = (void *)sub_1450bb780(v9->f0x9c_32);
            if (v14 != NULL) {
                VCALL(v14, 59)(v14, 0, 0, 0);
                v15 = (struct s_143bfc010_40 *)v9->f0x38_64;
                if (v15 != NULL && (int8_t)a3 >= 0 && v15->f0x156_8 == 2) {
                    *(uint64_u *)local_50 = 0;
                    *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_50[16] = 277;
                    sub_1453f8770(v15, local_50);
                }
            }
            sub_141215fe0(v9, 2);
            v16 = *(uint64_u *)(a1->f0xc8_64 + v7) + 208;
            if (*(uint8_t *)v16 != 0) {
                *(uint8_t *)v16 = 0;
            }
            a1->f0x2c0_8 = a1->f0x2c0_8 | 0x10;
        } else {
            VCALL(v9, 79)(v9);
            a1->f0x2c0_8 = a1->f0x2c0_8 | 0x10;
            v17 = (struct s_143bfc010_34 *)a1->f0xe8_64;
            v18 = *(ptr_u *)(a1->f0xc8_64 + v7);
            v19 = (struct s_143bfc010_36 *)v18->f0xf0_64;
            if (v19 == NULL) {
                if ((((void *)v17 == v18) | (v18->f0xe8_64 != 0)) != 1) goto L_b39;
            }
            if ((void *)v17 == v18) {
                a1->f0xe8_64 = v17->f0xe8_64;
                v18->f0xe8_64 = 0;
                v20 = (struct s_143bfc010_34 *)a1->f0xe8_64;
                if (v20 == NULL) {
                    a1->f0xf0_64 = 0;
                } else {
                    v20->f0xf0_64 = 0;
                }
            } else {
                v21 = (struct s_143bfc010_37 *)a1->f0xf0_64;
                if ((void *)v21 == v18) {
                    a1->f0xf0_64 = v21->f0xf0_64;
                    v18->f0xf0_64 = 0;
                    v22 = (struct s_143bfc010_37 *)a1->f0xf0_64;
                    if (v22 != NULL) {
                        v22->f0xe8_64 = 0;
                    }
                } else {
                    v23 = (struct s_143bfc010_38 *)v18->f0xe8_64;
                    v19->f0xe8_64 = (uint64_t)v23;
                    v23->f0xf0_64 = v18->f0xf0_64;
                    *(uint128_u *)&v18->f0xe8_64 = 0;
                }
            }
            a1->f0xf8_64 = a1->f0xf8_64 - 1;
            v18 = *(ptr_u *)(a1->f0xc8_64 + v7);
        L_b39:
            v24 = (struct s_143bfc010_42 *)v18->f0xe0_64;
            v25 = (struct s_143bfc010_1 *)a1->f0xd0_64;
            if (v24 == NULL) {
                if ((((void *)v25 == v18) | (v18->f0xd8_64 != 0)) != 1) goto L_b50;
            }
            if ((void *)v25 == v18) {
                a1->f0xd0_64 = v25->f0xd8_64;
                v18->f0xd8_64 = 0;
                v26 = (struct s_143bfc010_1 *)a1->f0xd0_64;
                if (v26 == NULL) {
                    a1->f0xd8_64 = 0;
                } else {
                    v26->f0xe0_64 = 0;
                }
            } else {
                v27 = (struct s_143bfc010_1 *)a1->f0xd8_64;
                if ((void *)v27 == v18) {
                    a1->f0xd8_64 = v27->f0xe0_64;
                    v18->f0xe0_64 = 0;
                    v28 = (struct s_143bfc010_1 *)a1->f0xd8_64;
                    if (v28 != NULL) {
                        v28->f0xd8_64 = 0;
                    }
                } else {
                    v29 = (struct s_143bfc010_1 *)v18->f0xd8_64;
                    v24->f0xd8_64 = (uint64_t)v29;
                    v29->f0xe0_64 = v18->f0xe0_64;
                    *(uint128_u *)&v18->f0xd8_64 = 0;
                }
            }
            a1->f0xe0_64 = a1->f0xe0_64 - 1;
            v18 = *(ptr_u *)(a1->f0xc8_64 + v7);
            if (v18 != NULL) {
            L_b50:
                VCALL(v18, 0)(v18, 1);
            }
            v30 = a1->f0xc4_32 - 1;
            if (v30 != (uint32_t)v6) {
                v31 = (void *)a1->f0xc8_64;
                *(uint64_u *)(v31 + v7) = *(uint64_u *)(v31 + ((uint64_t)v30 << 3));
                v6 = a1->f0xc4_32 - 1;
            }
            a1->f0xc4_32 = v6;
        }
    }
L_b54:
    a1->f0x100_8 = 0;
    if (a1->f0x101_8 == 1) {
        sub_14015dfe0(a1);
        a1->f0x101_8 = 0;
    }
    return;
}
