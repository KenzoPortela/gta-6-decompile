#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7480.h"
#include "americas/src/sub_story/game/animation/animation_142b7e2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1454fe360.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b46b0.h"
#include "americas/src/sub_story/game/network/network_1455c1940.h"

void sub_140013e80(struct s_140013e80_0 *a1, struct s_140013e80_1 *a2)
{
    void *r14;
    uint32_t v1, v4, v12, v17, v21, v35, v38, v39, v45, v48;
    uint64_t v2, v6, v10, v13, v15, v16, v18, v20, v23, v26, v28, v32, v40;
    struct s_140013e80_33 *v3;
    void *v5, *v7, *v8, *v9, *v11, *v14, *v19, *v22, *v24, *v25, *v27, *v29, *v31, *v33, *v36, *v41;
    float v30, v34, v37, v42;
    uint8_t v43, v44, v46, v47;
    struct s_142b7e2f0_0 *v49;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_7c[20];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_90[8] = a2;
    if (v1 > 122) {
        if (v1 != 123) {
            v2 = (uint64_t)a2 + (uint64_t)v1 * 752 + 8;
            v3 = (void *)a2 + 0x16958;
            r14 = (void *)a2 + 0x169d0;
            do {
                v4 = v3->f0x1c_32;
                if (v4 == 0) goto continue_b40;
                v5 = r14;
                v6 = (uint64_t)v4 * 120;
                do {
                    *(uint32_u *)(v5 - 12) = 0;
                    v7 = v5 - 8;
                    v8 = *(ptr_u *)v7;
                    if (v5 != v8 && v8 != NULL) {
                        sub_144d9c130(v8);
                    }
                    *(uint32_u *)(v5 - 16) = 3;
                    *(uint64_u *)v7 = 0;
                    v5 = v5 + 120;
                    v6 = v6 - 120;
                } while (v6 != 0);
            continue_b40:
                a2 = *(ptr_u *)&local_90[8];
                v3->f0x18_64 = 6;
                v3 = (void *)v3 + 752;
                r14 = r14 + 752;
            } while ((uint64_t)v3 != v2);
        }
    } else {
        v9 = (void *)a2 + 8;
        v10 = v1 * 752;
        do {
            v11 = v9 + v10;
            *(uint16_u *)v11 = 0;
            *(uint8_t *)(v11 + 2) = 0;
            *(uint128_u *)(v11 + 4) = 0;
            *(uint64_u *)(v11 + 24) = 6;
            v10 = v10 + 752;
        } while (v10 != 0x16950);
    }
    a2->f0x4_32 = 123;
    v12 = a1->f0x14c_32;
    *(uint64_u *)&local_7c[4] = a1->f0x898_64;
    if (v12 != 0) {
        v13 = a1->f0x150_64;
        r14 = (void *)a1->f0x8a0_64;
        v14 = (void *)a2 + 8;
        v15 = v13;
        v16 = v13;
        do {
            v17 = (uint32_t)((v13 - v15) >> 5);
            if (v17 > 122) break;
            v18 = v17 & 0x7f;
            v19 = v14 + v18 * 752;
            sub_1455b4640(v19);
            v20 = sub_1455c1940(a1->f0x260_32);
            sub_1455b46b0(v19, *(uint32_u *)(r14 + (v18 << 2) + 8), (uint8_t)v20);
            v15 = a1->f0x150_64;
            v16 = v16 + 32;
            v13 = v13 + 32;
        } while (v16 != ((uint64_t)a1->f0x14c_32 << 5) + v15);
    }
    v21 = a1->f0x594_32;
    if (v21 != 0) {
        v22 = (void *)(a1->f0x598_64 + 88);
        v23 = (uint64_t)v21 * 120;
        do {
            *(uint32_u *)(v22 - 12) = 0;
            v24 = v22 - 8;
            v25 = *(ptr_u *)v24;
            if (v22 != v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v22 - 16) = 3;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 120;
            v23 = v23 - 120;
        } while (v23 != 0);
    }
    a1->f0x594_32 = 0;
    if (a1->f0x554_32 == 0) {
        return;
    }
    v26 = a1->f0x8_64;
    *(uint64_u *)&local_7c[4] = *(uint64_u *)&local_7c[4] + 8;
    *(uint64_u *)&local_90[8] = *(uint64_u *)&local_90[8] + 8;
    *(ptr_u *)&local_7c[12] = (void *)a1 + 1424;
    v27 = (void *)a1->f0x558_64;
    v28 = v26 & 0xfffffffffffffff0;
    v29 = v27;
    do {
        *(uint16_u *)&local_90[4] = 0;
        r14 = (void *)(((uint64_t)r14 & 0xffffffffffffff00) | (*(uint8_t *)&local_90[6] & 0xfc));
        if (a1->f0x14c_32 == 0) {
            local_94 = 0;
            v30 = 0.0f;
        } else {
            v31 = (void *)a1->f0x150_64;
            local_94 = 0;
            v32 = (((uint64_t)v27 - (uint64_t)v29) >> 3) & 0xffffffff;
            v33 = v31;
            v34 = 0.0f;
            v35 = 0;
            v36 = v31;
            v37 = 0.0f;
            for (;;) {
                v38 = (uint32_t)(((uint64_t)v31 - (uint64_t)v33) >> 5);
                if (v38 > 122) {
                    v30 = v37;
                    break;
                }
                v39 = v38 & 0x7f;
                v40 = *(uint64_u *)(*(uint64_u *)&local_7c[4] + (v39 << 6) + 8);
                v41 = (void *)(v40 + (v32 << 3));
                if (*(uint8_t *)(v41 + 4) != 0) {
                    v42 = 0.0f;
                } else {
                    v42 = *(float_u *)v41;
                }
                v43 = *(uint8_t *)(v41 + 6) & 2;
                v44 = v43 >> 1;
                v45 = ((uint64_t)(uint32_t)((v40 & 0xffffffffffffff00) | v43) & 0xffffffffffffff00) | v44;
                if (!(v42 > v34)) {
                    v46 = (v43 == 0) | (uint8_t)v35;
                    v47 = 1;
                } else {
                    v46 = ((uint8_t)v35 & 1) != v44;
                    v47 = (v43 == 0) | (uint8_t)v35;
                }
                if ((v46 & v47) != 0) {
                    v45 = v35;
                } else {
                    local_94 = *(uint32_u *)*(uint64_u *)v36;
                    v34 = v42;
                    r14 = (void *)(((uint64_t)r14 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)r14 & 0xfd) | v43));
                }
                v30 = v37 + v42;
                v37 = v30;
                sub_1454fe360((uint64_t)v39 * 752 + *(uint64_u *)&local_90[8], *(uint64_u *)v27, v41, *(uint64_u *)v36, *(uint64_u *)(v36 + 8), *(uint8_t *)(v28 + 48) == 3);
                v33 = (void *)a1->f0x150_64;
                v36 = v36 + 32;
                if ((uint64_t)v36 == ((uint64_t)a1->f0x14c_32 << 5) + (uint64_t)v33) break;
                v31 = v31 + 32;
                v35 = v45;
            }
        }
        v48 = local_94;
        *(float_u *)local_90 = v30;
        *(uint8_t *)&local_90[6] = (uint8_t)(uint64_t)r14;
        v49 = *(ptr_u *)&local_7c[12];
        *(uint32_u *)local_7c = v48;
        sub_142b7e2f0(v49, *(uint64_u *)v27, local_90, local_7c);
        v29 = (void *)a1->f0x558_64;
        v27 = v27 + 8;
    } while ((uint64_t)v27 != (uint64_t)v29 + ((uint64_t)a1->f0x554_32 << 3));
    return;
}
