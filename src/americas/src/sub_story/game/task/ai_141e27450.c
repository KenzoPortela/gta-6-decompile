#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e27450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/task/ai_141fe6ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_141e27450_16 *sub_141e27450(struct class_146395130 *a1)
{
    struct s_141e27450_16 *v1;
    void *v2, *v5, *v8, *v9, *v18, *v19, *v22, *v24, *v27, *v29, *v31, *v34, *v49, *v50, *v51, *v55, *v56,
        *v57, *v59;
    uint32_t v3, v6, v16, v20, v25, v28, v32, v33, v36, v37, v47, v53;
    struct s_141e27450_32 *v4;
    uint64_t v7, v11, v12, v13, v14, v17, v21, v23, v30, v35, v38, v40, v42, v43, v44, v45, v48, v52,
        v54, v58, v60, v61;
    struct s_141e27450_33 *v10;
    bool v15, v46;
    struct s_141e27450_34 *v26;
    struct s_141e27450_35 *v39;
    struct s_141e27450_36 *v41;
    uint64_t local_78;

    v1 = (struct s_141e27450_16 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (void *)a1 + 0x7800;
    sub_140004b40(v2);
    sub_142edaf20(a1, __noarg, __noarg, __noarg);
    v3 = v1->f0x1c_32;
    if (v3 != 0) {
        v4 = (struct s_141e27450_32 *)v1->f0x20_64;
        v5 = (void *)v4 + (uint64_t)v3 * 24;
        do {
            v6 = a1->f0x7774_32;
            if (v6 != a1->f0x7770_32) {
                v7 = v6;
            } else {
                sub_141fe6ab0((void *)a1 + 0x7770, (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = a1->f0x7774_32;
            }
            v8 = (void *)a1->f0x7778_64;
            a1->f0x7774_32 = v7 + 1;
            v9 = v8 + (uint64_t)(uint32_t)v7 * 24;
            if (v8 != NULL) {
                *(uint128_u *)(v9 + 8) = 0;
                v10 = *(ptr_u *)&g_147ed55f0;
                v11 = v10->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 != 0x1fffe) goto continue_141e2752d;
                    __trap("bp");
                continue_141e2752d:
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                    v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                    v15 = v11 == v14;
                    if (v11 != v14) {
                        v11 = v15 ? v11 : v14;
                    } else {
                        break;
                    }
                }
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) {
                    __trap("bp");
                }
                v19 = v18 + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                sub_142edaa20(v19, 1);
                *(ptr_u *)v9 = v19;
            }
            v20 = v4->f0x4_32;
            local_78 = (uint64_t)v4;
            if (v20 == 0) goto continue_b29;
            v21 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
            v22 = (void *)v4->f0x8_64;
            v23 = 0;
            do {
                v24 = v22 + v23;
                v25 = *(uint32_u *)v24;
                if (v25 == -1) goto continue_b26;
                v26 = (struct s_141e27450_34 *)sub_141b16390(a1, v25);
                v27 = v9 + 12;
                v28 = *(uint32_u *)v27;
                v29 = v9 + 8;
                if (v28 != *(uint32_u *)v29) {
                    v30 = v28;
                    v31 = *(ptr_u *)(v9 + 16);
                } else {
                    v32 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                    v33 = *(uint32_u *)v27;
                    if (v33 != 0) {
                        memcpy(v31, *(uint64_u *)(v9 + 16), (uint64_t)v33 << 2);
                    }
                    v34 = v9 + 16;
                    v35 = *(uint64_u *)v34;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    *(ptr_u *)v34 = v31;
                    *(uint32_u *)v29 = v32;
                    v30 = *(uint32_u *)v27;
                }
                *(uint32_u *)v27 = v30 + 1;
                v36 = *(uint32_u *)v24;
                if (v31 != NULL) {
                    *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v30 << 2)) = v36;
                }
                sub_142eca790(v26, v26->f0x130_64, v36, *(uint64_u *)v9);
            continue_b26:
                v23 = v23 + 12;
            } while (v21 != v23);
        continue_b29:
            v4 = (void *)v4 + 24;
        } while (v4 != v5);
    }
    v37 = a1->f0x14_32;
    if (v37 == 0) {
        return sub_144d9dab0(v2);
    }
    v38 = (uint64_t)a1 + (uint64_t)v37 * 1328 + 32;
    v39 = (void *)a1 + 32;
    do {
        if (v39->f0x10_64 != 0) goto continue_b53;
        v40 = VCALL(v39, 1)(v39);
        v41 = *(ptr_u *)&g_147ed55f0;
        v42 = v41->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 != 0x1fffe) goto continue_141e276eb;
            __trap("bp");
        continue_141e276eb:
            v43 = (uint64_t)(uint32_t)v42 << 2;
            v44 = (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000);
            v45 = atomic_cas64((uint64_t)&v41->f0x20_64, v42, v44);
            v46 = v42 == v45;
            if (v42 != v45) {
                v42 = v46 ? v42 : v45;
            } else {
                break;
            }
        }
        v47 = atomic_add32((uint64_t)&v41->f0x10_32, 1);
        v48 = v41->f0x28_64 + v43;
        *(uint32_u *)v48 = *(uint32_u *)v48 | v41->f0x30_32;
        v49 = (void *)v41->f0x0_64;
        if (v49 == NULL) {
            __trap("bp");
        }
        v50 = v49 + v41->f0x8_32 * (uint32_t)v42;
        if (v41->f0x18_64 != 0) {
            sub_14004c030(v41, v50);
        }
        sub_142edaa20(v50, 1);
        if ((uint32_t)v40 != -1) {
            v51 = (void *)sub_144d9c140(4, 4);
            if (v51 == NULL) {
                v52 = 1;
            } else {
                *(uint32_u *)v51 = v40;
                v52 = 1;
            }
        } else {
            v52 = 0;
            v51 = NULL;
        }
        v53 = a1->f0x7774_32;
        if (v53 != a1->f0x7770_32) {
            v54 = v53;
        } else {
            sub_141fe6ab0((void *)a1 + 0x7770, (v53 < 2 ? 1 : v53 >> 1) + v53);
            v54 = a1->f0x7774_32;
        }
        v55 = (void *)a1->f0x7778_64;
        a1->f0x7774_32 = v54 + 1;
        v56 = v55 + (uint64_t)(uint32_t)v54 * 24;
        if (v55 != NULL) {
            *(ptr_u *)v56 = v50;
            v57 = v56 + 8;
            *(uint128_u *)v57 = 0;
            if ((uint32_t)v40 != -1) {
                v58 = (uint32_t)(v52 << 2);
                v59 = (void *)sub_144d9c140(4, v58);
                *(ptr_u *)(v56 + 16) = v59;
                if (v59 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v57 = v52;
                memcpy(v59, v51, v58);
                *(uint32_u *)(v56 + 12) = v52;
            }
        }
        if (v51 != NULL) {
            sub_144d9c130(v51);
        }
        v60 = *(uint64_u *)v56;
        v61 = VCALL(v39, 1)(v39);
        sub_142eca790(v39, v39->f0x130_64, (uint32_t)v61, v60);
    continue_b53:
        v39 = (void *)v39 + 1328;
    } while ((uint64_t)v39 != v38);
    return sub_144d9dab0(v2);
}
