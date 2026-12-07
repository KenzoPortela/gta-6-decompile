#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439974a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"

void sub_1439974a0(struct s_1439974a0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_1439974a0_32 *v1;
    uint32_t v2, v4, v9, v12, v20, v24, v27, v28, v33, v35;
    void *v3, *v5, *v7, *v16, *v21, *v22, *v30, *v36;
    uint64_t v6, v10, v13, v14, v15, v17, v19, v25, v26, v29, v31, v32, v34;
    struct s_1439974a0_33 *v8;
    bool v11;
    uint8_t v18;
    int32_t v23;

    v1 = (struct s_1439974a0_32 *)sub_142bdec40(a4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = a1->f0x0_32;
    v5 = (void *)a1 + 32;
    v6 = (uint64_t)a1 + 8;
    v7 = v3 + ((uint64_t)v2 << 3);
    do {
        v8 = *(ptr_u *)v3;
        v9 = v8->f0x8_32;
        v10 = ((uint64_t)v9 << 32) | v8->f0xc_32;
        v11 = v4 == 0;
        if (!v11 && v10 != 0) {
            v12 = v4 - 1;
            v13 = ((v9 >> 1) ^ v10) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v12;
            v16 = (void *)(v6 + v15 * 24);
            v17 = *(uint64_u *)v16;
            v18 = v17 != 0;
            if (__builtin_expect(!!(v17 != 0 && v17 != v10), 0)) {
                for (;;) {
                    v15 = ((uint32_t)(((uint64_t)v5 + v15 * 24 - v6) >> 3) * 0xaaaaaaab) & v12;
                    v16 = (void *)(v6 + v15 * 24);
                    v19 = *(uint64_u *)v16;
                    v18 = v19 != 0;
                    if (v19 == 0 || v19 == v10) break;
                }
            }
            if (v18 != 0) {
                v20 = (uint32_t)(((uint64_t)v16 - v6) >> 3) * 0xaaaaaaab;
                for (;;) {
                    if (v4 == v20) break;
                    v21 = (void *)(v6 + (uint64_t)v20 * 24);
                    if (*(uint64_u *)v21 == 0) goto continue_14399788c;
                    v22 = v21 + 12;
                    v23 = *(uint32_u *)v22;
                    if (v23 >= a3 && (v23 != a3 || *(uint32_u *)(v21 + 8) > a2)) goto continue_143997855;
                    *(uint32_u *)(v21 + 8) = a2;
                    *(ptr_u *)(v21 + 16) = v8;
                    *(uint32_u *)v22 = a3;
                    goto continue_143997855;
                continue_14399788c:
                    v20 = v20 + 1;
                }
            }
        }
        v24 = v4 * 75 / 100;
        if (a1->f0x4_32 == v24) {
            return;
        }
        v25 = ((v9 >> 1) ^ v10) * 0xff51afd7ed558ccd;
        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
        v27 = (uint32_t)(v26 >> 33) ^ (uint32_t)v26;
        if (v11) {
            __trap("bp");
        }
        v28 = v4 - 1;
        v29 = v28 & v27;
        v30 = (void *)(v6 + v29 * 24);
        v31 = *(uint64_u *)v30;
        if (v31 == v10) goto continue_143997855;
        if (v31 != 0) {
            for (;;) {
                v29 = v28 & ((uint32_t)(((uint64_t)v5 + v29 * 24 - v6) >> 3) * 0xaaaaaaab);
                v30 = (void *)(v6 + v29 * 24);
                v32 = *(uint64_u *)v30;
                if (v32 == v10) goto continue_143997855;
                if (v32 == 0) break;
            }
        }
        v33 = a1->f0x4_32;
        if (v33 == v24) {
            __trap("bp");
        }
        *(uint64_u *)v30 = v10;
        a1->f0x4_32 = v33 + 1;
        if (v4 == (uint32_t)v29) {
            v34 = v4;
        } else {
            for (;;) {
                v34 = (uint32_t)v29;
                if (*(uint64_u *)(v6 + v34 * 24) != 0) break;
                v35 = (uint32_t)v29 + 1;
                if (v4 == v35) {
                    v34 = v4;
                    goto L_b24;
                }
                v29 = v35;
            }
        }
    L_b24:
        v36 = (void *)(v6 + (uint64_t)(uint32_t)v34 * 24);
        *(uint32_u *)(v36 + 8) = a2;
        *(uint32_u *)(v36 + 12) = a3;
        *(ptr_u *)(v36 + 16) = v8;
    continue_143997855:
        v3 = v3 + 8;
    } while (v3 != v7);
    return;
}
