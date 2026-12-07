#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142217090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/script/script_14196b800.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_1457e5fd0.h"
#include "americas/src/sub_story/game/system/system_145c8f660.h"

int32_t sub_142217090(struct s_142217090_0 *a1)
{
    struct s_142217090_32 *v1;
    uint64_t v2, v6, v9, v13, v15;
    struct s_142217090_33 *v3, *v4, *v5, *v7, *v10, *v11, *v12, *v16, *v17, *v19, *v20, *v21;
    void *v8;
    struct s_142217090_34 *v14;
    struct s_142217090_35 *v18;

    if ((a1->f0x30_8 & 1) != 0) {
        return sub_144daa220(((void *)(a1->f0x18_64)), 1);
    }
    v1 = (struct s_142217090_32 *)a1->f0x0_64;
    do {
        if ((uint8_t)sub_140225110(((void *)(v1->f0x88_64)), 1000) == 0) continue;
        if ((a1->f0x30_8 & 1) != 0) {
            sub_144daa220(((void *)(v1->f0x88_64)), 1);
            return sub_144daa220(((void *)(a1->f0x18_64)), 1);
        }
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x30_64 == 0) {
            v2 = v1->f0x48_64;
        } else {
            v3 = (struct s_142217090_33 *)v1->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   == 0) {
                v2 = v1->f0x48_64;
            } else {
                v4 = (struct s_142217090_33 *)v1->f0x20_64;
                if (v4 != NULL) {
                    v1->f0x20_64 = v4->f0x8_64;
                    v4->f0x8_64 = 0;
                    v5 = (struct s_142217090_33 *)v1->f0x20_64;
                    *(uint64_u *)(v5 == NULL ? (uint64_t)&v1->f0x28_64 : (uint64_t)&v5->f0x10_64) = 0;
                    v1->f0x30_64 = v1->f0x30_64 - 1;
                }
                v6 = v1->f0x38_64;
                if (v6 == 0) {
                    v7 = (struct s_142217090_33 *)v1->f0x40_64;
                    if (v7 != NULL) {
                        v7->f0x8_64 = (uint64_t)v3;
                        v3->f0x10_64 = v1->f0x40_64;
                        v1->f0x40_64 = (uint64_t)v3;
                        if (v1->f0x38_64 != 0) {
                            v2 = v1->f0x48_64 + 1;
                            v1->f0x48_64 = v2;
                            goto L_b14;
                        }
                        v1->f0x38_64 = (uint64_t)v3;
                        v2 = v1->f0x48_64 + 1;
                        v1->f0x48_64 = v2;
                        goto L_b14;
                    }
                    v8 = ((char *)((void *)v1)) + 64;
                    *(ptr_u *)v8 = v3;
                    v1->f0x38_64 = (uint64_t)v3;
                } else {
                    v3->f0x8_64 = v6;
                    v9 = v1->f0x38_64 + 16;
                    *(ptr_u *)v9 = v3;
                    v1->f0x38_64 = (uint64_t)v3;
                }
                v2 = v1->f0x48_64 + 1;
                v1->f0x48_64 = v2;
            }
        }
    L_b14:
        if (v2 == 0) {
            if (v1->f0x30_64 != 0) goto L_142217306;
        } else {
            v10 = (struct s_142217090_33 *)v1->f0x38_64;
            if (v10 != NULL) {
                v1->f0x38_64 = v10->f0x8_64;
                v10->f0x8_64 = 0;
                v11 = (struct s_142217090_33 *)v1->f0x38_64;
                *(uint64_u *)(v11 == NULL ? (uint64_t)&v1->f0x40_64 : (uint64_t)&v11->f0x10_64) = 0;
                v1->f0x48_64 = v2 - 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10)   != 0) {
                v12 = (struct s_142217090_33 *)v1->f0x58_64;
                if (v12 == NULL) {
                    v1->f0x58_64 = (uint64_t)v10;
                    v1->f0x50_64 = (uint64_t)v10;
                } else {
                    v12->f0x8_64 = (uint64_t)v10;
                    v10->f0x10_64 = v1->f0x58_64;
                    v1->f0x58_64 = (uint64_t)v10;
                    if (v1->f0x50_64 == 0) {
                        v1->f0x50_64 = (uint64_t)v10;
                    }
                }
                v1->f0x60_64 = v1->f0x60_64 + 1;
                v10->f0x1c_8 = 2;
                v13 = sub_14196b800(v10->f0x18_32, 2);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                if ((uint32_t)v13 == 0) continue;
                v14 = (struct s_142217090_34 *)sub_1457e5fd0(v1, (uint32_t)v13);
                if (v14 == NULL) continue;
                sub_140004b40(((struct s_140004b40_0 *)(v1)));
                a1->f0x30_8 = a1->f0x30_8 | 2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                VCALL(v14, 1)(v14);
                sub_140004b40(((struct s_140004b40_0 *)(v1)));
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v14->f0x1d_8) != 0) {
                    v15 = 56;
                } else {
                    v16 = (struct s_142217090_33 *)v1->f0x50_64;
                    if ((void *)v16 != v14) {
                        v17 = (struct s_142217090_33 *)v1->f0x58_64;
                        if ((void *)v17 != v14) {
                            v18 = (struct s_142217090_35 *)v14->f0x8_64;
                            *(ptr_u *)(v14->f0x10_64 + 8) = v18;
                            v18->f0x10_64 = v14->f0x10_64;
                            *(uint128_u *)&v14->f0x8_64 = 0;
                        } else {
                            v1->f0x58_64 = v17->f0x10_64;
                            v14->f0x10_64 = 0;
                            v19 = (struct s_142217090_33 *)v1->f0x58_64;
                            if (v19 != NULL) {
                                v19->f0x8_64 = 0;
                            }
                        }
                    } else {
                        v1->f0x50_64 = v16->f0x8_64;
                        v14->f0x8_64 = 0;
                        v20 = (struct s_142217090_33 *)v1->f0x50_64;
                        if (v20 != NULL) {
                            v20->f0x10_64 = 0;
                        } else {
                            v1->f0x58_64 = 0;
                        }
                    }
                    v1->f0x60_64 = v1->f0x60_64 - 1;
                    v15 = 48;
                }
                ((fn_t)*(uint64_u *)(v14->f0x0_64 + v15))(v14, v15);
                v14->f0x1c_8 = 3;
                ((struct class_146187af0 *)((struct class_146187af0 *)v14))->vf5();
                a1->f0x30_8 = a1->f0x30_8 & 0xfd;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                continue;
            }
            v21 = (struct s_142217090_33 *)v1->f0x28_64;
            if (v21 == NULL) {
                v1->f0x28_64 = (uint64_t)v10;
                v1->f0x20_64 = (uint64_t)v10;
            } else {
                v21->f0x8_64 = (uint64_t)v10;
                v10->f0x10_64 = v1->f0x28_64;
                v1->f0x28_64 = (uint64_t)v10;
                if (v1->f0x20_64 == 0) {
                    v1->f0x20_64 = (uint64_t)v10;
                    v1->f0x30_64 = v1->f0x30_64 + 1;
                    goto L_142217306;
                }
            }
            v1->f0x30_64 = v1->f0x30_64 + 1;
            sub_144daa220(((void *)(v1->f0x88_64)), 1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        continue;
    L_142217306:
        sub_144daa220(((void *)(v1->f0x88_64)), 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } while ((a1->f0x30_8 & 1) == 0);
    return sub_144daa220(((void *)(a1->f0x18_64)), 1);
}
