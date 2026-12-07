#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/animation/animation_143714030.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

uint64_t class_1464facd0::vf4(struct s_140096f50_37 *a2)
{
    struct s_143714090_32 *v1, *v7, *v8;
    uint64_t v2, v20;
    uint32_t v3, v12, v15, v16, v17, v18, v19, v24, v25, v26, v27, v29, v30;
    int32_t v4, v6, v11;
    void *v5;
    v256_t v9, v14;
    struct s_143714090_33 *v10, *v13;
    struct s_143714090_34 *v21;
    uint8_t v22, v23, v28;
    uint8_t local_68[32];

    v1 = (struct s_143714090_32 *)sub_144e587b0(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x14_32;
        v4 = this->f0x18_32;
        v5 = (void *)a2->f0x98_64;
        if (v5 == NULL) {
            v6 = v3;
            v7 = v1;
        } else {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 == NULL) {
                v6 = v3;
            } else {
                v6 = (uint32_t)sub_142d2fd30(((void *)(v7->f0x0_64)), v7->f0x8_32, this->f0x1c_32, v3);
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                v7 = (struct s_143714090_32 *)sub_142d2fd30(((void *)(v8->f0x0_64)), v8->f0x8_32, this->f0x20_32, this->f0x18_32);
                v4 = (uint32_t)(uint64_t)v7;
            }
        }
        if (v6 <= -1) {
            if (v4 < 0) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = *(v256_u *)(((char *)((void *)this)) + 36);
        if (eq1_256(v9, v256(0, 0, 0, 0))) {
            v10 = (struct s_143714090_33 *)sub_140d660f0(v1, 0);
            v11 = (uint32_t)(uint64_t)v10;
        } else {
            v12 = v1->f0x9c_32;
            *(v256_u *)local_68 = v9;
            v13 = (struct s_143714090_33 *)sub_144eb3780(v12);
            if (v13 == NULL) {
                v10 = v13;
                v11 = 0;
            } else {
                v14 = *(v256_u *)local_68;
                v10 = (struct s_143714090_33 *)sub_140d660f0(v1, 0);
                v15 = trunc32_256(v14) | extract32_256(v14, 32);
                v16 = extract32_256(v14, 64) | extract32_256(v14, 96);
                v17 = extract32_256(v14, 128) | extract32_256(v14, 160);
                v18 = ~((int32_t)(uint64_t)v10 >> 31) & (uint32_t)(uint64_t)v10;
                *(uint32_u *)local_68 = extract32_256(v14, 192) | extract32_256(v14, 224);
                v19 = 0;
                v11 = 0;
                for (;;) {
                    if (v18 == v19) break;
                    v20 = v13->f0x8_64;
                    v21 = (struct s_143714090_34 *)sub_145305110(v20, v19);
                    v10 = (struct s_143714090_33 *)sub_1451eddb0(v20, v19);
                    v22 = (v10 == NULL) | (v21 == NULL);
                    if (v22 != 0) goto continue_b32;
                    if (v15 == 0) {
                        if (v17 == 0) {
                            v23 = 1;
                            goto L_b21;
                        }
                    } else {
                        if ((~v21->f0x30_32 & trunc32_256(v14)) != 0) {
                            v23 = 0;
                            goto L_b21;
                        }
                        v24 = v21->f0x34_32 & extract32_256(v14, 32);
                        v23 = v24 == extract32_256(v14, 32);
                        if (v24 != extract32_256(v14, 32)) goto L_b21;
                        if (v17 == 0) goto L_b21;
                    }
                    if ((~v10->f0x1c_32 & extract32_256(v14, 128)) != 0) {
                        v23 = 0;
                    } else {
                        v25 = ~v10->f0x20_32 & extract32_256(v14, 160);
                        v23 = v25 == 0;
                    }
                L_b21:
                    if (v16 != 0) {
                        v26 = ~v21->f0x30_32 & extract32_256(v14, 64);
                        if (v26 == 0) {
                            v27 = v21->f0x34_32 & extract32_256(v14, 96);
                            v28 = v27 != extract32_256(v14, 96);
                            if (v27 == extract32_256(v14, 96)) goto L_b30;
                            if (*(uint32_u *)local_68 != 0) goto L_b27;
                            goto L_b30;
                        }
                    }
                    if (*(uint32_u *)local_68 == 0) {
                        v28 = 1;
                        goto L_b30;
                    }
                L_b27:
                    v29 = ~v10->f0x1c_32 & extract32_256(v14, 192);
                    if (v29 != 0) {
                        v28 = 1;
                    } else {
                        v30 = ~v10->f0x20_32 & extract32_256(v14, 224);
                        v28 = v30 != 0;
                        v10 = (struct s_143714090_33 *)(uint64_t)v30;
                    }
                L_b30:
                    if (v23 != 0) {
                        v11 = v11 + (uint32_t)v28;
                        v10 = (struct s_143714090_33 *)(uint64_t)v28;
                    }
                continue_b32:
                    v19 = v19 + 1;
                }
                v4 = v4;
                v6 = v6;
            }
        }
        v2 = ((uint64_t)v10 & 0xffffffffffffff00) | (((v11 <= v4) | (v4 < 0)) & ((v11 >= v6) | (v6 < 0)));
    }
    return v2;
}
