#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14036cfa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/audio/audio_144e7e560.h"
#include "americas/src/sub_story/game/animation/animation_1452185d0.h"

void sub_1453ce2a0(struct s_1453ce2a0_0 *a1, void *a2)
{
    uint64_t v1, v5, v8, v9, v10, v13, v20, v21;
    struct s_1453ce2a0_33 *v2, *v14;
    int32_t v3;
    int64_t v4, v17;
    void *v6, *v12, *v16, *v19, *v22;
    uint32_t v7, v11, v18;
    struct s_1453ce2a0_34 *v15;
    struct s_14036d120_1 *v23;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = VCALL(a2, 3)(a2);
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32);
    v3 = a1->f0x4_32 - 1;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
        for (;;) {
            v5 = v4 << 3;
            v6 = *(ptr_u *)(a1->f0x8_64 + v5);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 20))(v6, a2)   == 0) {
                v7 = a1->f0x34_32;
                if (v7 == 0) {
                    sub_144372360(a1, v5 + a1->f0x8_64);
                } else {
                    v8 = a1->f0x38_64;
                    local_60 = (uint64_t)v7 << 5;
                    local_70 = v8;
                    local_68 = v8 + 4;
                    v9 = 0;
                    v10 = 0;
                    do {
                        v11 = *(uint32_u *)(local_70 + v10);
                        if (v11 != ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)) {
                            v9 = (uint32_t)v9;
                        } else {
                            v12 = *(ptr_u *)v6;
                            local_71 = v9;
                            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v12, 13))(v6)   != 0) {
                                v13 = __clobbered_rcx;
                            } else {
                                if (*(uint8_t *)(local_70 + v10 + 24) == 0) {
                                    v14 = *(ptr_u *)(local_70 + v10 + 8);
                                } else {
                                    v14 = v2;
                                }
                                if ((uint8_t)sub_144e7e5e0(v14->f0x88_8) != 0) {
                                    v9 = v11;
                                } else {
                                    v9 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                                    if (*(uint64_u *)(local_70 + v10 + 16) == 0) goto continue_b20;
                                }
                                v15 = (struct s_1453ce2a0_34 *)sub_1401ef860(v14, local_68 + v10);
                                if (v15 == NULL) {
                                    v13 = __clobbered_rcx;
                                } else {
                                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | v15->f0x38_8;
                                    if ((uint8_t)sub_140005970(v13) == 0) {
                                        v9 = (v9 & 0xffffffffffffff00) | 1;
                                        if (*(uint64_u *)(local_70 + v10 + 16) == 0) goto continue_b20;
                                        v16 = *(ptr_u *)(v15->f0x8_64 + 24);
                                        VCALL(v16, 21)(v16, local_58);
                                        v13 = local_70;
                                        if (*(uint32_u *)(v13 + v10) == *(uint32_u *)&local_58[20]) goto continue_b20;
                                    }
                                }
                            }
                            v9 = (uint32_t)((v13 & 0xffffffffffffff00) | local_71);
                            *(uint32_u *)(local_70 + v10) = 0;
                        }
                    continue_b20:
                        v10 = v10 + 32;
                    } while (local_60 != v10);
                    if (((uint8_t)v9 & 1) == 0) {
                        sub_144372360(a1, v5 + a1->f0x8_64);
                    }
                }
            }
            v17 = v4 - 1;
            if (v4 < 1) break;
            v4 = v17;
        }
    }
    v18 = a1->f0x34_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x38_64;
        v20 = (uint64_t)v18 << 5;
        v21 = 0;
        do {
            v22 = v19 + v21;
            if (*(uint32_u *)v22 != 0) goto continue_b5;
            v23 = (struct s_14036d120_1 *)sub_1407aa840(a2, *(uint32_u *)(v22 + 4), *(uint64_u *)(v22 + 8), v2, 0);
            if (v23 != NULL) {
                sub_14036d050(a1, v23);
            }
        continue_b5:
            v21 = v21 + 32;
        } while (v20 != v21);
    }
    if ((int32_t)a1->f0x4_32 <= 1) {
        sub_1452185d0(a1);
    }
    return;
}
