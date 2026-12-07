#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_140549630(struct s_140549630_0 *a1, struct s_140549630_1 *a2)
{
    uint32_t v1, v2, v5, v7, v11, v12, v14, v16, v17, v18, v20, v22, v25, v27, v29, v30, v32, v33, v36,
        v38, v45, v47, v52, v55, v60, v62, v63, v64, v65, v69, v70, v71, v72, v76, v77, v83;
    uint64_t v3, v4, v6, v10, v15, v24, v26, v31, v35, v42, v48, v49, v50, v51, v56, v57, v58, v59, v66,
        v67, v68, v74, v75, v78, v80, v81, v82;
    uint8_t v8;
    struct s_140549630_0 *v9;
    int32_t v13;
    struct s_140549630_41 *v19;
    struct s_140549630_42 *v21;
    struct s_140549630_43 *v23;
    struct s_140549630_32 *v28;
    struct s_140549630_33 *v34;
    struct s_140549630_34 *v37;
    struct s_140549c50_0 *v39;
    void *v40, *v41, *v44, *v46;
    struct s_140549630_39 *v43;
    struct s_140549630_35 *v53;
    struct s_140549630_40 *v54;
    struct s_140549630_36 *v61;
    struct s_140549630_37 *v73;
    struct s_140549630_38 *v79;
    uint8_t local_478[48];
    uint8_t local_448[8];
    uint64_t local_440;
    uint8_t local_438[1016];

    v1 = a2->f0x4_32;
    v2 = v1 + 1;
    a2->f0x4_32 = v2;
    *(ptr_u *)((void *)a2 + ((uint64_t)v1 << 3) + 8) = a1;
    v3 = *(uint64_u *)&g_14ab56e38;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v1 + 2;
        a2->f0x4_32 = v5;
        *(uint64_u *)((void *)a2 + ((uint64_t)v2 << 3) + 8) = v3;
        v4 = v5;
    }
    v6 = sub_144e72d10(a1->f0x20_64);
    v7 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v8 = (uint8_t)sub_144dc3fc0(v7);
        v9 = a1;
    } else {
        v9 = (struct s_140549630_0 *)sub_144e4f2a0(v7);
        v10 = sub_144dc3fc0(v7);
        v8 = v10;
        if (((v9 != NULL) | ((uint8_t)v10 ^ 1)) == 0) {
            v9 = (struct s_140549630_0 *)sub_144e72cf0(v7);
        }
        if (v9 == NULL) goto L_b5;
        if (__builtin_expect(!!(v9 != a1), 0)) {
            if ((uint64_t)v9 != sub_144de6230(v7)) {
                v11 = v4 + 1;
                a2->f0x4_32 = v11;
                *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v9;
                v4 = v11;
            }
        }
    }
    v12 = v9->f0x9c_32;
    v13 = (uint32_t)sub_145082fa0(v12);
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = 0;
        do {
            v15 = sub_1401c0190(v9->f0x9c_32, v14);
            if (__builtin_expect(!!(((v15 == (uint64_t)a1) | (v15 == 0)) == 0), 0)) {
                v16 = v4 + 1;
                a2->f0x4_32 = v16;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v15;
                v4 = v16;
            }
            v17 = v14 + 1;
            v14 = v17;
        } while ((uint32_t)v13 != v14);
        v18 = v9->f0x9c_32;
    } else {
        v18 = v12;
    }
    v19 = (struct s_140549630_41 *)sub_144f99da0(v18);
    v20 = a2->f0x0_32;
    while (v19 != NULL) {
        v21 = (struct s_140549630_42 *)sub_1450ed6c0(v19->f0x9c_32);
        if ((void *)v19 == a1 || v21->f0x14c_8 == 0) goto continue_b67;
        if (__builtin_expect(!!((uint32_t)v4 == v20), 1)) {
            return;
        }
        v22 = v4 + 1;
        a2->f0x4_32 = v22;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v19;
        v4 = v22;
    continue_b67:
        v19 = (struct s_140549630_41 *)v21->f0x20_64;
    }
