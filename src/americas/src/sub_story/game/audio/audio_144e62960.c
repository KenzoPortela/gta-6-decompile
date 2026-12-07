#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e62960.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140047e70.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

int32_t sub_144e62960(uint32_t a1, uint64_t a2, struct s_144da5a50_0 *a3, struct s_144e62960_3 *a4, uint64_t a5)
{
    struct s_144e62960_32 *v1, *v14, *v28;
    uint32_t v2, v10, v12, v18, v30, v31, v35, v40, v41, v45, v50, v51, v55;
    int16_t v3, v5, v8, v21, v25, v27;
    struct s_144e62960_40 *v4;
    uint128_t v6, v23;
    uint64_t v7, v11, v15, v16, v17, v24, v33, v36, v43, v46, v53, v56;
    uint16_t v9, v26;
    struct s_144e62960_43 *v13;
    void *v19, *v22, *v32, *v34, *v37, *v42, *v44, *v47, *v52, *v54, *v57;
    struct s_144e62960_33 *v20;
    struct s_144e62960_34 *v29;
    struct s_144e62960_35 *v38;
    struct s_144e62960_36 *v39;
    struct s_144e62960_37 *v48;
    struct s_144e62960_38 *v49;
    struct s_144e62960_39 *v58;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[60];

    *(uint64_u *)&local_a4[20] = a2;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0xf791a95f, local_a4, &local_ac);
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0x98e1750c, local_a4, &local_ac);
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0x7aaa9f60, local_a4, &local_ac);
        v1 = (struct s_144e62960_32 *)a5;
    } else {
        v2 = a4->f0x34_32;
        *(ptr_u *)&local_a4[52] = a4;
        v3 = ((v2 >> 2) + 0x7ff8) | 0x8000;
        *(uint64_u *)&local_a4[12] = a1;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v1 = (struct s_144e62960_32 *)a5;
            *(uint64_u *)&local_a4[28] = 0;
            *(uint32_u *)&local_a4[44] = 0;
            do {
                v4 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (*(uint64_u *)&local_a4[28] << 3));
                *(ptr_u *)&local_a4[36] = v4;
                v5 = v4->f0x6c_16;
                if (v5 != 0) {
                    *(uint64_u *)&local_a4[4] = *(uint64_u *)(*(uint64_u *)&local_a4[36] + 64);
                    v6 = (uint32_t)*(uint64_u *)&local_a4[28] & 0x3f;
                    v7 = 0;
                    do {
                        v1->f0x8_32 = ((uint128_t)v1->f0x8_32 & 0xf800ffc0) | insert128(v6, (uint16_t)((uint32_t)v7 & 0x7ff), 16, 16);
                        v8 = v1->f0x6_16;
                        v1->f0x6_16 = v8 | 0x7ff;
                        v9 = *(uint16_u *)(*(uint64_u *)&local_a4[4] + (v7 << 1));
                        if (v9 < 0) {
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_a4[36] + 40) + v7 * 80 + 44), local_a4);
                            v10 = *(uint32_u *)local_a4;
                            if (v10 == 0) goto continue_b39;
                            v11 = 0;
                            v12 = 0;
                            for (;;) {
                                v13 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v11 << 3));
                                if ((uint8_t)sub_140047dc0(v13, v10, &local_ac) != 0) break;
                                v11 = v11 + 1;
                                if (*(uint64_u *)&local_a4[12] == v11) goto continue_b39;
                                v12 = v12 + v13->f0x6c_16;
                            }
                            v1->f0x6_16 = ((uint32_t)v1->f0x6_16 & 0xfffff800) | ((v12 + local_ac) & 0x7ff);
                        } else {
                            v1->f0x6_16 = (((uint16_t)v9 + *(uint32_u *)&local_a4[44]) & 0x7ff) | ((uint32_t)v8 & 0xfffff800);
                        }
                    continue_b39:
                        v14 = (void *)v1 + 12;
                        v1->f0x0_16 = v3;
                        v1->f0x2_16 = v3;
                        v1->f0x4_16 = v3;
                        v7 = v7 + 1;
                        v1 = v14;
                    } while (v7 != v5);
                    v1 = v14;
                }
                v15 = *(uint64_u *)&local_a4[28];
                *(uint32_u *)&local_a4[44] = *(uint32_u *)&local_a4[44] + v5;
                v16 = v15 + 1;
                *(uint64_u *)&local_a4[28] = v16;
            } while (v16 != *(uint64_u *)&local_a4[12]);
        } else {
            v17 = 0;
            v18 = 0;
            v1 = (struct s_144e62960_32 *)a5;
            do {
                v19 = *(ptr_u *)&local_a4[20];
                *(uint64_u *)&local_a4[44] = v17;
                v20 = *(ptr_u *)(v19 + (v17 << 3));
                v21 = v20->f0x6c_16;
                *(uint32_u *)&local_a4[36] = v21;
                if (v21 != 0) {
                    v22 = (void *)v20->f0x40_64;
                    *(uint64_u *)&local_a4[4] = v18;
                    v23 = (uint32_t)v17 & 0x3f;
                    v24 = 0;
                    for (;;) {
                        v1->f0x8_32 = ((uint128_t)v1->f0x8_32 & 0xf800ffc0) | insert128(v23, (uint16_t)((uint32_t)v24 & 0x7ff), 16, 16);
                        v25 = v1->f0x6_16;
                        v1->f0x6_16 = v25 | 0x7ff;
                        v26 = *(uint16_u *)(v22 + (v24 << 1));
                        if (v26 < 0) {
                            v27 = ((uint32_t)v25 & 0xfffff800) | ((uint32_t)sub_144da5a50(a3, (uint32_t)(*(uint64_u *)&local_a4[4] + v24)) & 0x7ff);
                        } else {
                            v27 = (((uint16_t)v26 + v18) & 0x7ff) | ((uint32_t)v25 & 0xfffff800);
                        }
                        v28 = (void *)v1 + 12;
                        v1->f0x6_16 = v27;
                        v1->f0x0_16 = v3;
                        v1->f0x2_16 = v3;
                        v1->f0x4_16 = v3;
                        v24 = v24 + 1;
                        if (__builtin_expect(!!(v21 == v24), 1)) {
                            v1 = v28;
                            break;
                        } else {
                            v1 = v28;
                        }
                    }
                }
                v17 = *(uint64_u *)&local_a4[44] + 1;
                v18 = v18 + *(uint32_u *)&local_a4[36];
            } while (v17 != *(uint64_u *)&local_a4[12]);
        }
        v29 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v29->f0x0_64, v29->f0x30_32, 0xf791a95f, local_a4, &local_ac);
        v30 = *(uint32_u *)local_a4;
        v31 = local_ac;
        v32 = (void *)v29->f0x0_64;
        *(uint64_u *)&local_a4[4] = v31;
        if (v30 < v31) {
            v33 = v30;
            do {
                v34 = v32 + v33 * 12;
                v35 = *(uint32_u *)v34;
                v36 = 0;
                v37 = (void *)a5;
                do {
                    v38 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v36 << 3));
                    if (__builtin_expect(!!((uint8_t)sub_140047dc0(v38, v35, &local_a8) != 0), 1)) {
                        *(uint16_u *)(v37 + (int64_t)(int32_t)local_a8 * 12) = *(uint16_u *)(v34 + 10);
                        break;
                    }
                    v36 = v36 + 1;
                    v37 = v37 + (uint64_t)v38->f0x6c_16 * 12;
                } while (*(uint64_u *)&local_a4[12] != v36);
                v33 = v33 + 1;
            } while (v33 != *(uint64_u *)&local_a4[4]);
        }
        v39 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v32, v39->f0x30_32, 0x98e1750c, local_a4, &local_ac);
        v40 = local_ac;
        v41 = *(uint32_u *)local_a4;
        v42 = (void *)v39->f0x0_64;
        *(uint64_u *)&local_a4[4] = v40;
        if (v41 < v40) {
            v43 = v41;
            do {
                v44 = v42 + v43 * 12;
                v45 = *(uint32_u *)v44;
                v46 = 0;
                v47 = (void *)a5;
                do {
                    v48 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v46 << 3));
                    if (__builtin_expect(!!((uint8_t)sub_140047dc0(v48, v45, &local_a8) != 0), 1)) {
                        *(uint16_u *)(v47 + (int64_t)(int32_t)local_a8 * 12 + 2) = *(uint16_u *)(v44 + 10);
                        break;
                    }
                    v46 = v46 + 1;
                    v47 = v47 + (uint64_t)v48->f0x6c_16 * 12;
                } while (*(uint64_u *)&local_a4[12] != v46);
                v43 = v43 + 1;
            } while (v43 != *(uint64_u *)&local_a4[4]);
        }
        v49 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v42, v49->f0x30_32, 0x7aaa9f60, local_a4, &local_ac);
        v50 = local_ac;
        v51 = *(uint32_u *)local_a4;
        *(uint64_u *)&local_a4[4] = v50;
        if (v51 >= v50) {
            return (uint32_t)(((uint64_t)v1 - a5) >> 2) * 0xaaaaaaab;
        }
        v52 = (void *)v49->f0x0_64;
        v53 = v51;
        do {
            v54 = v52 + v53 * 12;
            v55 = *(uint32_u *)v54;
            v56 = 0;
            v57 = (void *)a5;
            do {
                v58 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v56 << 3));
                if (__builtin_expect(!!((uint8_t)sub_140047dc0(v58, v55, &local_a8) != 0), 1)) {
                    *(uint16_u *)(v57 + (int64_t)(int32_t)local_a8 * 12 + 4) = *(uint16_u *)(v54 + 10);
                    break;
                }
                v56 = v56 + 1;
                v57 = v57 + (uint64_t)v58->f0x6c_16 * 12;
            } while (*(uint64_u *)&local_a4[12] != v56);
            v53 = v53 + 1;
        } while (v53 != *(uint64_u *)&local_a4[4]);
    }
    return (uint32_t)(((uint64_t)v1 - a5) >> 2) * 0xaaaaaaab;
}
