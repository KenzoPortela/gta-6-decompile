#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deb400.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/network/network_142057b90.h"
#include "americas/src/sub_story/game/network/network_1437ab0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141deb400(struct s_141deb400_0 *a1, struct s_141deb400_1 *a2)
{
    uint16_t v1, v6, v28, v35;
    struct s_141deb400_1 *v2;
    uint32_t v3, v11, v18;
    void *v4, *v10, *v17, *v19, *v25, *v26, *v27, *v29, *v31;
    uint64_t v5, v8, v9, v13, v14, v16, v20, v21, v23, v24, v30;
    struct s_141deb400_32 *v7, *v12, *v15, *v22, *v36;
    int32_t v32, v34;
    bool v33;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_58 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = (struct s_141deb400_32 *)a1->f0x8_64;
            v8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v7;
                v13 = 0;
                while (v12->f0x0_32 != v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = (void *)v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = v7;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_141deb400_32 *)(v18 < v11 ? (uint64_t)v17 + 24 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v7 + (uint64_t)v6 * 24 || v15->f0x0_32 != v11) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v7 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto continue_b30;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v20 = v6;
            } else {
                v21 = (uint64_t)v6 << 3;
                local_50 = (uint64_t)v4;
                local_48 = v8;
                v22 = (struct s_141deb400_32 *)sub_144d9c140(8, (v21 + 128) * 3);
                if (v6 != 0) {
                    v23 = v21 + ((uint64_t)v6 << 4);
                    v24 = 0;
                    do {
                        v25 = (void *)v22 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v7 + v24;
                            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v26 + 16);
                            *(uint128_u *)v25 = *(uint128_u *)v26;
                        }
                        v24 = v24 + 24;
                    } while (v23 != v24);
                }
                v27 = (void *)v22 + (uint64_t)v6 * 24;
                if (v22 != NULL) {
                    *(uint32_u *)v27 = 0;
                    sub_140438820(v27 + 8);
                }
                *(uint32_u *)(v27 + 24) = 0;
                sub_140438820(v27 + 32);
                *(uint32_u *)(v27 + 48) = 0;
                sub_140438820(v27 + 56);
                *(uint32_u *)(v27 + 72) = 0;
                sub_140438820(v27 + 80);
                *(uint32_u *)(v27 + 96) = 0;
                sub_140438820(v27 + 104);
                *(uint32_u *)(v27 + 120) = 0;
                sub_140438820(v27 + 128);
                *(uint32_u *)(v27 + 144) = 0;
                sub_140438820(v27 + 152);
                *(uint32_u *)(v27 + 168) = 0;
                sub_140438820(v27 + 176);
                *(uint32_u *)(v27 + 192) = 0;
                sub_140438820(v27 + 200);
                *(uint32_u *)(v27 + 216) = 0;
                sub_140438820(v27 + 224);
                *(uint32_u *)(v27 + 240) = 0;
                sub_140438820(v27 + 248);
                *(uint32_u *)(v27 + 264) = 0;
                sub_140438820(v27 + 272);
                *(uint32_u *)(v27 + 288) = 0;
                sub_140438820(v27 + 296);
                *(uint32_u *)(v27 + 312) = 0;
                sub_140438820(v27 + 320);
                *(uint32_u *)(v27 + 336) = 0;
                sub_140438820(v27 + 344);
                *(uint32_u *)(v27 + 360) = 0;
                sub_140438820(v27 + 368);
                v28 = a1->f0x12_16;
                if (v28 != 0) {
                    v29 = (void *)v7 + 8;
                    v30 = (uint64_t)((uint32_t)v28 << 3) * 3;
                    do {
                        sub_142057b90(v29);
                        v29 = v29 + 24;
                        v30 = v30 - 24;
                    } while (v30 != 0);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v22;
                v20 = a1->f0x10_16;
                v7 = v22;
            }
            a1->f0x10_16 = v20 + 1;
            v31 = (void *)v7 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v31 = *(uint32_u *)v10;
            v4 = (void *)v2->f0x8_64;
            v19 = v31 + 8;
        continue_b30:
            v32 = v3 + 1;
            *(uint128_u *)v19 = *(uint128_u *)(v4 + v9 + 8);
            v33 = v32 >= v2->f0x10_16;
            v34 = v33 ? 0 : v32;
            v2 = v33 ? NULL : v2;
            v3 = v34;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v35 = a1->f0x10_16;
        if (v35 != 0) {
            v36 = (struct s_141deb400_32 *)a1->f0x8_64;
            sub_1437ab0d0(v36, (void *)v36 + (uint64_t)v35 * 24, v35);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
