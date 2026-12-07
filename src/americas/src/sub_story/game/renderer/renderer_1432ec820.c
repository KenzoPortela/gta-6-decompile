#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432ec820(struct s_1432ec820_0 *a1, struct s_1432ec820_1 *a2)
{
    struct s_1432ec820_32 *v1;
    uint32_t v2, v7, v11, v12, v15, v17, v29, v32, v34, v38, v39;
    void *v3, *v8, *v9, *v13, *v14, *v18, *v19, *v24, *v26, *v27, *v30, *v31, *v33;
    uint64_t v4, v5, v6, v10, v20, v21, v22, v23, v25, v35, v36, v37, v40;
    struct s_1432ec820_33 *v16;
    struct s_1432ec820_35 *v28;

    v1 = (struct s_1432ec820_32 *)a1->f0x10_64;
    if ((uint64_t)v1 + 40 != (uint64_t)a2) {
        a2->f0x4_32 = 0;
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 2;
            v3 = (void *)v1->f0x30_64;
            if (a2->f0x0_32 < v2) {
                v5 = a2->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a2->f0x8_64 = 0;
                a2->f0x0_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a2->f0x8_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a2->f0x0_32 = v2;
            }
            memcpy(a2->f0x8_64, v3, v4);
            a2->f0x4_32 = v2;
        }
    }
    v7 = a1->f0x5c_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v10 = (uint64_t)v7 << 3;
        v9 = (void *)a1->f0x60_64;
        v8 = (void *)sub_144d9c140(8, v10);
        if (v8 == NULL) {
            __trap("bp");
        }
        memcpy(v8, v9, v10);
    }
    v11 = a1->f0x4c_32;
    if (v11 == 0) {
        v12 = v7;
    } else {
        v13 = (void *)a1->f0x50_64;
        v14 = v13 + ((uint64_t)v11 << 3);
        v12 = v7;
        v15 = v7;
        do {
            v16 = (struct s_1432ec820_33 *)sub_1409672d0(*(uint64_u *)v13);
            v17 = v16->f0x4_32;
            if (v17 == 0) goto continue_b29;
            v18 = (void *)v16->f0x8_64;
            v19 = v18 + ((uint64_t)v17 << 3);
            do {
                v20 = *(uint64_u *)v18;
                v21 = v12;
                if (v12 != 0) {
                    v22 = v21 << 3;
                    v23 = 0;
                    do {
                        if (*(uint64_u *)(v8 + v23) == v20) goto continue_b28;
                        v23 = v23 + 8;
                    } while (v22 != v23);
                }
                if (v12 != v15) {
                    v24 = v8;
                    v25 = v15;
                } else {
                    v25 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v24 = (void *)sub_144d9c140(8, v25 << 3);
                    if (v15 != 0) {
                        memcpy(v24, v8, v21 << 3);
                    }
                    if (v8 != NULL) {
                        sub_144d9c130(v8);
                    }
                }
                *(uint64_u *)(v24 + (v21 << 3)) = v20;
                v12 = v12 + 1;
                v8 = v24;
                v15 = v25;
            continue_b28:
                v18 = v18 + 8;
            } while (v18 != v19);
        continue_b29:
            v13 = v13 + 8;
        } while (v13 != v14);
    }
    if (v12 == 0) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(v8); return;
    }
    v26 = v8 + ((uint64_t)v12 << 3);
    v27 = v8;
    do {
        v28 = (struct s_1432ec820_35 *)sub_1403744e0(*(uint64_u *)(*(uint64_u *)v27 + 16));
        v29 = v28->f0x4_32;
        if (v29 == 0) goto continue_b49;
        v30 = (void *)v28->f0x8_64;
        v31 = v30 + ((uint64_t)v29 << 2);
        do {
            v32 = *(uint32_u *)v30;
            v33 = (void *)a2->f0x8_64;
            v34 = a2->f0x4_32;
            if (v34 != 0) {
                v35 = (uint64_t)v34 << 2;
                v36 = 0;
                do {
                    if (*(uint32_u *)(v33 + v36) == v32) goto continue_b45;
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
            if (v34 != a2->f0x0_32) {
                v37 = v34;
            } else {
                v38 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                v33 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                v39 = a2->f0x4_32;
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    memcpy(v33, a2->f0x8_64, (uint64_t)v39 << 2);
                }
                v40 = a2->f0x8_64;
                if (__builtin_expect(!!(v40 != 0), 0)) {
                    sub_144d9c130(v40);
                }
                a2->f0x8_64 = (uint64_t)v33;
                a2->f0x0_32 = v38;
                v37 = a2->f0x4_32;
            }
            a2->f0x4_32 = (uint32_t)v37 + 1;
            *(uint32_u *)(v33 + (v37 << 2)) = v32;
        continue_b45:
            v30 = v30 + 4;
        } while (v30 != v31);
    continue_b49:
        v27 = v27 + 8;
    } while (v27 != v26);
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(v8); return;
}
