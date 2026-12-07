#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d2890.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_1420f4640.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/peds/peds_1459d9130.h"
#include "americas/src/sub_story/game/peds/peds_145a75b80.h"

int8_t sub_1444d2890(uint32_t a1, struct s_1444d2890_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18, v19, v25, v29, v30, v36, v41, v42;
    void *v2, *v7, *v10, *v22, *v24, *v26, *v33, *v35, *v37, *v39;
    uint128_t v4, v8;
    uint64_t v14, v16, v20, v21, v23, v27, v31, v32, v34;
    bool v15;
    struct s_1444d2890_32 *v17;
    struct s_1444d2890_33 *v28;
    struct s_1451a42f0_0 *v38;
    struct s_140aeb590_16 *v40;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = *(uint32_u *)&g_149e24d68;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e24d70;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1168;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 72) != a1) goto continue_1444d2901;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72;
                v15 = v13 == -1;
                v16 = v15 ? 0 : (v15 ? 0 : v14 + 16) + 8;
                if (v15) {
                    return 0;
                }
                a2->f0x0_32 = a1;
                a2->f0x4_32 = *(uint32_u *)(v14 + 28);
                sub_144f61f00(&local_44);
                v17 = (struct s_1444d2890_32 *)sub_144f61f30(local_44);
                local_50 = 0x9b6a9021207212c9;
                v18 = v17->f0x248_32;
                if (v18 != 0) {
                    v19 = v18 - 1;
                    v20 = v17->f0x250_64;
                    v21 = v19 & 0x207212c9;
                    v22 = (void *)(v20 + (v21 << 4));
                    v23 = *(uint64_u *)v22;
                    if (v23 != 0x9b6a9021207212c9 && v23 != 0) {
                        v24 = (void *)(v20 + 16);
                        do {
                            v21 = (uint32_t)(((v21 << 4) + (uint64_t)v24 - v20) >> 4) & v19;
                            v22 = (void *)(v20 + (v21 << 4));
                            v23 = *(uint64_u *)v22;
                        } while (v23 != 0 && v23 != 0x9b6a9021207212c9);
                    }
                    if (v23 != 0) {
                        v25 = ((uint64_t)v22 - v20) >> 4;
                        for (;;) {
                            if (v18 == v25) break;
                            v26 = (void *)(v20 + ((uint64_t)v25 << 4));
                            if (*(uint64_u *)v26 == 0) goto continue_1444d2a20;
                            if (v25 == v18) break;
                            if (*(uint64_u *)(v26 + 8) != 0) goto L_b29;
                            return 0;
                        continue_1444d2a20:
                            v25 = v25 + 1;
                        }
                    }
                }
                v27 = sub_140c275f0(v17->f0x270_64, 0x9b6a9021207212c9);
                if (v27 == 0) {
                    return 0;
                }
                sub_140c27880((void *)v17 + 584, local_40, &local_50);
                if (*(uint8_t *)&local_40[16] == 1) {
                    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v27;
                }
            L_b29:
                if ((uint8_t)sub_145a75b80(v16 + 8, (void *)a2 + 8) == 0) {
                    return 0;
                }
                sub_144f61f00(&local_44);
                v28 = (struct s_1444d2890_33 *)sub_144f61f30(local_44);
                local_50 = 0x63343faae50fc31b;
                v29 = v28->f0x248_32;
                if (v29 != 0) {
                    v30 = v29 - 1;
                    v31 = v28->f0x250_64;
                    v32 = v30 & 0xe50fc31b;
                    v33 = (void *)(v31 + (v32 << 4));
                    v34 = *(uint64_u *)v33;
                    if (v34 != 0 && v34 != 0x63343faae50fc31b) {
                        v35 = (void *)(v31 + 16);
                        do {
                            v32 = (uint32_t)(((v32 << 4) + (uint64_t)v35 - v31) >> 4) & v30;
                            v33 = (void *)(v31 + (v32 << 4));
                            v34 = *(uint64_u *)v33;
                        } while (v34 != 0x63343faae50fc31b && v34 != 0);
                    }
                    if (v34 != 0) {
                        v36 = ((uint64_t)v33 - v31) >> 4;
                        for (;;) {
                            if (v29 == v36) break;
                            v37 = (void *)(v31 + ((uint64_t)v36 << 4));
                            if (*(uint64_u *)v37 == 0) goto continue_1444d2b54;
                            if (v36 == v29) break;
                            v38 = *(ptr_u *)(v37 + 8);
                            if (v38 != NULL) goto L_b47;
                            return 0;
                        continue_1444d2b54:
                            v36 = v36 + 1;
                        }
                    }
                }
                v38 = (struct s_1451a42f0_0 *)sub_140c275f0(v28->f0x270_64, 0x63343faae50fc31b);
                if (v38 == NULL) {
                    return 0;
                }
                sub_140c27880((void *)v28 + 584, local_40, &local_50);
                if (*(uint8_t *)&local_40[16] == 1) {
                    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v38;
                }
            L_b47:
                v39 = (void *)(v16 + 32);
                v40 = (struct s_140aeb590_16 *)sub_140aeb590(0, *(uint16_u *)v39, v38);
                *(ptr_u *)local_40 = v40;
                sub_1459d9130(*(uint64_u *)(v16 + 24), *(uint16_u *)v39, local_40);
                a2->f0x10_64 = (uint64_t)v40;
                a2->f0x18_64 = *(uint64_u *)(v16 + 40);
                a2->f0x20_32 = *(uint32_u *)(v16 + 48);
                a2->f0x24_8 = *(uint8_t *)(v16 + 52);
                v41 = *(uint32_u *)(v16 + 56);
                a2->f0x28_32 = v41;
                return 1;
            continue_1444d2901:
                v42 = (v11 - 1) & v11;
                v11 = v42;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
