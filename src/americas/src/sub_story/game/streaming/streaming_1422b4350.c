#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1422b4350(struct s_1422b4350_0 *a1)
{
    void *v1, *v4, *v19, *v24;
    int32_t v2, v18;
    uint32_t v3, v21, v23;
    uint64_t v5, v8, v17, v22, v25, v29, v38, v39;
    struct s_1422b4350_32 *v6;
    struct s_1422b4350_33 *v7, *v12, *v13;
    bool v9, v30;
    struct s_1422b4350_34 *v10;
    struct s_1422b4350_35 *v11;
    struct s_1422b4350_36 *v14, *v15;
    struct s_1422b4350_37 *v16;
    int64_t v20;
    struct s_1422b4350_39 *v26, *v27;
    struct s_1422b4350_40 *v28, *v33, *v34;
    struct s_1422b4350_41 *v31;
    struct s_1422b4350_42 *v32;
    struct s_1422b4350_43 *v35, *v36;
    struct s_1422b4350_44 *v37;

    v1 = (void *)a1 + 0x88150;
    *(uint64_u *)&g_14999abb0 = 0;
    *(uint64_u *)&g_14999abd0 = 0;
    sub_140004b40(v1);
    v2 = a1->f0x880e0_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x880d8_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                goto L_b35;
            }
        }
        v3 = v2;
        do {
            if (v6->f0x18_64 != 0) {
                for (;;) {
                    v7 = (struct s_1422b4350_33 *)v6->f0x8_64;
                    if (v7 == NULL) continue;
                    v8 = atomic_cas64((uint64_t)&v7->f0x20_64, (uint64_t)&v6->f0x8_64, 0);
                    v9 = (uint64_t)&v6->f0x8_64 == v8;
                    if ((uint64_t)&v6->f0x8_64 == (v9 ? (uint64_t)&v6->f0x8_64 : v8)) {
                        v10 = (struct s_1422b4350_34 *)v6->f0x20_64;
                        for (; v10 != NULL; v10 = v10->f0x0_64) {
                            v11 = (struct s_1422b4350_35 *)v10->f0x8_64;
                            if ((void *)v11 == v7 && (uint64_t)v11 != v10->f0x18_64) {
                                v10->f0x8_64 = v11->f0x10_64;
                                v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                            }
                        }
                        v12 = (struct s_1422b4350_33 *)v6->f0x8_64;
                        if (v12 == v7) {
                            v6->f0x8_64 = v12->f0x10_64;
                            v7->f0x10_64 = 0;
                            v13 = (struct s_1422b4350_33 *)v6->f0x8_64;
                            if (v13 == NULL) {
                                v6->f0x10_64 = 0;
                            } else {
                                v13->f0x18_64 = 0;
                            }
                        } else {
                            v14 = (struct s_1422b4350_36 *)v6->f0x10_64;
                            if ((void *)v14 == v7) {
                                v6->f0x10_64 = v14->f0x18_64;
                                v7->f0x18_64 = 0;
                                v15 = (struct s_1422b4350_36 *)v6->f0x10_64;
                                if (v15 != NULL) {
                                    v15->f0x10_64 = 0;
                                }
                            } else {
                                v16 = (struct s_1422b4350_37 *)v7->f0x10_64;
                                *(ptr_u *)(v7->f0x18_64 + 16) = v16;
                                v16->f0x18_64 = v7->f0x18_64;
                                *(uint128_u *)&v7->f0x10_64 = 0;
                            }
                        }
                        v17 = v6->f0x18_64 - 1;
                        v6->f0x18_64 = v17;
                    } else {
                        v17 = v6->f0x18_64;
                    }
                    if (v17 == 0) break;
                }
                v3 = a1->f0x880e0_32;
            }
            v6 = (struct s_1422b4350_32 *)v6->f0x28_64;
            if (v6 != NULL) continue;
            v18 = v5 + 1;
            if (v18 >= (int32_t)v3) continue;
            v19 = (void *)a1->f0x880d8_64;
            v20 = (int64_t)v18 + 1;
            for (;;) {
                v6 = *(ptr_u *)(v19 + (v20 << 3) - 8);
                if (v6 != NULL) break;
                if (v20 < (int32_t)v3) {
                    v20 = v20 + 1;
                } else {
                    break;
                }
            }
            v5 = v20 - 1;
        } while (v6 != NULL);
    }
