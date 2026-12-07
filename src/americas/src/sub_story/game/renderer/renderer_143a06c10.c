#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

int8_t sub_143a06c10(struct s_143a06c10_0 *a1, struct s_143a06c10_1 *a2)
{
    int32_t v1;
    struct s_143a06c10_32 *v2;
    void *v3, *v21;
    struct s_140a61320_0 *v4, *v11;
    uint8_t v5;
    uint64_t v6, v20, v22;
    struct s_143a06c10_33 *v7;
    struct s_1400746e0_0 *v8;
    uint32_t v9, v12, v16, v23;
    struct s_143a06c10_34 *v10;
    struct s_143a06c10_35 *v13;
    int16_t v14, v18;
    uint16_t v15, v19;
    struct s_143a06c10_36 *v17;
    uint32_t local_4c;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = a2->f0x110_32;
    v2 = *(ptr_u *)a1->f0x0_64;
    v2->f0x0_32 = v1;
    v2->f0x4_32 = 0;
    if (v1 < 0) {
        v3 = (void *)a1->f0x0_64;
        *(uint64_u *)v3 = *(uint64_u *)v3 + 8;
        return 1;
    }
    v4 = *(ptr_u *)a1->f0x8_64;
    v5 = v4 != NULL;
    if (v4 != NULL) {
        sub_140a61320(v4, (uint32_t)v1, *(uint64_u *)a1->f0x0_64 + 4);
        if (*(uint64_u *)a1->f0x8_64 != 0) {
            if ((uint8_t)sub_1416d09f0(*(uint64_u *)a1->f0x10_64, (uint32_t)v1) == 0) {
                v3 = (void *)a1->f0x0_64;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 8;
                return 1;
            }
        }
    }
    if (*(uint32_u *)a1->f0x18_64 == 0) {
        v3 = (void *)a1->f0x0_64;
        *(uint64_u *)v3 = *(uint64_u *)v3 + 8;
        return 1;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)a1->f0x20_64 + (v6 << 3));
        if (v7 == NULL) goto continue_b14;
        v8 = (struct s_1400746e0_0 *)VCALL(v7, 21)(v7);
        if (v8 == NULL) goto continue_b14;
        if ((v5 & 1) == 0) {
            if ((uint8_t)sub_140a61320(v8, (uint32_t)v1, *(uint64_u *)a1->f0x0_64 + 4) == 0) {
                v5 = 0;
                goto continue_b14;
            }
        }
        if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 4), &local_4c) != 0) {
            v9 = local_4c;
            if ((uint8_t)sub_1416d09f0(v7, v9) == 0) {
                v10 = *(ptr_u *)a1->f0x28_64;
                if (v10 == NULL) {
                    v11 = *(ptr_u *)a1->f0x8_64;
                    if (v11 == NULL) {
                        v12 = 0xffffffff;
                    } else {
                        v13 = (struct s_143a06c10_35 *)sub_144da1090(v11, (uint32_t)v1, local_48);
                        v14 = v13->f0x46_16;
                        if (v14 < 0) {
                            v12 = 0xffffffff;
                        } else {
                            v15 = *(uint16_u *)((void *)v13 + (v14 - (uint64_t)v13->f0x48_16) * 80 + 72);
                            if ((uint8_t)sub_1416d09f0(*(uint64_u *)a1->f0x10_64, v15) == 0) {
                                v12 = v15;
                            } else {
                                v16 = v15;
                                for (;;) {
                                    v17 = (struct s_143a06c10_36 *)sub_144da1090(*(uint64_u *)a1->f0x8_64, v16, local_44);
                                    v18 = v17->f0x46_16;
                                    if (v18 < 0) break;
                                    v19 = *(uint16_u *)((void *)v17 + (v18 - (uint64_t)v17->f0x48_16) * 80 + 72);
                                    if ((uint8_t)sub_1416d09f0(*(uint64_u *)a1->f0x10_64, v19) == 0) {
                                        v12 = v19;
                                        goto L_b30;
                                    }
                                    v16 = v19;
                                }
                                v12 = 0xffffffff;
                            }
                        }
                    }
                } else {
                    v20 = v10->f0x68_64 + ((uint64_t)*(uint32_u *)(v10->f0x18_64 + ((int64_t)v1 << 2)) << 4);
                    v21 = (void *)(v20 + 4);
                    if (*(uint32_u *)v21 == 0) {
                        v12 = 0xffffffff;
                    } else {
                        v22 = 0;
                        for (;;) {
                            v23 = *(uint32_u *)(*(uint64_u *)(v20 + 8) + (v22 << 2));
                            if ((uint8_t)sub_1416d09f0(*(uint64_u *)a1->f0x10_64, v23) == 0) {
                                v12 = v23;
                                break;
                            }
                            v22 = v22 + 1;
                            if (v22 >= *(uint32_u *)v21) {
                                v12 = 0xffffffff;
                                break;
                            }
                        }
                    }
                }
            L_b30:
                sub_141839a80(a2, v12, v7, v8, v9);
                break;
            }
            v5 = v9;
        }
        v5 = 1;
    continue_b14:
        v6 = v6 + 1;
    } while (v6 < *(uint32_u *)a1->f0x18_64);
    v3 = (void *)a1->f0x0_64;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 8;
    return 1;
}
