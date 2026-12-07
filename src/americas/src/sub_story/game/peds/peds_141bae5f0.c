#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

void sub_141bae5f0(struct class_14652df90 *a1)
{
    uint64_t rbx;
    struct s_141bae5f0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    bool v4, v8, v19;
    void *v5, *v9, *v13, *v16, *v20, *v24, *v29, *v36;
    uint64_t v6, v7, v10, v11, v12, v14, v17, v18, v21, v22, v23;
    uint32_t v15, v25, v32, v34, v35;
    struct s_141bae5f0_33 *v26;
    struct s_141bae5f0_34 *v27;
    int32_t v28, v31;
    int64_t v30;
    struct s_141bae5f0_35 *v33;

    if (a1->f0x2150_32 == 64) {
        return;
    }
    v1 = (struct s_141bae5f0_32 *)a1->f0x6120_64;
    v2 = 1;
    if (v1 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = v1->f0x20_16;
        v4 = v1->f0x10_8 == 0;
        if (v4) {
            if (v3 == 0) {
                rbx = 0;
                v2 = 0;
                goto L_b28;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = (uint64_t)v3 * 12 - 12;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v5 + v7) == 0xeddf6250;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v8;
                if (v8) break;
                if (v6 != v7) {
                    v7 = v7 + 12;
                } else {
                    break;
                }
            }
        } else if (v3 == 0) {
            rbx = 0;
        } else {
            v9 = (void *)v1->f0x18_64;
            v10 = v3;
            v11 = (uint64_t)v9;
            do {
                v12 = v10 >> 1;
                v13 = (void *)(v11 + ((v12 + (v10 & 0xfffffffffffffffe)) << 2));
                v14 = (uint64_t)v13 + 12;
                v15 = *(uint32_u *)v13;
                v10 = v15 > 0xeddf624f ? v12 : ~v12 + v10;
                v11 = v15 < 0xeddf6250 ? v14 : v11;
            } while ((int64_t)v10 > 0);
            if (v11 == (uint64_t)v9 + (uint64_t)v3 * 12) {
                rbx = 0;
            } else if (*(uint32_u *)v11 == 0xeddf6250) {
                rbx = (v14 & 0xffffffffffffff00) | 1;
            } else {
                rbx = 0;
            }
        }
        if (v4) {
            if (v3 == 0) {
                v2 = 0;
            } else {
                v16 = (void *)v1->f0x18_64;
                v17 = (uint64_t)v3 * 12 - 12;
                v18 = 0;
                for (;;) {
                    v19 = *(uint32_u *)(v16 + v18) == 0xb1091b1d;
                    v2 = v19;
                    if (v19) break;
                    if (v17 == v18) break;
                    v18 = v18 + 12;
                }
            }
        } else if (v3 == 0) {
            v2 = 0;
        } else {
            v20 = (void *)v1->f0x18_64;
            v21 = v3;
            v22 = (uint64_t)v20;
            do {
                v23 = v21 >> 1;
                v24 = (void *)(v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 2));
                v25 = *(uint32_u *)v24;
                v21 = v25 > 0xb1091b1c ? v23 : ~v23 + v21;
                v22 = v25 < 0xb1091b1d ? (uint64_t)v24 + 12 : v22;
            } while ((int64_t)v21 > 0);
            if (v22 == (uint64_t)v20 + (uint64_t)v3 * 12) {
                v2 = 0;
            } else if (*(uint32_u *)v22 != 0xb1091b1d) {
                v2 = 0;
            }
        }
    }
L_b28:
    v26 = (struct s_141bae5f0_33 *)a1->f0x6140_64;
    if (v26 != NULL) {
        v27 = (struct s_141bae5f0_34 *)sub_1451ad2b0(v26->f0x2a78_32);
        if (v27 != NULL) {
            if ((uint8_t)sub_143b94a20(a1, v27->f0x9c_32, (uint8_t)rbx, v2) == 0) {
                return;
            }
        }
    }
    v28 = a1->f0x74_32;
    if (v28 < 1) {
        return;
    }
    v29 = (void *)a1 + 224;
    v30 = 0;
    v31 = v28;
    do {
        v32 = *(uint32_u *)v29;
        if (v32 == 0x1ffff) goto continue_b39;
        v33 = *(ptr_u *)&g_14abb6918;
        v34 = v32 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) != 0 || (v35 & 0x7fe0000) != (v32 & 0xfffe0000)) goto continue_b39;
        v36 = (void *)v33->f0x0_64;
        if (v36 == NULL) goto continue_b39;
        if ((uint8_t)sub_143b94a20(a1, *(uint32_u *)(v36 + v34 * v33->f0x8_32 + 156), (uint8_t)rbx, v2) == 0) break;
        v31 = a1->f0x74_32;
    continue_b39:
        v30 = v30 + 1;
        v29 = v29 + 464;
    } while (v30 < v31);
    return;
}
