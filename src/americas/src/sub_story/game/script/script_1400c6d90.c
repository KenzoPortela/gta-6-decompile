#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/task/ai_14201d3b0.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/task/ai_1433e2b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1400c6d90(struct s_1400c6d90_0 *a1, struct s_1414dc950_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v11, v18, v20, v21, v22, v23, v27, v31, v33, v34, v36, v37, v39, v41;
    uint64_t v2, v8, v9, v12, v17, v24, v25, v28, v35;
    bool v4, v38, v43, v47;
    struct s_1400c6d90_32 *v10;
    void *v13, *v19, *v29, *v32;
    struct s_1400c6d90_33 *v14;
    struct s_14086e7a0_2 *v15;
    struct s_1400c6d90_34 *v16;
    struct s_1400c6d90_35 *v26;
    struct s_1433d7600_1 *v30;
    int64_t v40, v42, v44, v45, v46;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x78_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            sub_144f92060(a2, local_68);
            v5 = a1->f0x14_32;
            if (v5 != 0) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = v6;
                    v9 = v8 << 3;
                    v10 = *(ptr_u *)(a1->f0x18_64 + v9);
                    if (v10->f0x0_64 != (uint64_t)a2) goto continue_b29;
                    if ((uint8_t)sub_14201d3b0(v10) == 0) {
                        v7 = a1->f0x14_32;
                    } else {
                        v11 = a1->f0x24_32;
                        if (v11 == a1->f0x20_32) {
                            sub_145791040((void *)a1 + 32, (v11 < 2 ? 1 : v11 >> 1) + v11);
                            v12 = a1->f0x24_32;
                        } else {
                            v12 = v11;
                        }
                        v13 = (void *)a1->f0x28_64;
                        a1->f0x24_32 = v12 + 1;
                        *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
                        v14 = *(ptr_u *)&g_14ab83d78;
                        v15 = (struct s_14086e7a0_2 *)sub_144f1ba00(v14->f0xc_32, v14->f0x10_64, v10->f0x8_16);
                        if (v15 != NULL) {
                            v16 = (struct s_1400c6d90_34 *)sub_14086e7a0(v10->f0x10_32, a2, v15);
                            local_58 = *(uint128_t *)local_68;
                            v17 = sub_1414dd5b0(v16->f0x4_32, &local_58);
                            if (v17 != 0) {
                                sub_1433e3a10(a1, v10, v17);
                            }
                        }
                        v18 = a1->f0x14_32 - 1;
                        if (v18 != v6) {
                            v19 = (void *)a1->f0x18_64;
                            *(uint64_u *)(v19 + v9) = *(uint64_u *)(v19 + ((uint64_t)v18 << 3));
                            v8 = a1->f0x14_32 - 1;
                        }
                        a1->f0x14_32 = v8;
                        v6 = v6 - 1;
                        v7 = v8;
                    }
                continue_b29:
                    v20 = v6 + 1;
                    v6 = v20;
                } while (v6 < v7);
            }
            v21 = a1->f0x24_32;
            if (v21 != 0) {
                v22 = 0;
                v23 = v21;
                do {
                    v24 = v22;
                    v25 = v24 << 3;
                    v26 = *(ptr_u *)(a1->f0x28_64 + v25);
                    if (v26->f0x0_64 != (uint64_t)a2) goto continue_b43;
                    if ((uint8_t)sub_14201d3b0(v26) == 0) {
                        v27 = a1->f0x14_32;
                        if (v27 == a1->f0x10_32) {
                            sub_145791040((void *)a1 + 16, (v27 < 2 ? 1 : v27 >> 1) + v27);
                            v28 = a1->f0x14_32;
                        } else {
                            v28 = v27;
                        }
                        v29 = (void *)a1->f0x18_64;
                        a1->f0x14_32 = v28 + 1;
                        *(ptr_u *)(v29 + ((uint64_t)(uint32_t)v28 << 3)) = v26;
                        v30 = (struct s_1433d7600_1 *)v26->f0x50_64;
                        if (v30 != NULL) {
                            sub_1433d7600(v26, v30);
                        }
                        sub_1414dced0(v26);
                        sub_1414dcea0(v26);
                        v31 = a1->f0x24_32 - 1;
                        if (v31 != v22) {
                            v32 = (void *)a1->f0x28_64;
                            *(uint64_u *)(v32 + v25) = *(uint64_u *)(v32 + ((uint64_t)v31 << 3));
                            v24 = a1->f0x24_32 - 1;
                        }
                        a1->f0x24_32 = v24;
                        v22 = v22 - 1;
                        v23 = v24;
                    } else {
                        v23 = a1->f0x24_32;
                    }
                continue_b43:
                    v33 = v22 + 1;
                    v22 = v33;
                } while (v22 < v23);
            }
            if (a1->f0x34_32 == 0) {
                sub_140465670((void *)a1 + 120); return;
            }
            v34 = 0;
            do {
                if (*(uint64_u *)*(uint64_u *)(a1->f0x38_64 + ((uint64_t)v34 << 3)) != (uint64_t)a2) goto continue_b49;
                v35 = sub_144f61a90(a2);
                if ((uint16_t)v35 == 0xffff) goto continue_b49;
                if (*(uint8_t *)(sub_1433e2b10(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 128), (uint16_t)v35) + 5) != 1) goto continue_b49;
                if ((uint8_t)sub_144f618c0(a2, 1) == 0) {
                    sub_1414dc920(a1, a2);
                    v34 = v34 - 1;
                }
            continue_b49:
                v36 = v34 + 1;
                v34 = v36;
            } while (v34 < a1->f0x34_32);
            sub_140465670((void *)a1 + 120); return;
        }
        v37 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v2 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v39 != 0) {
            v40 = a1->f0x88_64;
            v41 = v39;
            for (;;) {
                if (v40 < 4294967296) {
                    pause();
                    v40 = a1->f0x88_64;
                } else {
                    v42 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v43 = v40 == v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) goto L_b17;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = a1->f0x88_64;
        do {
            *(uint64_u *)local_68 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, local_68) != 0) goto L_b17;
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_68 != (uint64_t)v45);
    L_b17:
        v1 = v2;
    }
}