L_b35:
    v21 = a1->f0x880e8_32;
    if (((v21 != 0) & (v3 != 0)) == 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = (void *)a1->f0x880d8_64;
            v25 = v22 << 3;
            v26 = *(ptr_u *)(v24 + v25);
            if (v26 == NULL) goto continue_b61;
            do {
                v27 = (struct s_1422b4350_39 *)v26->f0x28_64;
                if (v26->f0x18_64 == 0) goto continue_b59;
                for (;;) {
                    v28 = (struct s_1422b4350_40 *)v26->f0x8_64;
                    if (v28 == NULL) continue;
                    v29 = atomic_cas64((uint64_t)&v28->f0x20_64, (uint64_t)&v26->f0x8_64, 0);
                    v30 = (uint64_t)&v26->f0x8_64 == v29;
                    if ((uint64_t)&v26->f0x8_64 == (v30 ? (uint64_t)&v26->f0x8_64 : v29)) {
                        v31 = (struct s_1422b4350_41 *)v26->f0x20_64;
                        for (; v31 != NULL; v31 = v31->f0x0_64) {
                            v32 = (struct s_1422b4350_42 *)v31->f0x8_64;
                            if ((void *)v32 == v28 && (uint64_t)v32 != v31->f0x18_64) {
                                v31->f0x8_64 = v32->f0x10_64;
                                v31->f0x28_8 = v31->f0x28_8 & 0xfe;
                            }
                        }
                        v33 = (struct s_1422b4350_40 *)v26->f0x8_64;
                        if (v33 == v28) {
                            v26->f0x8_64 = v33->f0x10_64;
                            v28->f0x10_64 = 0;
                            v34 = (struct s_1422b4350_40 *)v26->f0x8_64;
                            if (v34 == NULL) {
                                v26->f0x10_64 = 0;
                            } else {
                                v34->f0x18_64 = 0;
                            }
                        } else {
                            v35 = (struct s_1422b4350_43 *)v26->f0x10_64;
                            if ((void *)v35 == v28) {
                                v26->f0x10_64 = v35->f0x18_64;
                                v28->f0x18_64 = 0;
                                v36 = (struct s_1422b4350_43 *)v26->f0x10_64;
                                if (v36 != NULL) {
                                    v36->f0x10_64 = 0;
                                }
                            } else {
                                v37 = (struct s_1422b4350_44 *)v28->f0x10_64;
                                *(ptr_u *)(v28->f0x18_64 + 16) = v37;
                                v37->f0x18_64 = v28->f0x18_64;
                                *(uint128_u *)&v28->f0x10_64 = 0;
                            }
                        }
                        v38 = v26->f0x18_64 - 1;
                        v26->f0x18_64 = v38;
                    } else {
                        v38 = v26->f0x18_64;
                    }
                    if (v38 == 0) break;
                }
            continue_b59:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 48);
                v23 = v23 - 1;
                v26 = v27;
            } while (v26 != NULL);
            v24 = (void *)a1->f0x880d8_64;
        continue_b61:
            *(uint64_u *)(v24 + v25) = 0;
            v22 = v22 + 1;
        } while (v22 < v3 && v23 != 0);
    }
    a1->f0x880e8_32 = 0;
    sub_144d9dab0(v1);
    *(uint64_u *)&g_147f00518 = 0;
    *(uint64_u *)&g_1474fa5c0 = 0;
    *(uint64_u *)&g_147bc7eb8 = 0;
    v39 = sub_142a53a50((void *)a1 + 0x85be8);
    *(uint64_u *)&g_1478aef30 = 0;
    *(uint64_u *)&g_1474fc250 = 0;
    return v39;
}
