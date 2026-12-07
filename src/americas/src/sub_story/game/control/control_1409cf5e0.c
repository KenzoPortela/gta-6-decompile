#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cf5e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e55b0.h"

void sub_1409cf5e0(struct s_1409cf5e0_0 *a1, uint64_t a2, struct s_1409cf5e0_2 *a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v11, v14, v16, v17, v21, v23, v28, v30, v31, v32, v39, v42, v43, v49, v53;
    bool v2, v29;
    uint32_t v5, v7, v10, v13, v26, v40, v47, v51;
    void *v8, *v9, *v15, *v18, *v19, *v20, *v22, *v24, *v25, *v27, *v33, *v34, *v35, *v36, *v41, *v44,
        *v45, *v46, *v48, *v52, *v54;
    struct s_1409cf5e0_33 *v12, *v38;
    struct s_1409cf5e0_2 *v37;
    struct s_1409cf5e0_32 *v50;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 3) * -6148914691236517205;
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_64;
    v5 = v3 + v1;
    v6 = v4 + v3 * 24;
    if (v5 > a1->f0x0_32) {
        sub_1456e55b0(a1, v5);
    }
    if (v6 != a2) {
        v7 = a1->f0x4_32;
        v8 = (void *)a1->f0x8_64;
        v9 = v8 + (uint64_t)v7 * 24;
        v10 = ((int64_t)(a2 - v4) >> 3) * -6148914691236517205;
        v11 = (uint64_t)v10 * 24;
        v12 = v8 + v11;
        v13 = v7 - v10;
        if (v13 >= (uint32_t)v1) {
            v14 = (uint32_t)v1;
            v15 = v9 + (((-v14 << 1) - v14) << 3);
            if (!v2) {
                v16 = (v14 << 3) + (v14 << 4);
                v17 = 0;
                do {
                    v18 = v9 + v17;
                    if (v18 != NULL) {
                        v19 = v18 + 8;
                        v20 = v15 + v17;
                        *(uint32_u *)v18 = *(uint32_u *)v20;
                        *(uint128_u *)v19 = 0;
                        sub_140c4eb90(v19, v20 + 8);
                    }
                    v17 = v17 + 24;
                } while (v16 != v17);
            }
            if (v15 != v12) {
                v21 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
                v22 = v8 - ((v14 << 3) + (v14 << 4));
                v23 = v11 + v14 * 24;
                do {
                    v24 = v22 + v21;
                    v25 = v8 + v21;
                    *(uint32_u *)(v25 - 24) = *(uint32_u *)(v24 - 24);
                    sub_141b774b0(v25 - 16, v24 - 16);
                    v23 = v23 + 24;
                    v22 = v22 - 24;
                    v8 = v8 - 24;
                } while (v21 != v23);
            }
            for (; a3 != a4; a3 = (uint64_t)a3 + 24, v12 = (uint64_t)v12 + 24) {
                v12->f0x0_32 = a3->f0x0_32;
                if ((void *)v12 == a3) continue;
                v12->f0xc_32 = 0;
                v26 = a3->f0xc_32;
                if (v26 != 0) {
                    v27 = (void *)a3->f0x10_64;
                    v28 = (uint64_t)v26 << 2;
                    sub_1418d8b20((void *)v12 + 8, v26);
                    memcpy(v12->f0x10_64, v27, v28);
                    v12->f0xc_32 = v26;
                }
            }
        } else {
            v29 = v10 == v7;
            if (!v29) {
                v30 = (uint64_t)v9 + (uint64_t)(uint32_t)v1 * 24 + (((-(uint64_t)v13 << 1) - v13) << 3);
                v31 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) - (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
                v32 = 0;
                do {
                    v33 = (void *)(v30 + v32);
                    if (v33 != NULL) {
                        v34 = v33 + 8;
                        v35 = (void *)v12 + v32;
                        *(uint32_u *)v33 = *(uint32_u *)v35;
                        *(uint128_u *)v34 = 0;
                        sub_140c4eb90(v34, v35 + 8);
                    }
                    v32 = v32 + 24;
                } while (v31 != v32);
            }
            v36 = (void *)a3 + (uint64_t)v13 * 24;
            if (!v29) {
                v37 = a3;
                v38 = v12;
                v39 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                do {
                    v38->f0x0_32 = v37->f0x0_32;
                    if ((void *)v38 == v37) goto continue_b25;
                    v38->f0xc_32 = 0;
                    v40 = v37->f0xc_32;
                    if (v40 != 0) {
                        v41 = (void *)v37->f0x10_64;
                        v42 = (uint64_t)v40 << 2;
                        sub_1418d8b20((void *)v38 + 8, v40);
                        memcpy(v38->f0x10_64, v41, v42);
                        v38->f0xc_32 = v40;
                    }
                continue_b25:
                    v37 = (void *)v37 + 24;
                    v38 = (void *)v38 + 24;
                    v39 = v39 - 24;
                } while (v39 != 0);
            }
            if (v36 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            v43 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            for (;;) {
                v44 = (void *)v12 + v43;
                if (v44 == NULL) goto continue_b31;
                v45 = (void *)a3 + v43;
                *(uint32_u *)v44 = *(uint32_u *)v45;
                v46 = v44 + 8;
                *(uint128_u *)v46 = 0;
                v47 = *(uint32_u *)(v45 + 12);
                if (v47 != 0) {
                    v48 = *(ptr_u *)(v45 + 16);
                    v49 = (uint64_t)v47 << 2;
                    sub_1418d8b20(v46, v47);
                    memcpy(*(uint64_u *)(v44 + 16), v48, v49);
                    *(uint32_u *)(v44 + 12) = v47;
                }
            continue_b31:
                if ((uint64_t)a3 + v43 + 24 != (uint64_t)a4) {
                    a3 = (void *)a3 + 24;
                    v12 = (void *)v12 + 24;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return;
        }
        v50 = (struct s_1409cf5e0_32 *)((uint64_t)a1->f0x4_32 * 24 + a1->f0x8_64);
        do {
            if (v50 == NULL) goto continue_b10;
            v50->f0x0_32 = a3->f0x0_32;
            *(uint128_u *)&v50->f0x8_32 = 0;
            v51 = a3->f0xc_32;
            if (v51 == 0) goto continue_b10;
            v52 = (void *)a3->f0x10_64;
            v53 = (uint64_t)v51 << 2;
            v54 = (void *)sub_144d9c140(4, v53);
            v50->f0x10_64 = (uint64_t)v54;
            if (v54 == NULL) {
                __trap("bp");
            }
            v50->f0x8_32 = v51;
            memcpy(v54, v52, v53);
            v50->f0xc_32 = v51;
        continue_b10:
            a3 = (void *)a3 + 24;
            v50 = (void *)v50 + 24;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return;
}