L_b5:
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 12) < 3), 0)) {
        v23 = (struct s_140549630_43 *)sub_144e2a320(a1->f0x9c_32);
        if (v23 != NULL) {
            v24 = v23->f0x20_64;
            if (v24 != 0) {
                if ((uint32_t)v4 == a2->f0x0_32) {
                    return;
                }
                v25 = v4 + 1;
                a2->f0x4_32 = v25;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v24;
                v4 = v25;
            }
            v26 = v23->f0x28_64;
            if (v26 != 0) {
                if ((uint32_t)v4 == a2->f0x0_32) {
                    return;
                }
                v27 = v4 + 1;
                a2->f0x4_32 = v27;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v26;
                v4 = v27;
            }
        }
    }
    v28 = (struct s_140549630_32 *)sub_144e72cf0(a1->f0x9c_32);
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        v29 = a2->f0x0_32;
        if (__builtin_expect(!!((uint32_t)v4 == v29), 1)) {
            return;
        }
        v30 = v4 + 1;
        a2->f0x4_32 = v30;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v28;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v30 == v29) {
                return;
            }
            v31 = sub_144e72cf0(v28->f0x9c_32);
            v32 = (uint32_t)v4 + 2;
            a2->f0x4_32 = v32;
            *(uint64_u *)((void *)a2 + ((uint64_t)v30 << 3) + 8) = v31;
            v4 = v32;
        } else {
            v4 = v30;
        }
    }
    v33 = a1->f0x9c_32;
    v34 = (struct s_140549630_33 *)sub_144f99da0(v33);
    if (__builtin_expect(!!(v34 == NULL), 0)) {
        v35 = v33;
    } else {
        v36 = a2->f0x0_32;
        do {
            v37 = (struct s_140549630_34 *)sub_1450ed6c0(v34->f0x9c_32);
            if (v37 == NULL) break;
            if ((void *)v34 == a1 || v37->f0x14c_8 == 0) goto continue_b14;
            if (__builtin_expect(!!((uint32_t)v4 == v36), 1)) {
                return;
            }
            v38 = v4 + 1;
            a2->f0x4_32 = v38;
            *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v34;
            v4 = v38;
        continue_b14:
            v34 = (struct s_140549630_33 *)v37->f0x20_64;
        } while (v34 != NULL);
        v35 = a1->f0x9c_32;
    }
    v39 = (struct s_140549c50_0 *)sub_14518cf60((uint32_t)v35);
    if (v39 != NULL) {
        if ((uint32_t)v4 == a2->f0x0_32) {
            return;
        }
        sub_140549c50(v39);
        v35 = a1->f0x9c_32;
    }
    v40 = (void *)sub_144f516d0((uint32_t)v35);
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = v40 + 96;
        v42 = 0;
        do {
            if ((uint8_t)sub_14121da50(v40, (uint32_t)v42) == 0) goto continue_b35;
            v43 = *(ptr_u *)&g_14ab7ee48;
            local_440 = (uint64_t)local_438;
            *(uint64_u *)local_448 = 32;
            v44 = v41 + v42 * 112;
            sub_1409f3ac0(v43->f0x0_32, v43->f0x8_64, *(uint32_u *)(v44 + 36), *(uint32_u *)(v44 + 40), local_448);
            v45 = *(uint32_u *)&local_448[4];
            v46 = (void *)local_440;
            if (v45 == 0) {
                v35 = 0;
            } else {
                v47 = a2->f0x4_32;
                *(uint32_u *)&local_478[44] = a2->f0x0_32;
                v48 = 0;
                v35 = (v35 & 0xffffffffffffff00) | 1;
                do {
                    v49 = *(uint64_u *)(v46 + (v48 << 3));
                    if (__builtin_expect(!!(v49 != 0), 0)) {
                        v50 = (uint64_t)v47 << 3;
                        if (v47 != 0) {
                            v51 = 0;
                            do {
                                if (*(uint64_u *)((void *)a2 + v51 + 8) == v49) goto L_140549902;
                                v51 = v51 + 8;
                            } while (v50 != v51);
                        }
                        if (v47 == *(uint32_u *)&local_478[44]) break;
                        v52 = v47 + 1;
                        a2->f0x4_32 = v52;
                        *(uint64_u *)((void *)a2 + v50 + 8) = v49;
                        v47 = v52;
                        goto continue_b45;
                    }
                L_140549902:
                continue_b45:
                    v48 = v48 + 1;
                    v35 = (v35 & 0xffffffffffffff00) | (uint8_t)(v48 < v45);
                } while (v48 != v45);
            }
            *(uint32_u *)&local_448[4] = 0;
            if ((void *)local_438 != v46 && v46 != NULL) {
                sub_144d9c130(v46);
            }
            if (((uint8_t)v35 & 1) != 0) {
                return;
            }
        continue_b35:
            v42 = v42 + 1;
        } while (v42 != 8);
        v35 = a1->f0x9c_32;
    }
    v53 = (struct s_140549630_35 *)sub_144e4f2e0((uint32_t)v35);
    if (v53 != NULL) {
        v54 = (struct s_140549630_40 *)v53->f0xd8_64;
        if (__builtin_expect(!!(v54 != NULL), 0)) {
            if (v54->f0x1c4_32 != 0) {
                v55 = a2->f0x0_32;
                v56 = a2->f0x4_32;
                v57 = 120;
                v58 = 0;
                do {
                    if (__builtin_expect(!!(v55 == (uint32_t)v56), 1)) {
                        return;
                    }
                    v59 = sub_14152eca0(*(uint32_u *)(v54->f0x1c8_64 + v57));
                    v60 = v56 + 1;
                    v58 = v58 + 1;
                    a2->f0x4_32 = v60;
                    *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v56 << 3) + 8) = v59;
                    v56 = v60;
                    v57 = v57 + 656;
                } while (v58 < v54->f0x1c4_32);
                v35 = a1->f0x9c_32;
            }
        }
    }
    v61 = (struct s_140549630_36 *)sub_144dc1e80((uint32_t)v35);
    if (v61 != NULL) {
        v62 = v61->f0xfc_32;
        if (v62 != 0) {
            v63 = a2->f0x0_32;
            v64 = 0;
            v65 = a2->f0x4_32;
            for (;;) {
                v66 = sub_1406ca1b0(v61, v64);
                if (v66 != 0) {
                    v67 = (uint64_t)v65 << 3;
                    if (v65 != 0) {
                        v68 = 0;
                        do {
                            if (*(uint64_u *)((void *)a2 + v68 + 8) == v66) goto L_b86;
                            v68 = v68 + 8;
                        } while (v67 != v68);
                    }
                    if (v65 == v63) {
                        return;
                    }
                    v69 = v65 + 1;
                    a2->f0x4_32 = v69;
                    *(uint64_u *)((void *)a2 + v67 + 8) = v66;
                    v65 = v69;
                }
            L_b86:
                v70 = v64 + 1;
                if (v70 == v62) break;
                v64 = v70;
            }
        }
    }
    *(uint64_u *)local_448 = 256;
    sub_144f998c0(local_448, a1, 0);
    v71 = *(uint32_u *)&local_448[4];
    if (v71 == 0) {
        return;
    }
    v72 = a2->f0x0_32;
    v73 = *(ptr_u *)&g_14abbf348;
    v74 = (uint64_t)local_478 + ((uint64_t)v71 << 2) + 56;
    v75 = (uint64_t)&local_440;
    v76 = a2->f0x4_32;
    for (;;) {
        v77 = *(uint32_u *)v75;
        v78 = v73->f0x28_64 + ((uint32_t)(uint16_t)v77 << 4);
        if (*(uint16_u *)(v78 + 8) != (uint16_t)(v77 >> 16)) goto continue_b31;
        v79 = *(ptr_u *)v78;
        if (v79 == NULL || (v79->f0x154_8 & 1) == 0) goto continue_b31;
        v80 = v79->f0x48_64;
        if (v80 == 0) goto continue_b31;
        v81 = (uint64_t)v76 << 3;
        if (v76 != 0) {
            v82 = 0;
            do {
                if (*(uint64_u *)((void *)a2 + v82 + 8) == v80) goto continue_b31;
                v82 = v82 + 8;
            } while (v81 != v82);
        }
        if (v76 == v72) {
            return;
        }
        v83 = v76 + 1;
        a2->f0x4_32 = v83;
        *(uint64_u *)((void *)a2 + v81 + 8) = v80;
        v76 = v83;
    continue_b31:
        v75 = v75 + 4;
        if (v75 == v74) {
            return;
        }
    }
}

void sub_140549c50(struct s_140549c50_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x28_64 + (v1 << 3));
            VCALL(v2, 12)(v2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    return;
}
