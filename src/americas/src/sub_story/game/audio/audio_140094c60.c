#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094c60.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"

void sub_140094c60(struct class_14639dce0 *a1)
{
    uint32_t v1, v26, v27, v30, v31, v35, v38, v40, v43;
    void *v2, *v11, *v14, *v16, *v21, *v24, *v25, *v28, *v29, *v32, *v36, *v37, *v39, *v41, *v42, *v44,
        *v45;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v17, v18, v19, v20, v22, v23, v33, v34;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x35_8 = 1;
    v1 = a1->f0x1c_32;
    if (v1 <= 1) {
        a1->vt->vf5__purecall(a1); return;
    }
    *(uint64_u *)local_78 = 0;
    v2 = (void *)a1->f0x20_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    v4 = 20;
    v5 = 1;
    for (;;) {
        if (*(uint32_u *)(v2 + v4 + 8) == 0) goto continue_140094cc5;
        *(uint64_u *)&local_78[24] = v5;
        *(uint64_u *)&local_78[32] = (uint32_t)v5;
        *(uint64_u *)&local_78[8] = v4;
        *(uint64_u *)&local_78[16] = v4 + 8;
        v6 = 0;
        v7 = v1;
        v8 = 20;
        v9 = 1;
        do {
            v10 = v6 + 1;
            if (v10 >= (uint32_t)v7) goto continue_b12;
            v11 = (void *)(v6 * 20 + a1->f0x20_64);
            v12 = v8;
            v13 = v9;
            do {
                v14 = (void *)(a1->f0x20_64 + v12);
                if (*(uint32_u *)(v14 + 16) == *(uint32_u *)(v11 + 16)) {
                    sub_142f14cb0(v14, v11);
                    v7 = a1->f0x1c_32;
                }
                v13 = v13 + 1;
                v12 = v12 + 20;
            } while (v13 < (uint32_t)v7);
        continue_b12:
            v6 = v10;
            v8 = v8 + 20;
            v9 = v9 + 1;
        } while (v6 != *(uint64_u *)&local_78[32]);
        v15 = *(uint64_u *)&local_78[24];
        v16 = (void *)a1->f0x20_64;
        v5 = (uint64_t)v16 + (uint64_t)(uint32_t)v15 * 20 + 8;
        sub_1409e4820(local_78, v5);
        if ((uint32_t)v7 <= (uint32_t)v15) {
            v17 = (uint32_t)v7;
        } else {
            v18 = *(uint64_u *)&local_78[16];
            v19 = v15;
            do {
                sub_142f14cb0(a1->f0x20_64 + v18, local_78);
                v7 = a1->f0x1c_32;
                v19 = v19 + 1;
                v18 = v18 + 20;
            } while (v19 < v7);
            v17 = v7;
            v16 = (void *)a1->f0x20_64;
            v5 = (uint64_t)local_78;
        }
        v20 = *(uint64_u *)&local_78[8];
        if ((uint32_t)v7 != (uint32_t)v15) {
            v21 = v16 + v20;
            v22 = (v17 << 2) + (v17 << 4) - v20;
            v23 = 0;
            do {
                v24 = v16 + v23;
                v25 = v21 + v23;
                sub_1409e4820(v24, v25);
                v5 = (uint64_t)v25 + 8;
                sub_1409e4820(v24 + 8, v5);
                v23 = v23 + 20;
                *(uint32_u *)(v24 + 16) = *(uint32_u *)(v24 + *(uint64_u *)&local_78[8] + 16);
            } while (v22 != v23);
            v26 = a1->f0x1c_32;
            v27 = v26 - (uint32_t)v15;
            a1->f0x1c_32 = v27;
            if (v26 == (uint32_t)v15) {
                a1->vt->vf5__purecall(a1, v5, v4);
                return;
            }
            if (*(uint32_u *)(a1->f0x20_64 + (uint64_t)(v27 - 1) * 20) != 0) {
                v28 = (void *)a1->f0x8_64;
                VCALL(v28, 5)(v28, v5, v4);
                v29 = (void *)a1->f0x8_64;
                v30 = a1->f0x1c_32;
                v31 = ((uint32_t (*)(FD_ANYARGS))VCALL(v29, 52))(v29);
                if (v31 < 2) {
                    v32 = (void *)a1->f0x8_64;
                    VCALL(v32, 17)(v32, *(uint64_u *)(a1->f0x20_64 + (uint64_t)(v30 - 1) * 20));
                } else {
                    if (a1->f0x1c_32 != 0) {
                        v33 = 0;
                        do {
                            v34 = v33 * 20 + a1->f0x20_64;
                            v35 = 0;
                            do {
                                if (v35 != *(uint32_u *)(v34 + 16)) goto continue_b33;
                                v36 = (void *)a1->f0x8_64;
                                v37 = (void *)VCALL(v36, 53)(v36, v35);
                                if (v37 != NULL) {
                                    VCALL(v37, 17)(v37, *(uint64_u *)v34);
                                }
                            continue_b33:
                                v38 = v35 + 1;
                                v35 = v38;
                            } while (v31 != v35);
                            v33 = v33 + 1;
                        } while (v33 < a1->f0x1c_32);
                    }
                    v39 = (void *)a1->f0x8_64;
                    if (v39 != NULL) {
                        VCALL(v39, 6)(v39);
                    }
                    v40 = 0;
                    for (;;) {
                        v41 = (void *)a1->f0x8_64;
                        v42 = (void *)VCALL(v41, 53)(v41, v40);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 7))(v42)   == 0) break;
                        v43 = v40 + 1;
                        if (v31 == v43) {
                            a1->vt->vf5__purecall(a1);
                            break;
                        }
                        v40 = v43;
                    }
                }
                if (a1->f0x1c_32 == 0) break;
                v44 = (void *)a1->f0x10_64;
                VCALL(v44, 13)(v44, &local_50);
                sub_142f14d10(local_50, &local_48, local_78);
                v45 = (void *)a1->f0x10_64;
                VCALL(v45, 17)(v45, local_48, local_78);
                break;
            }
            a1->f0x1c_32 = 0;
        } else {
            a1->f0x1c_32 = 0;
        }
        a1->vt->vf5__purecall(a1, v5, v4);
        return;
    continue_140094cc5:
        v5 = v5 + 1;
        v4 = v4 + 20;
        if (v3 == v4) {
            a1->f0x1c_32 = 0;
            a1->vt->vf5__purecall(a1, v5, v4);
            return;
        }
    }
    return;
}
