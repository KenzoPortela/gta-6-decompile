#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144991200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/network/network_1416e71b0.h"
#include "americas/src/sub_story/game/audio/audio_141f87b50.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_144991200(struct s_144991200_0 *a1, struct s_144991200_1 *a2, void *a3)
{
    struct s_144991200_32 *v1, *v27;
    struct s_144991200_34 *v2;
    struct s_144991200_35 *v3;
    struct s_144991200_36 *v4;
    uint32_t v5, v9, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v24, v30, v34, v35, v40, v43;
    uint64_t v6, v8, v31, v32, v33, v36, v38, v41, v45, v46;
    void *v7, *v17, *v20, *v39, *v42;
    uint128_t v14, v18;
    bool v25;
    struct s_144991200_37 *v26;
    uint16_t v28;
    struct s_144991200_38 *v29, *v37;
    struct s_144991200_33 *v44;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (a3 == NULL) {
        a3 = (void *)sub_1416e71b0();
        if (a3 == NULL) {
            return 0;
        }
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v1 = (struct s_144991200_32 *)sub_14366efa0(a3, a2, local_48);
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 6)(v1, &local_4c);
    if (local_4c != 0x7f4ba261) {
        VCALL(v1, 6)(v1, &local_4c);
        if (local_4c != 0xe580e401) {
            VCALL(v1, 6)(v1, &local_4c);
            if (local_4c == 0xeccf1226) {
                v2 = (struct s_144991200_34 *)VCALL(v1, 19)(v1);
                goto L_b11;
            }
            VCALL(v1, 6)(v1, &local_4c);
            if (local_4c != 0x7352ab98) {
                VCALL(v1, 6)(v1, &local_4c);
                if (local_4c != 0xd7aaa7ad) {
                    return 0;
                }
                v2 = (struct s_144991200_34 *)sub_141f87b50(v1);
                goto L_b11;
            }
            v3 = (struct s_144991200_35 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_144991200_36 *)v3->f0x1eb0_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x4f0_32;
            if (v5 == 0) {
                v6 = 0xffffffff;
                v7 = (void *)v4->f0x4f8_64;
                v8 = __clobbered_r8;
            } else {
                v9 = a2->f0x8_32;
                v7 = (void *)v4->f0x4f8_64;
                v10 = v5 - 1;
                v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v10;
                    v17 = v7 + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (uint64_t)v22 * 24) == v9) {
                                v23 = v16 << 4;
                                v6 = v22 | v23;
                                v8 = v23;
                                goto break_b28;
                            }
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v6 = 0xffffffff;
                        v8 = v16;
                        break;
                    }
                    v15 = v16 + 1;
                }
            }
        break_b28:
            v25 = (uint32_t)v6 == -1;
            v26 = *(ptr_u *)((v25 ? 0 : (v25 ? 0 : (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v7 + (uint64_t)((uint32_t)v6 & 0xf) * 24 + 16) + 8) + 8);
            if (v26 == NULL) {
                return 0;
            }
            v27 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x7352ab98, v8, v6)   != 0 ? v1 : NULL;
            v28 = v27->f0x20_16;
            if (v27->f0x10_8 == 0) {
                if (v28 == 0) {
                    return 0;
                }
                v29 = (struct s_144991200_38 *)v27->f0x18_64;
                v30 = v26->f0x40_32;
                v31 = (uint32_t)v28 << 4;
                v32 = 0;
                while (*(uint32_u *)((void *)v29 + v32) != v30) {
                    v32 = v32 + 16;
                    if (v31 == v32) {
                        return 0;
                    }
                }
                v33 = v28;
                v34 = v30;
            } else {
                if (v28 == 0) {
                    return 0;
                }
                v29 = (struct s_144991200_38 *)v27->f0x18_64;
                v35 = v26->f0x40_32;
                v36 = v28;
                v37 = v29;
                do {
                    v38 = v36 >> 1;
                    v39 = (void *)v37 + (v38 << 4);
                    v40 = *(uint32_u *)v39;
                    v36 = v40 >= v35 ? v38 : ~v38 + v36;
                    v37 = (struct s_144991200_38 *)(v40 < v35 ? (uint64_t)v39 + 16 : (uint64_t)v37);
                } while ((int64_t)v36 > 0);
                if ((uint64_t)v37 == ((uint32_t)v28 << 4) + (uint64_t)v29 || v37->f0x0_32 != v35) {
                    return 0;
                }
                v33 = v28;
                v34 = v35;
            }
            do {
                v41 = v33 >> 1;
                v42 = (void *)v29 + (v41 << 4);
                v43 = *(uint32_u *)v42;
                v33 = v43 >= v34 ? v41 : ~v41 + v33;
                v29 = (struct s_144991200_38 *)(v43 < v34 ? (uint64_t)v42 + 16 : (uint64_t)v29);
            } while ((int64_t)v33 > 0);
            v2 = (struct s_144991200_34 *)v29->f0x8_64;
            goto L_b11;
        }
    }
    v44 = (struct s_144991200_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v44 == NULL) {
        return 0;
    }
    v45 = v44->f0x1eb0_64;
    if (v45 == 0) {
        return 0;
    }
    v2 = (struct s_144991200_34 *)VCALL(v1, 19)(v1, v45 + 176);
L_b11:
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 4)(v2, &local_4c);
    if (local_4c != 0xc1c343ff) {
        return 0;
    }
    v46 = sub_140394630(v2->f0x8_32, v2->f0xc_32);
    return v46;
}
