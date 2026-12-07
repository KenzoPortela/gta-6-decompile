#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f6dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418f6dd0_0 *sub_1418f6dd0(struct s_1418f6dd0_0 *a1, uint32_t a2, struct s_1418f6dd0_2 *a3, struct s_1418f6dd0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v17, v19, v27, v29, v31, v40;
    void *v9, *v13, *v14, *v16, *v18, *v23, *v25, *v26, *v34, *v35, *v37, *v38, *v39, *v41, *v43;
    uint64_t v12, v15, v20, v21, v22, v24, v32, v36, v42, v46, v47;
    struct s_1418f6dd0_32 *v28;
    struct class_146535150 *v30, *v33;
    v256_t v44, v45;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a3 + 16;
    a1->f0x10_64 = (uint64_t)a4;
    v1 = a4->f0x8_32;
    v2 = a3->f0x4_32 * 100 / 75 - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = v7 + 1;
    if (v1 < v8) {
        v9 = (void *)a4->f0x0_64;
        v10 = a4->f0xc_32;
        v11 = v7 < 31 ? 32 : v8;
        v12 = (uint64_t)v11 << 3;
        v13 = (void *)sub_144d9c140(8, v12);
        a4->f0x0_64 = (uint64_t)v13;
        v14 = v13;
        v15 = v12;
        do {
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
        a4->f0xc_32 = 0;
        a4->f0x8_32 = v11;
        if (v10 != 0 && v1 != 0) {
            v16 = v9 + ((uint64_t)v1 << 3);
            v17 = v11 - 1;
            v18 = v9;
            v19 = 0;
            do {
                v20 = *(uint64_u *)v18;
                if (v20 == 0) goto continue_b33;
                v21 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v23 = v13 + ((uint64_t)(((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v17) << 3);
                if (*(uint64_u *)v23 != 0) {
                    v24 = a4->f0x0_64;
                    v25 = (void *)(v24 + v12);
                    do {
                        v26 = v23 + 8;
                        v23 = (void *)(v26 == v25 ? v24 : (uint64_t)v26);
                    } while (*(uint64_u *)v23 != 0);
                }
                v27 = v19 + 1;
                *(uint64_u *)v23 = v20;
                a4->f0xc_32 = v27;
                v19 = v27;
            continue_b33:
                v18 = v18 + 8;
            } while (v18 != v16);
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    v28 = (struct s_1418f6dd0_32 *)a1->f0x8_64;
    v29 = a2 + v28->f0x4_32;
    if (v28->f0x0_32 >= v29) {
        return a1;
    }
    v30 = (struct class_146535150 *)sub_144d9c140(16, (uint64_t)v29 << 7);
    v31 = v28->f0x4_32;
    local_78 = (uint64_t)v28;
    if (v31 != 0) {
        v32 = (uint64_t)v31 << 7;
        local_7c = v29;
        local_68 = v32;
        v33 = (struct class_146535150 *)v28->f0x8_64;
        v34 = (void *)v33 + v32;
        v35 = (void *)v33 + 20;
        local_70 = (uint64_t)v34;
        v36 = 0;
        do {
            v37 = (void *)v30 + v36;
            if (v37 == NULL) goto continue_b19;
            *(ptr_u *)v37 = (void *)&g_146535150;
            v38 = v37 + 16;
            *(uint128_u *)v38 = 0;
            v39 = v35 + v36;
            v40 = *(uint32_u *)v39;
            if (v40 != 0) {
                v41 = *(ptr_u *)(v39 + 4);
                v42 = (uint64_t)v40 << 3;
                v43 = (void *)sub_144d9c140(8, v42);
                *(ptr_u *)(v37 + 24) = v43;
                if (v43 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v38 = v40;
                memcpy(v43, v41, v42);
                *(uint32_u *)(v37 + 20) = v40;
            }
            v44 = *(v256_u *)(v39 + 12);
            v45 = *(v256_u *)(v39 + 44);
            *(v256_u *)(v37 + 96) = *(v256_u *)(v39 + 76);
            *(v256_u *)(v37 + 64) = v45;
            *(v256_u *)(v37 + 32) = v44;
            *(ptr_u *)v37 = (void *)&g_146535150;
        continue_b19:
            v36 = v36 + 128;
        } while (v32 != v36);
        do {
            v33->vt = (void *)&g_146535150;
            v33->f0x14_32 = 0;
            v46 = v33->f0x18_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            v33->f0x10_32 = 0;
            v33->f0x18_64 = 0;
            v33 = (void *)v33 + 128;
        } while (v33 != v34);
    }
    v47 = v28->f0x8_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    v28->f0x8_64 = (uint64_t)v30;
    v28->f0x0_32 = v29;
    return a1;
}
