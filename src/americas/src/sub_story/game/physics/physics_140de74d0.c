#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de74d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1401dd9d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_14501bfa0.h"
#include "americas/src/sub_story/game/task/ai_14501c1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145344430.h"
#include "americas/src/sub_story/game/renderer/renderer_145350d00.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_145593400.h"
#include "americas/src/sub_story/game/network/network_1455c8a30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140de74d0(struct s_140de74d0_0 *a1, uint32_t a2)
{
    uint64_t r12;
    uint64_t v1, v14, v15, v26, v33, v35, v40, v43, v44, v46, v47, v53, v54, v55, v59;
    struct s_140de74d0_32 *v2;
    int32_t v3, v4, v39;
    void *v5, *v6, *v8, *v11, *v20, *v32;
    int64_t v7, v10, v22;
    uint32_t v9, v12, v13, v16, v17, v19, v21, v24, v25, v27, v31, v34, v36, v42, v45, v48, v50, v51;
    uint16_t v18, v38, v56;
    uint8_t v23;
    struct s_140de74d0_33 *v28;
    struct s_140de74d0_34 *v29;
    struct s_140de74d0_36 *v30;
    struct s_140de74d0_37 *v37;
    struct s_14014fd80_0 *v41;
    struct s_140de74d0_38 *v49;
    struct s_140de74d0_39 *v52;
    struct s_145560970_0 *v57;
    uint128_t v58;
    struct s_140de74d0_35 *v60;
    uint8_t local_4598[88];
    uint8_t local_453c[4];
    uint8_t local_4538[32];
    uint8_t local_4518[40];
    uint8_t local_44e8[984];
    uint8_t local_4110[5528];
    uint8_t local_2b78[8];
    uint8_t local_2b70[11032];

    __chkstk();
    v1 = a2;
    *(uint64_u *)&local_44e8[976] = 460;
    if (a1->f0x3814_32 <= a2) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x3818_64 + (v1 << 3));
    }
    v2->f0x4_32 = 0;
    *(ptr_u *)&local_4598[48] = a1;
    *(uint32_u *)&local_4598[68] = a2;
    v3 = a1->f0x3998_32;
    v4 = a1->f0x3994_32;
    if (v4 < v3) {
        v5 = *(ptr_u *)&local_4598[48];
        *(uint64_u *)&local_4598[56] = (int64_t)v3 - 1;
        v6 = v5 + 1088;
        v7 = v4;
        v8 = v5 + (int64_t)v4 * 24 + 1128;
        v9 = v4 + 1;
        do {
            v10 = v7 + 1;
            v11 = v6 + v7 * 24;
            v12 = *(uint32_u *)(v11 + 4);
            if (((v12 >> 17) & 0x1f) != (uint32_t)v1) goto continue_b20;
            v13 = *(uint32_u *)&local_44e8[980];
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
                v15 = 0;
                do {
                    if (*(uint32_u *)(local_4598 + v15 + 1160) == v12) goto continue_b20;
                    v15 = v15 + 12;
                } while (v14 != v15);
            }
            v16 = v2->f0x4_32;
            v17 = v16 + 1;
            v2->f0x4_32 = v17;
            *(uint16_u *)((void *)v2 + ((uint64_t)v16 << 1) + 8) = v7;
            v18 = *(uint16_u *)(v11 + 16);
            if (v7 >= *(int64_u *)&local_4598[56]) {
                v19 = v17;
            } else {
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v11;
                *(uint64_u *)&local_4598[40] = (uint16_t)v16;
                v20 = v8;
                v19 = v17;
                v21 = v9;
                v22 = v10;
                do {
                    if (*(uint32_u *)(v20 - 12) != v12) goto continue_b18;
                    v23 = *(uint8_t *)(v20 - 16);
                    if (v23 == 3) {
                        if ((uint8_t)r12 == 0) {
                            *(uint16_u *)((void *)v2 + (*(uint64_u *)&local_4598[40] << 1) + 8) = v21;
                            v18 = *(uint16_u *)v20;
                            r12 = (r12 & 0xffffffffffffff00) | 3;
                        }
                    } else if (v23 == 2) {
                        v24 = v19 + 1;
                        v2->f0x4_32 = v24;
                        *(uint16_u *)((void *)v2 + ((uint64_t)v19 << 1) + 8) = v21;
                        v19 = v24;
                        v18 = v18 | *(uint16_u *)v20;
                    }
                continue_b18:
                    v22 = v22 + 1;
                    v20 = v20 + 24;
                    v21 = v21 + 1;
                } while (v22 < v3);
            }
            v25 = *(uint32_u *)&local_44e8[980];
            v1 = *(uint32_u *)&local_4598[68];
            *(uint32_u *)&local_44e8[980] = v25 + 1;
            v26 = (uint64_t)local_4110 + (uint64_t)v25 * 12;
            *(uint32_u *)v26 = v12;
            *(uint16_u *)(v26 + 4) = v16;
            *(uint16_u *)(v26 + 6) = v19 - v16;
            *(uint16_u *)(v26 + 8) = v18;
        continue_b20:
            v7 = v10;
            v8 = v8 + 24;
            v9 = v9 + 1;
        } while (v7 != v3);
    }
    v27 = *(uint32_u *)&local_44e8[980];
    if (v27 != 0) {
        v28 = *(ptr_u *)&local_4598[48];
        if (v28->f0x396c_32 <= (uint32_t)v1) {
            v29 = NULL;
        } else {
            v29 = *(ptr_u *)(v28->f0x3970_64 + ((uint64_t)(uint32_t)v1 << 3));
        }
        v30 = (struct s_140de74d0_36 *)v28->f0x18_64;
        *(uint64_u *)&local_4598[40] = 0;
        sub_14052a790(v29, v27, 0);
        v31 = *(uint32_u *)&local_44e8[980];
        if (v31 == 0) {
            v29->f0x72_8 = 1;
        } else {
            *(ptr_u *)&local_4598[72] = v29;
            v32 = (void *)v2 + 8;
            *(uint32_u *)&local_4598[56] = 0;
            *(ptr_u *)&local_4598[80] = v30;
            v33 = 0;
            v34 = v31;
            do {
                v35 = (uint64_t)local_4110 + v33 * 12;
                v36 = *(uint32_u *)v35;
                v37 = (struct s_140de74d0_37 *)sub_144dd0bd0(v36);
                if (v37 == NULL) goto continue_b37;
                v38 = v37->f0xc2_16;
                if ((uint8_t)sub_14501c1a0(v30, v38, (v36 >> 17) & 0x1f) == 0) goto continue_b37;
                v39 = *(uint64_u *)&local_4598[40];
                if (v39 >= 1) {
                    v40 = 0;
                    do {
                        if (*(uint16_u *)(local_4598 + (v40 << 1) + 232) == v38) {
                            v41 = *(ptr_u *)&local_4598[72];
                            goto L_b36;
                        }
                        v40 = v40 + 1;
                    } while ((uint32_t)v39 != v40);
                }
                v41 = *(ptr_u *)&local_4598[72];
                sub_145593400(v30->f0x78_64, v30->f0x80_16, v41, v38);
                v42 = *(uint64_u *)&local_4598[40];
                *(uint16_u *)(local_4598 + ((uint64_t)(uint32_t)v39 << 1) + 232) = v38;
                *(uint64_u *)&local_4598[40] = v42 + 1;
            L_b36:
                v43 = sub_144ef4040(v37);
                v44 = sub_14052a850(v41, v36, v38, (uint8_t)v43, *(uint16_u *)(v35 + 8));
                v45 = *(uint32_u *)&local_4598[56];
                v30 = *(ptr_u *)&local_4598[80];
                *(uint32_u *)&local_4598[56] = v45 + 1;
                v46 = *(uint16_u *)(v35 + 4);
                v47 = (uint64_t)local_2b78 + (uint64_t)v45 * 24;
                *(uint16_u *)v47 = v44;
                v48 = *(uint16_u *)(v35 + 6);
                v34 = *(uint32_u *)&local_44e8[980];
                *(ptr_u *)(v47 + 8) = v32 + (v46 << 1);
                *(uint32_u *)(v47 + 16) = v48;
            continue_b37:
                v33 = v33 + 1;
            } while (v33 < v34);
            v49 = *(ptr_u *)&local_4598[72];
            v50 = *(uint32_u *)&local_4598[56];
            v51 = *(uint32_u *)&local_4598[68];
            v49->f0x72_8 = 1;
            if (v50 != 0) {
                v52 = *(ptr_u *)&local_4598[48];
                v53 = (uint64_t)v51 * 3;
                *(uint64_u *)&local_4598[40] = v51;
                v54 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                v55 = 0;
                do {
                    *(uint128_t *)local_4518 = 0;
                    *(uint32_u *)&local_4518[24] = 4;
                    *(uint64_u *)&local_4518[32] = 0;
                    *(uint32_u *)&local_4518[8] = 4;
                    v56 = *(uint16_u *)(local_4598 + v55 + 6688);
                    *(uint64_u *)&local_4518[16] = 0x400000010;
                    sub_14501bfa0(v52, *(uint8_t *)(v52->f0x3848_64 + v53));
                    v57 = *(ptr_u *)&g_14a210cb0;
                    *(ptr_u *)local_44e8 = v49;
                    *(uint32_u *)&local_44e8[8] = v56;
                    v58 = *(uint128_u *)(local_2b70 + v55);
                    *(ptr_u *)local_4538 = local_44e8;
                    *(ptr_u *)&local_4538[8] = (void *)sub_145344430;
                    *(ptr_u *)&local_4538[16] = (void *)sub_1455c8a30;
                    *(ptr_u *)&local_4538[24] = (void *)sub_144e89130;
                    *(uint128_u *)&local_44e8[16] = v58;
                    *(ptr_u *)&local_44e8[32] = v52;
                    *(uint32_u *)&local_44e8[40] = v51;
                    sub_1400548c0(v57, local_453c, local_4538, local_4518);
                    v55 = v55 + 24;
                } while (v54 != v55);
                v59 = *(uint64_u *)&local_4598[40];
                v60 = *(ptr_u *)&local_4598[48];
                sub_145350d00(v60, *(uint8_t *)(v60->f0x3848_64 + v59 * 3));
                return;
            }
            v1 = v51;
        }
        v59 = (uint32_t)v1;
        v60 = *(ptr_u *)&local_4598[48];
        sub_145350d00(v60, *(uint8_t *)(v60->f0x3848_64 + v59 * 3));
        return;
    }
    v60 = *(ptr_u *)&local_4598[48];
    v59 = (uint32_t)v1;
    sub_145350d00(v60, *(uint8_t *)(v60->f0x3848_64 + v59 * 3));
    return;
}
