#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f22160.h"
#include "americas/src/sub_story/game/audio/audio_144f221c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003d20.h"
#include "americas/src/sub_story/game/physics/physics_14559d7b0.h"

void sub_140d7ba70(struct s_140d7ba70_0 *a1, uint8_t a2)
{
    uint64_t v1, v10, v15, v16, v17, v18, v19, v21, v27, v29, v34, v36, v37, v38, v39, v40, v41, v44,
        v48, v49, v50, v51, v52, v54, v60, v62, v66, v67, v69, v70, v71, v72, v73, v74;
    void *v2, *v26, *v43, *v59, *v75;
    uint32_t v3, v4, v5, v6, v7, v9, v11, v12, v14, v42, v45, v47;
    struct s_140d7ba70_32 *v8, *v30;
    struct s_140d7ba70_33 *v13, *v46;
    int64_t v20, v22, v23, v24, v25, v28, v31, v32, v33, v35, v53, v55, v56, v57, v58, v61, v63, v64,
        v65;
    uint8_t v68;
    uint8_t local_ad;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    sub_145003cd0(a1);
    sub_144f22160(a1);
    local_ad = a2;
    if (a2 == 0) {
        sub_144fd9dd0(&local_68, sub_14023cb90());
        v1 = sub_144f97130(9600);
        v2 = (void *)sub_144f97130(9600);
        sub_144fd9d80(local_68);
        local_a0 = (uint64_t)v2;
        local_a8 = v1;
    } else {
        local_a0 = 0;
        local_a8 = 0;
        v1 = (uint64_t)a1 + 4936;
        v2 = (void *)a1 + 0x38d0;
    }
    v3 = a1->f0x5e58_32;
    if (a1->f0x5e60_8 != 1 || a1->f0x5e5c_32 > 1199) {
        v4 = v3 + 10;
        v5 = v4 < 100 ? v4 : 100;
    } else {
        v6 = v3 >> 1;
        v5 = v6 > 5 ? v6 : 5;
    }
    a1->f0x5e58_32 = v5;
    sub_140004b40(a1);
    a1->f0x5e60_8 = 1;
    v7 = a1->f0x12dc_32;
    v8 = (struct s_140d7ba70_32 *)a1->f0x12e8_64;
    local_98 = v1 - 8;
    v9 = v7 - 1;
    if (v8 == NULL) {
        v10 = 0;
    } else {
        v11 = a1->f0x5e58_32;
        local_70 = (uint64_t)v2;
        v10 = 0;
        do {
            if (v8->f0x8_16 != 0) goto continue_b40;
            v12 = v8->f0x0_32;
            if (v9 - v12 < v11) goto continue_b40;
            if ((uint32_t)v10 > 1199) {
                v13 = *(ptr_u *)v1;
                v14 = v13->f0x0_32;
                if ((uint8_t)(v12 == v14 ? (uint32_t)(v8->f0x4_32 > v13->f0x4_32) : (uint32_t)(v12 < v14)) != 1) goto continue_b40;
                v15 = (uint32_t)v10;
                v16 = v15 << 3;
                v17 = local_98 + v16;
                v18 = v1 + v16 - 8;
                v19 = *(uint64_u *)v18;
                *(ptr_u *)v18 = v13;
                v20 = v17 - v1;
                v21 = v20 >> 3;
                v22 = v21 - 1;
                v23 = v22 >> 1;
                if (v23 < 1) {
                    v24 = 0;
                } else {
                    v25 = 0;
                    do {
                        v26 = (void *)(v1 + (v25 << 4));
                        if (*(uint64_u *)(v26 + 16) < *(uint64_u *)(v26 + 8)) {
                            v24 = (v25 << 1) + 1;
                        } else {
                            v24 = (v25 << 1) + 2;
                        }
                        *(uint64_u *)(v1 + (v25 << 3)) = *(uint64_u *)(v1 + (v24 << 3));
                        v25 = v24;
                    } while (v25 < v23);
                }
                if (((uint8_t)v20 & 8) == 0 && v24 == v23) {
                    *(uint64_u *)(v1 + (v23 << 3)) = *(uint64_u *)(v1 + (v21 << 3) - 8);
                    v24 = v22;
                }
                v2 = (void *)local_70;
                if (v24 >= 1) {
                    for (;;) {
                        v27 = v24 - 1;
                        v28 = v27 >> 1;
                        v29 = *(uint64_u *)(v1 + (v28 << 3));
                        if (v29 >= v19) break;
                        *(uint64_u *)(v1 + (v24 << 3)) = v29;
                        if (v27 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v28;
                    }
                }
                *(uint64_u *)(v1 + (v24 << 3)) = v19;
                *(ptr_u *)(v1 + ((uint64_t)(uint32_t)(v10 - 1) << 3)) = v8;
                v30 = *(ptr_u *)v18;
                v31 = v15 - 2;
                v32 = v15 - 1;
                for (;;) {
                    v33 = v31 >> 1;
                    v34 = *(uint64_u *)(v1 + (v33 << 3));
                    if (v34 >= (uint64_t)v30) break;
                    *(uint64_u *)(v1 + (v32 << 3)) = v34;
                    if (v33 <= 0) {
                        v32 = v33;
                        break;
                    }
                    v31 = v33 - 1;
                    v32 = v33;
                }
            } else {
                v32 = (uint32_t)v10;
                *(ptr_u *)(v1 + (v32 << 3)) = v8;
                if ((uint32_t)v10 == 0) {
                    v10 = 1;
                    goto continue_b40;
                }
                v10 = (uint32_t)v10 + 1;
                for (;;) {
                    v35 = (v32 - 1) >> 1;
                    v36 = *(uint64_u *)(v1 + (v35 << 3));
                    if (v36 >= (uint64_t)v8) break;
                    *(uint64_u *)(v1 + (v32 << 3)) = v36;
                    if (v35 <= 0) {
                        v32 = v35;
                        break;
                    }
                    v32 = v35;
                }
                v30 = v8;
            }
            *(ptr_u *)(v1 + (v32 << 3)) = v30;
        continue_b40:
            v8 = (struct s_140d7ba70_32 *)v8->f0x18_64;
        } while (v8 != NULL);
    }
    v37 = a1->f0x1308_64;
    v38 = a1->f0x1310_64;
    v39 = v37 - v38;
    if (((v37 != v38) & (v37 != 0)) == 1) {
        v40 = 0;
        v41 = a1->f0x1318_64;
        v42 = a1->f0x5e58_32;
        do {
            if ((int32_t)v37 <= (int32_t)v40 || !((*(uint32_u *)(a1->f0x1330_64 + ((uint64_t)((uint32_t)v40 >> 5) << 2)) >> ((uint32_t)v40 & 0x1f)) & 1)) goto continue_b78;
            v43 = (void *)a1->f0x1300_64;
            if (v43 == NULL) goto continue_b78;
            v39 = v39 - 1;
            v44 = (uint64_t)v43 + (int32_t)v40 * v41;
            if (*(uint16_u *)(v44 + 8) != 0) goto continue_b78;
            v45 = *(uint32_u *)v44;
            if (v9 - v45 < v42) goto continue_b78;
            if ((uint32_t)v10 > 1199) {
                v46 = *(ptr_u *)v1;
                v47 = v46->f0x0_32;
                if ((uint8_t)(v45 == v47 ? (uint32_t)(*(uint32_u *)(v44 + 4) > v46->f0x4_32) : (uint32_t)(v45 < v47)) != 1) goto continue_b78;
                v48 = local_98;
                v49 = (uint32_t)v10;
                local_78 = v41;
                local_ac = v42;
                v50 = v49 << 3;
                v51 = v1 + v50 - 8;
                v52 = *(uint64_u *)v51;
                *(ptr_u *)v51 = v46;
                v53 = v48 + v50 - v1;
                *(uint64_u *)local_80 = v53;
                v54 = v53 >> 3;
                v55 = v54 - 1;
                local_88 = v54;
                local_90 = v55;
                v56 = v55 >> 1;
                if (v56 < 1) {
                    v57 = 0;
                } else {
                    v58 = 0;
                    do {
                        v59 = (void *)(v1 + (v58 << 4));
                        if (*(uint64_u *)(v59 + 16) < *(uint64_u *)(v59 + 8)) {
                            v57 = (v58 << 1) + 1;
                        } else {
                            v57 = (v58 << 1) + 2;
                        }
                        *(uint64_u *)(v1 + (v58 << 3)) = *(uint64_u *)(v1 + (v57 << 3));
                        v58 = v57;
                    } while (v58 < v56);
                }
                if ((*(uint8_t *)local_80 & 8) == 0 && v57 == v56) {
                    v57 = local_90;
                    *(uint64_u *)(v1 + (v56 << 3)) = *(uint64_u *)(v1 + (local_88 << 3) - 8);
                }
                if (v57 >= 1) {
                    for (;;) {
                        v60 = v57 - 1;
                        v61 = v60 >> 1;
                        v62 = *(uint64_u *)(v1 + (v61 << 3));
                        if (v62 >= v52) break;
                        *(uint64_u *)(v1 + (v57 << 3)) = v62;
                        if (v60 <= 1) {
                            v57 = 0;
                            break;
                        }
                        v57 = v61;
                    }
                }
                *(uint64_u *)(v1 + (v57 << 3)) = v52;
                v41 = local_78;
                v42 = local_ac;
                *(uint64_u *)(v1 + ((uint64_t)(uint32_t)(v10 - 1) << 3)) = v44;
                v44 = *(uint64_u *)v51;
                v63 = v49 - 2;
                v64 = v49 - 1;
                do {
                    v65 = v63 >> 1;
                    v66 = *(uint64_u *)(v1 + (v65 << 3));
                    if (v66 >= v44) goto L_b77;
                    *(uint64_u *)(v1 + (v64 << 3)) = v66;
                    v63 = v65 - 1;
                    v64 = v65;
                } while (v64 > 0);
            } else {
                v64 = (uint32_t)v10;
                *(uint64_u *)(v1 + (v64 << 3)) = v44;
                if ((uint32_t)v10 == 0) {
                    v10 = 1;
                    goto continue_b78;
                }
                v10 = (uint32_t)v10 + 1;
                for (;;) {
                    v65 = (v64 - 1) >> 1;
                    v67 = *(uint64_u *)(v1 + (v65 << 3));
                    if (v67 >= v44) goto L_b77;
                    *(uint64_u *)(v1 + (v64 << 3)) = v67;
                    if (v65 <= 0) break;
                    v64 = v65;
                }
            }
            v64 = v65;
        L_b77:
            *(uint64_u *)(v1 + (v64 << 3)) = v44;
        continue_b78:
            v40 = v40 + 1;
        } while (v40 < v37 && v39 != 0);
    }
    v68 = local_ad;
    *(ptr_u *)local_50 = v2;
    *(uint64_u *)local_60 = v1;
    *(uint32_u *)&local_50[8] = 1200;
    *(uint32_u *)&local_60[8] = 1200;
    v69 = sub_14559d7b0(a1, local_60, local_50, v9, (uint32_t)v10, v68);
    if (v68 == 0) {
        sub_144d9dab0(a1);
        sub_140004b40(a1);
        if ((uint32_t)v69 == 0) {
            sub_144d9dab0(a1);
        } else {
            v70 = (uint32_t)v69;
            v71 = 0;
            do {
                sub_145003d20(a1, *(uint64_u *)(v1 + (v71 << 3)));
                v71 = v71 + 1;
            } while (v70 != v71);
            sub_144d9dab0(a1);
            v72 = 0;
            do {
                sub_144f221c0(a1, *(uint64_u *)(v2 + (v72 << 3)));
                v72 = v72 + 1;
            } while (v70 != v72);
        }
        v73 = local_a8;
        a1->f0x5e5c_32 = v69;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        v74 = local_a0;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
    } else {
        v75 = (void *)a1 + 32;
        a1->f0x5e50_32 = v69;
        sub_140004b40(v75);
        a1->f0x5e54_32 = v69;
        sub_144d9dab0(v75);
        sub_144d9dab0(a1);
        a1->f0x5e5c_32 = v69;
    }
    return;
}
