#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141043a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_144f83f30.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_141043a50(struct s_141043a50_0 *a1, struct s_145061010_0 *a2)
{
    int32_t v1, v8, v19, v20, v21, v28, v29, v31;
    void *v2, *v3, *v6, *v7, *v11, *v14, *v24, *v30, *v32, *v35, *v36;
    uint64_t v4, v5, v10, v13, v15, v17, v18, v23, v26, v27, v33, v34;
    struct s_141043a50_35 *v9, *v12, *v16, *v22, *v25;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)(a1->f0x298_64 + 24);
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 3;
        local_70 = (uint64_t)a1 + 16;
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v6 + 8) + 24);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 20))(v7, v2)   != 0) goto continue_b12;
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 26))(v7);
            if (__builtin_expect(!!(v8 == 0), 0)) {
                local_68 = (uint64_t)a2;
                v9 = (struct s_141043a50_35 *)a1->f0x290_64;
                if (v9 != NULL) {
                    v10 = VCALL(v7, 2)(v7);
                    v11 = (void *)v9->f0x18_64;
                    if (__builtin_expect(!!(sub_141043d20(v9->f0x10_32, v11, (uint32_t)v10) != 0), 0)) {
                        v12 = (struct s_141043a50_35 *)a1->f0x290_64;
                        v13 = VCALL(v7, 2)(v7, v11);
                        v14 = (void *)v12->f0x18_64;
                        v15 = sub_14505db30(v12->f0x10_32, v14, (uint32_t)v13);
                        v16 = (struct s_141043a50_35 *)a1->f0x290_64;
                        v17 = VCALL(v7, 2)(v7, v14);
                        v18 = sub_141043d20(v16->f0x10_32, v16->f0x18_64, (uint32_t)v17);
                        sub_1450612f0(local_70, v7, v15 + 16, v18, 0);
                        v19 = 0;
                        a2 = (struct s_145061010_0 *)local_68;
                        sub_145061000(*(uint64_u *)v6, v19);
                        goto continue_b12;
                    }
                }
                VCALL(v7, 21)(v7, local_58);
                v20 = *(uint32_u *)&local_58[20];
                if (v20 != ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)) {
                    v21 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 27))(v2, 0, v7)   ^ 1;
                } else {
                    v21 = 0;
                }
                v22 = (struct s_141043a50_35 *)a1->f0x290_64;
                v23 = VCALL(v7, 2)(v7);
                v24 = (void *)v22->f0x18_64;
                local_60 = sub_14505db30(v22->f0x10_32, v24, (uint32_t)v23);
                v25 = (struct s_141043a50_35 *)a1->f0x290_64;
                v26 = VCALL(v7, 2)(v7, v24);
                v27 = sub_141043d20(v25->f0x10_32, v25->f0x18_64, (uint32_t)v26);
                sub_1450612f0(local_70, v7, local_60 + 16, v27, v21);
                a2 = (struct s_145061010_0 *)local_68;
                sub_145061000(*(uint64_u *)v6, v21);
            } else {
                if (v8 - 1 > 1) goto continue_b12;
                VCALL(v7, 21)(v7, local_58);
                v28 = *(uint32_u *)&local_58[20];
                if (v28 == ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)) {
                    v29 = 0;
                    sub_145061660(local_70, v7, v29);
                } else {
                    v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 27))(v2, 0, v7)   ^ 1;
                    sub_145061660(local_70, v7, v29);
                }
                sub_145061000(*(uint64_u *)v6, v29);
            }
        continue_b12:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_145061010(a2, 0);
    v30 = (void *)a1 + 16;
    sub_144f83f30(v30, 0);
    sub_145061660(v30, v2, 0);
    v31 = a1->f0x4_32;
    if (v31 == 0) {
        return;
    }
    v32 = (void *)a1->f0x8_64;
    v33 = (uint64_t)v31 << 3;
    v34 = 0;
    do {
        v35 = v32 + v34;
        v36 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v35 + 8) + 24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 20))(v36, v2)   != 0) {
            sub_145061000(*(uint64_u *)v35, 0);
        }
        v34 = v34 + 8;
    } while (v33 != v34);
    return;
}

uint64_t sub_141043d20(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9, v11, v12, v14;
    uint64_t v4;
    void *v5, *v8, *v13;
    uint8_t v7, v10;

    if (a3 == 0) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v1 = a1 - 1;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = a2 + v4 * 48;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = a2 + 48;
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v8 - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v1;
            v5 = a2 + v4 * 48;
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
            if ((v10 & (v9 != a3)) == 0) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v11 = (uint32_t)(((uint64_t)v5 - (uint64_t)a2) >> 4) * 0xaaaaaaab;
    if (v11 == (uint32_t)a1) {
        return 0;
    }
    v12 = v11;
    for (;;) {
        v13 = a2 + (uint64_t)v12 * 48;
        if (*(uint32_u *)v13 != 0) break;
        v14 = v12 + 1;
        if ((uint32_t)a1 == v14) {
            return 0;
        }
        v12 = v14;
    }
    if (v12 != (uint32_t)a1) {
        return *(uint64_u *)(v13 + 16);
    }
    return 0;
}
