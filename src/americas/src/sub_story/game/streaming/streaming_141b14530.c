#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14530.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_141b14530(struct s_141b14530_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v9, v11, v13, v16, v17, v19, v20, v22, v26, v27, v29, v36, v37, v38, v40, v41, v42, v44,
        v45;
    int32_t v2, v5, v8, v15, v30, v43;
    uint32_t v3, v4, v6, v10, v21, v24, v25, v28, v31, v32, v34;
    bool v7;
    uint8_t v12, v23, v35, v39;
    void *v14, *v18, *v33;
    uint8_t local_6d;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((uint64_t)a1->f0x7b_8 * 0x28c5) ^ (a2 | (a3 << 32));
    sub_144e523e0(local_58, 1);
    sub_144ea3f00(local_58, v1);
    a1->f0x70_32 = 0;
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        a1->f0x70_32 = v3;
        local_6c = v3;
        v5 = a1->f0x18_32;
        v6 = a1->f0x1c_32;
        v7 = (v5 | v6) != 0;
        v8 = v7 ? (uint32_t)v5 : (uint32_t)((uint64_t)(v4 != 0) * 3);
        local_68 = v7 ? v6 : (v4 == 0 ? (uint32_t)9 : 99);
        if (v3 == 0) {
            return;
        }
        v9 = *(uint64_u *)local_58;
        v10 = local_68;
        v11 = local_6c;
        v12 = a1->f0x20_8;
        local_60 = 0;
        v13 = v11 - 1;
        local_6d = v12;
        v14 = (void *)a1->f0x30_64;
        v15 = v10 - v8 + 1;
        local_64 = v15;
        v16 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v17 = a1->f0x2c_32;
        *(ptr_u *)&local_58[8] = v14;
        *(uint64_u *)&local_58[16] = v17;
        v18 = v14 + v17 * 36;
        v19 = v16;
        do {
            if ((local_6d & 1) == 0) {
                v20 = 0;
                do {
                    v19 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                    v21 = (uint32_t)((((uint32_t)v19 & 0x7fffffff) * (uint64_t)v15) >> 31) + v8;
                    *(uint32_u *)((void *)a1 + 80 + (v20 << 2)) = v4 != 1 ? v21 : (((uint8_t)((uint32_t)v16 ^ (uint32_t)v20) & 1) != 0 ? v21 : -v21);
                    v20 = v20 + 1;
                } while (v11 != v20);
            } else {
                v22 = 0;
                do {
                    v23 = (int32_t)local_68 < v8;
                    v19 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                    v24 = (uint32_t)((((uint32_t)v19 & 0x7fffffff) * (uint64_t)v15) >> 31) + v8;
                    v25 = v4 != 1 ? v24 : (((uint8_t)((uint32_t)v16 ^ (uint32_t)v22) & 1) != 0 ? v24 : -v24);
                    v26 = (uint64_t)&a1->f0x50_32 + (v22 << 2);
                    *(uint32_u *)v26 = v25;
                    if (((v22 == 0) | v23) != 0) goto L_141b14733;
                    v27 = v25;
                    v28 = 0;
                    do {
                        v29 = 0;
                        for (;;) {
                            if (*(uint32_u *)((void *)a1 + 80 + (v29 << 2)) == (uint32_t)v27) break;
                            v29 = v29 + 1;
                            if (v22 == v29) goto L_141b14733;
                        }
                        v30 = (uint32_t)v27 == local_68 ? (uint32_t)v8 : (uint32_t)(v27 + 1);
                        v31 = v28 + 1;
                        *(uint32_u *)v26 = v30;
                        v27 = (uint32_t)v30;
                        v28 = v31;
                    } while (v28 != local_64);
                L_141b14733:
                    v22 = v22 + 1;
                } while (v22 != v11);
            }
            if (*(uint32_u *)&local_58[16] == 0) break;
            v32 = a1->f0x50_32;
            v33 = *(ptr_u *)&local_58[8];
            v34 = local_6c;
            v35 = 0;
            do {
                if (*(uint32_u *)(v33 + 32) == v34) {
                    if (v32 != *(uint32_u *)v33) {
                        v35 = 0;
                    } else {
                        v36 = 0;
                        for (;;) {
                            if (v13 == v36) {
                                v37 = v11;
                                break;
                            }
                            v37 = v36 + 1;
                            v38 = v36 << 2;
                            if (*(uint32_u *)((void *)a1 + v38 + 84) != *(uint32_u *)(v33 + v38 + 4)) break;
                            v36 = v37;
                        }
                        v35 = v37 >= v11;
                        v34 = local_6c;
                    }
                }
                v39 = v35 & 1;
                if (v39 != 0) break;
                v33 = v33 + 36;
            } while (v33 != v18);
            if (v39 == 0) break;
            v40 = local_60;
            local_60 = (uint32_t)(v40 + 1);
        } while ((uint32_t)v40 < 100);
    } else {
        v41 = *(uint64_u *)local_58;
        v42 = ((((((uint32_t)(v41 >> 32) + (uint32_t)v41 * 0x5cdcfaa7) & 0x7fffffff) * (uint64_t)v2) >> 31) & 0xffffffff) * 36 + a1->f0x40_64;
        if ((uint64_t)&a1->f0x50_32 != v42) {
            v43 = *(uint32_u *)(v42 + 32);
            a1->f0x70_32 = v43;
            if (v43 != 0) {
                v44 = (int64_t)v43 << 2;
                v45 = 0;
                do {
                    *(uint32_u *)((void *)a1 + 80 + v45) = *(uint32_u *)(v42 + v45);
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
        }
    }
    return;
}
