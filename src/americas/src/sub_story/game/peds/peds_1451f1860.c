#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f1860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/physics/physics_140336240.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_1451f1770.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"

void sub_1451f1860(void *a1, struct s_1451f1860_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v47, v48, v49, v50, v51, v52, v53, v54, v58, v60, v63, v66, v67, v68, v69, v72, v73, v74;
    bool v2;
    uint32_t v10, v19, v30, v39, v46, v56, v70, v71;
    struct s_1451f1860_32 *v55;
    void *v57, *v62;
    struct s_1451f1860_33 *v59;
    struct s_1451f2080_0 *v61;
    struct s_1451f1860_34 *v64;
    int32_t v65;
    uint8_t local_458[52];
    uint32_t local_424;
    uint8_t local_420[16];
    uint32_t local_410;
    uint8_t local_401[89];
    uint128_t local_3a8;
    uint8_t local_398[24];
    uint8_t local_371[65];
    uint8_t local_330[24];

    local_424 = a4;
    *(ptr_u *)local_420 = a1;
    if ((a3 & 0x7a2) == 0) {
        return;
    }
    *(uint64_u *)&local_398[16] = 8;
    v1 = (uint64_t)local_401 & 0xfffffffffffffff0;
    *(uint128_t *)local_398 = *(uint128_t *)((void *)a2 + 144);
    v2 = v1 == 0;
    if (!v2) {
        *(ptr_u *)v1 = a2;
        *(ptr_u *)(v1 + 8) = local_398;
        *(ptr_u *)(v1 + 16) = local_420;
        *(ptr_u *)(v1 + 24) = &local_424;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac7540;
    *(ptr_u *)&local_401[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if ((a3 >> 9) & 1) {
        *(uint32_u *)&local_398[20] = 1;
        v3 = (uint64_t)local_371 & 0xfffffffffffffff0;
        if (v3 == 0) {
            *(ptr_u *)local_330 = (void *)sub_143ac7540;
            *(ptr_u *)&local_330[8] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_330[16] = (void *)sub_140004380;
            v4 = (uint64_t)sub_140004380;
            v5 = (uint64_t)sub_143ac7540;
            ((fn_t)v4)(v1, sub_1403a85f0, v5);
        } else {
            *(v256_u *)v3 = *(v256_u *)v1;
            v6 = *(uint64_u *)&local_401[65];
            v7 = *(uint64_u *)&local_401[81];
            *(uint64_u *)local_330 = v6;
            *(ptr_u *)&local_330[8] = (void *)sub_1403a85f0;
            *(uint64_u *)&local_330[16] = v7;
            if (v7 != 0) {
                ((fn_t)v7)(v1, sub_1403a85f0, v6);
            }
        }
    } else {
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)sub_143ac7540;
        ((fn_t)v8)(v1, sub_1403a85f0, v9);
    }
    if (!v2) {
        *(ptr_u *)v1 = local_420;
        *(ptr_u *)(v1 + 8) = a2;
        *(ptr_u *)(v1 + 16) = &local_424;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac75e0;
    *(ptr_u *)&local_401[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if (((uint8_t)a3 & 2) != 0) {
        v10 = *(uint32_u *)&local_398[20];
        *(uint32_u *)&local_398[20] = v10 + 1;
        v11 = (uint64_t)local_458 + (uint64_t)v10 * 104;
        v12 = (v11 + 231) & 0xfffffffffffffff0;
        if (v12 == 0) {
            *(ptr_u *)(v11 + 296) = (void *)sub_143ac75e0;
            *(ptr_u *)(v11 + 304) = (void *)sub_141b7b630;
            *(ptr_u *)(v11 + 312) = (void *)sub_140004380;
            v13 = (uint64_t)sub_140004380;
            v14 = (uint64_t)sub_143ac75e0;
            ((fn_t)v13)(v1, sub_141b7b630, v14);
        } else {
            *(uint64_u *)(v12 + 16) = *(uint64_u *)(v1 + 16);
            *(uint128_t *)v12 = *(uint128_t *)v1;
            v15 = *(uint64_u *)&local_401[65];
            v16 = *(uint64_u *)&local_401[81];
            *(uint64_u *)(v11 + 296) = v15;
            *(ptr_u *)(v11 + 304) = (void *)sub_141b7b630;
            *(uint64_u *)(v11 + 312) = v16;
            if (v16 != 0) {
                ((fn_t)v16)(v1, sub_141b7b630, v15);
            }
        }
    } else {
        v17 = (uint64_t)sub_140004380;
        v18 = (uint64_t)sub_143ac75e0;
        ((fn_t)v17)(v1, sub_141b7b630, v18);
    }
    if (!v2) {
        *(ptr_u *)v1 = local_420;
        *(ptr_u *)(v1 + 8) = a2;
        *(ptr_u *)(v1 + 16) = &local_424;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac7650;
    *(ptr_u *)&local_401[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if ((a3 >> 10) & 1) {
        v19 = *(uint32_u *)&local_398[20];
        *(uint32_u *)&local_398[20] = v19 + 1;
        v20 = (uint64_t)local_458 + (uint64_t)v19 * 104;
        v21 = (v20 + 231) & 0xfffffffffffffff0;
        if (v21 == 0) {
            *(ptr_u *)(v20 + 296) = (void *)sub_143ac7650;
            *(ptr_u *)(v20 + 304) = (void *)sub_141b7b630;
            *(ptr_u *)(v20 + 312) = (void *)sub_140004380;
            v22 = (uint64_t)sub_140004380;
            v23 = (uint64_t)sub_143ac7650;
            ((fn_t)v22)(v1, sub_141b7b630, v23);
        } else {
            *(uint64_u *)(v21 + 16) = *(uint64_u *)(v1 + 16);
            *(uint128_t *)v21 = *(uint128_t *)v1;
            v24 = *(uint64_u *)&local_401[65];
            v25 = *(uint64_u *)&local_401[81];
            *(uint64_u *)(v20 + 296) = v24;
            *(ptr_u *)(v20 + 304) = (void *)sub_141b7b630;
            *(uint64_u *)(v20 + 312) = v25;
            if (v25 != 0) {
                ((fn_t)v25)(v1, sub_141b7b630, v24);
            }
        }
    } else {
        v26 = (uint64_t)sub_140004380;
        v27 = (uint64_t)sub_143ac7650;
        ((fn_t)v26)(v1, sub_141b7b630, v27);
    }
    if (!v2) {
        *(ptr_u *)v1 = local_420;
        *(ptr_u *)(v1 + 8) = a2;
        *(ptr_u *)(v1 + 16) = &local_424;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac76a0;
    *(ptr_u *)&local_401[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if (((uint8_t)a3 & 0x20) == 0) {
        v28 = (uint64_t)sub_140004380;
        v29 = (uint64_t)sub_143ac76a0;
        ((fn_t)v28)(v1, sub_141b7b630, v29);
    } else {
        v30 = *(uint32_u *)&local_398[20];
        *(uint32_u *)&local_398[20] = v30 + 1;
        v31 = (uint64_t)local_458 + (uint64_t)v30 * 104;
        v32 = (v31 + 231) & 0xfffffffffffffff0;
        if (v32 == 0) {
            *(ptr_u *)(v31 + 296) = (void *)sub_143ac76a0;
            *(ptr_u *)(v31 + 304) = (void *)sub_141b7b630;
            *(ptr_u *)(v31 + 312) = (void *)sub_140004380;
            v33 = (uint64_t)sub_140004380;
            v34 = (uint64_t)sub_143ac76a0;
            ((fn_t)v33)(v1, sub_141b7b630, v34);
        } else {
            *(uint64_u *)(v32 + 16) = *(uint64_u *)(v1 + 16);
            *(uint128_t *)v32 = *(uint128_t *)v1;
            v35 = *(uint64_u *)&local_401[65];
            v36 = *(uint64_u *)&local_401[81];
            *(uint64_u *)(v31 + 296) = v35;
            *(ptr_u *)(v31 + 304) = (void *)sub_141b7b630;
            *(uint64_u *)(v31 + 312) = v36;
            if (v36 != 0) {
                ((fn_t)v36)(v1, sub_141b7b630, v35);
            }
        }
    }
    if (!v2) {
        *(ptr_u *)v1 = local_420;
        *(ptr_u *)(v1 + 8) = a2;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac7720;
    *(ptr_u *)&local_401[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if ((int8_t)a3 > -1) {
        v37 = (uint64_t)sub_140004380;
        v38 = (uint64_t)sub_143ac7720;
        ((fn_t)v37)(v1, sub_1408d04c0, v38);
    } else {
        v39 = *(uint32_u *)&local_398[20];
        *(uint32_u *)&local_398[20] = v39 + 1;
        v40 = (uint64_t)local_458 + (uint64_t)v39 * 104;
        v41 = (v40 + 231) & 0xfffffffffffffff0;
        if (v41 == 0) {
            *(ptr_u *)(v40 + 296) = (void *)sub_143ac7720;
            *(ptr_u *)(v40 + 304) = (void *)sub_1408d04c0;
            *(ptr_u *)(v40 + 312) = (void *)sub_140004380;
            v42 = (uint64_t)sub_140004380;
            v43 = (uint64_t)sub_143ac7720;
            ((fn_t)v42)(v1, sub_1408d04c0, v43);
        } else {
            *(uint128_t *)v41 = *(uint128_t *)v1;
            v44 = *(uint64_u *)&local_401[65];
            v45 = *(uint64_u *)&local_401[81];
            *(uint64_u *)(v40 + 296) = v44;
            *(ptr_u *)(v40 + 304) = (void *)sub_1408d04c0;
            *(uint64_u *)(v40 + 312) = v45;
            if (v45 != 0) {
                ((fn_t)v45)(v1, sub_1408d04c0, v44);
            }
        }
    }
    if (!v2) {
        *(ptr_u *)v1 = local_420;
        *(ptr_u *)(v1 + 8) = a2;
    }
    *(ptr_u *)&local_401[65] = (void *)sub_143ac7750;
    *(ptr_u *)&local_401[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_401[81] = (void *)sub_140004380;
    if ((a3 >> 8) & 1) {
        v46 = *(uint32_u *)&local_398[20];
        *(uint32_u *)&local_398[20] = v46 + 1;
        v47 = (uint64_t)local_458 + (uint64_t)v46 * 104;
        v48 = (v47 + 231) & 0xfffffffffffffff0;
        if (v48 == 0) {
            *(ptr_u *)(v47 + 296) = (void *)sub_143ac7750;
            *(ptr_u *)(v47 + 304) = (void *)sub_1408d04c0;
            *(ptr_u *)(v47 + 312) = (void *)sub_140004380;
            v49 = (uint64_t)sub_140004380;
            v50 = (uint64_t)sub_143ac7750;
            ((fn_t)v49)(v1, v50);
        } else {
            *(uint128_t *)v48 = *(uint128_t *)v1;
            v51 = *(uint64_u *)&local_401[65];
            v52 = *(uint64_u *)&local_401[81];
            *(uint64_u *)(v47 + 296) = v51;
            *(ptr_u *)(v47 + 304) = (void *)sub_1408d04c0;
            *(uint64_u *)(v47 + 312) = v52;
            if (v52 != 0) {
                ((fn_t)v52)(v1, v51);
            }
        }
    } else {
        v53 = (uint64_t)sub_140004380;
        v54 = (uint64_t)sub_143ac7750;
        ((fn_t)v53)(v1, v54);
    }
    v55 = *(ptr_u *)local_420;
    local_410 = 0;
    if (v55->f0x14_32 != 0) {
        *(ptr_u *)&local_420[8] = a2;
        v56 = 0;
        for (;;) {
            v57 = (void *)(v55->f0x18_64 + (uint64_t)v56 * 192);
            if ((*(uint8_t *)(v57 + 57) & 2) != 0) break;
            v58 = *(uint64_u *)v57;
            if (v58 == 0x7fffffff7fffffff) goto continue_b48;
            v59 = (struct s_1451f1860_33 *)a2->f0x8_64;
            v60 = *(uint64_u *)(v57 + 8);
            v61 = (struct s_1451f2080_0 *)v59->f0x0_64;
            v62 = (void *)v59->f0x8_64;
            v63 = sub_1451f1f10(v61, v62, v58, v60);
            v64 = (struct s_1451f1860_34 *)v55->f0x8_64;
            if ((uint8_t)v63 == 0) {
                if (v64->f0x42_8 == 0) {
                    if ((uint8_t)sub_140336240(v58, v60, v61, v62) != 0) goto L_b50;
                }
                v65 = *(uint32_u *)&local_398[20];
                a2 = *(ptr_u *)&local_420[8];
                if (v65 < 1) goto continue_b48;
                v66 = (uint64_t)local_371;
                v67 = (uint64_t)local_330;
                v68 = 1;
                for (;;) {
                    v69 = ((fn_t)*(uint64_u *)v67)(v66 & 0xfffffffffffffff0, v57, &local_410);
                    if (v68 >= (uint64_t)v65) goto continue_b48;
                    if ((uint8_t)v69 != 0) goto continue_b48;
                    v66 = v66 + 104;
                    v67 = v67 + 104;
                    v68 = v68 + 1;
                }
            }
        L_b50:
            local_3a8 = *(uint128_t *)((void *)v55 + 96);
            sub_140336270(v64, &local_3a8, v57, v59);
            sub_1451f1770(*(uint64_u *)local_420, v57, &local_410, local_424, 0, 0);
            a2 = *(ptr_u *)&local_420[8];
        continue_b48:
            v55 = *(ptr_u *)local_420;
            v70 = local_410 + 1;
            local_410 = v70;
            if (v70 >= v55->f0x14_32) break;
            v56 = v70;
        }
    }
    v71 = *(uint32_u *)&local_398[20];
    if (v71 == 0) {
        return;
    }
    v72 = (uint64_t)v71 * 104;
    v73 = 0;
    do {
        v74 = *(uint64_u *)(local_458 + v73 + 312);
        if (v74 != 0) {
            ((fn_t)v74)(((uint64_t)local_371 + v73) & 0xfffffffffffffff0);
        }
        v73 = v73 + 104;
    } while (v72 != v73);
    return;
}
