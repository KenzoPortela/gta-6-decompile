#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/animation/animation_141adbd10.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/scene/scene_14591d8d0.h"

uint64_t sub_141e85ed0(struct s_141e85ed0_0 *a1)
{
    uint64_t v1, v8, v13, v15, v19, v24, v26, v34, v36, v40, v49, v52, v53, v56, v61;
    struct s_141e85ed0_32 *v2, *v66;
    uint32_t v3, v7, v10, v17, v23, v25, v28, v31, v32, v35, v38, v39, v42, v46, v48, v54, v55;
    void *v4, *v5, *v9, *v16, *v20, *v21, *v22, *v41, *v57;
    struct s_141e85ed0_33 *v6, *v62;
    uint16_t v11, v44;
    struct s_141e85ed0_36 *v12, *v14;
    int32_t v18, v58, v60, v63, v65, v67, v69;
    struct s_141e85ed0_37 *v27;
    uint8_t v29;
    struct s_145037e50_0 *v30, *v33, *v37, *v47, *v50, *v51;
    struct s_141e85ed0_38 *v43;
    struct s_141e85ed0_39 *v45;
    bool v59, v64, v68, v70;
    struct class_146195790 *v71;
    struct class_146194cc0 *v72;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[60];
    uint8_t local_94[12];
    uint8_t local_88[32];
    uint8_t local_68[32];

    *(uint8_t *)&g_14875a000 = 0;
    a1->f0x20_8 = 0;
    if (*(uint16_u *)&g_14ab567e8 == 0) {
        v1 = 0;
    } else {
        local_f0 = (uint64_t)a1;
        v2 = (struct s_141e85ed0_32 *)&g_14ab567d8;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            *(ptr_u *)&local_d4[20] = v2;
            local_dc = v3;
            v5 = v4 + ((uint64_t)v3 << 5);
            if (*(uint16_u *)(v5 + 24) == 0) goto continue_b64;
            v6 = v5 + 8;
            v7 = 0;
            do {
                v8 = v6->f0x8_64;
                *(ptr_u *)&local_d4[28] = v6;
                local_d8 = v7;
                *(uint64_u *)&local_d4[12] = v8 + ((uint64_t)v7 << 5) + 8;
                v9 = NULL;
                do {
                    *(ptr_u *)&local_d4[36] = v9;
                    v10 = *(uint32_u *)(g_1463fa6c0 + (uint64_t)v9);
                    if (v10 > 1) goto continue_b61;
                    v11 = *(uint16_u *)(*(uint64_u *)&local_d4[12] + 16);
                    if (v11 == 0) goto continue_b61;
                    v12 = *(ptr_u *)(*(uint64_u *)&local_d4[12] + 8);
                    v13 = v11;
                    v14 = v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)v14 + (v15 << 7);
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= v10 ? v15 : ~v15 + v13;
                        v14 = (struct s_141e85ed0_36 *)(v17 < v10 ? (uint64_t)v16 + 128 : (uint64_t)v14);
                    } while ((int64_t)v13 > 0);
                    if ((uint64_t)v14 == (uint64_t)v12 + ((uint32_t)v11 << 7) || v14->f0x0_32 != v10) goto continue_b61;
                    v18 = v14->f0xc_32;
                    *(uint64_u *)&local_d4[52] = v18;
                    if (v18 >= 1) {
                        *(ptr_u *)&local_d4[44] = v14;
                        v19 = 0;
                        do {
                            v20 = (void *)v14->f0x10_64;
                            local_e8 = v19;
                            v21 = v20 + (v19 << 4);
                            v22 = v21 + 4;
                            v23 = *(uint32_u *)v22;
                            if (v23 == 0) goto continue_b37;
                            v24 = 0;
                            v25 = v23;
                            do {
                                v26 = *(uint64_u *)(v21 + 8) + (v24 << 3);
                                v27 = (struct s_141e85ed0_37 *)sub_1414739b0(*(uint32_u *)v26);
                                if (v27 == NULL) goto continue_b36;
                                v28 = v27->f0xc_32;
                                v29 = v27->f0x8_8 ^ 1;
                                if ((uint8_t)sub_141a67880(v29, v28) == 0) {
                                    sub_141a678a0(local_d4, v28, v29);
                                } else {
                                    sub_141a67930(local_d4, v28, v29, v27->f0x10_32);
                                }
                                v30 = (struct s_145037e50_0 *)a1->f0x8_64;
                                v31 = a1->f0x4_32;
                                if (v31 == 0) {
                                    v32 = 0;
                                    v33 = v30;
                                } else {
                                    local_f8 = (uint64_t)v30 + (uint64_t)v31 * 12;
                                    v33 = v30;
                                    v34 = ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3);
                                    for (;;) {
                                        if ((uint8_t)sub_145037e50(v33, local_d4) != 0) break;
                                        if (v34 == 12) {
                                            v33 = (struct s_145037e50_0 *)local_f8;
                                            break;
                                        }
                                        v33 = (void *)v33 + 12;
                                        v34 = v34 - 12;
                                    }
                                    v32 = v31;
                                    a1 = (struct s_141e85ed0_0 *)local_f0;
                                }
                                if ((uint64_t)v33 == (uint64_t)v30 + (uint64_t)v32 * 12) {
                                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                                    *(v256_u *)local_88 = v256(0, 0, 0, 0);
                                    sub_142797850(local_94, *(uint32_u *)v26, 32, 1, local_88, local_68);
                                    v35 = a1->f0x4_32;
                                    if (v35 != a1->f0x0_32) {
                                        v36 = v35;
                                        v37 = (struct s_145037e50_0 *)a1->f0x8_64;
                                    } else {
                                        v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                                        v37 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3));
                                        v39 = a1->f0x4_32;
                                        if (v39 != 0) {
                                            memcpy(v37, a1->f0x8_64, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
                                        }
                                        v40 = a1->f0x8_64;
                                        if (v40 != 0) {
                                            sub_144d9c130(v40);
                                        }
                                        a1->f0x8_64 = (uint64_t)v37;
                                        a1->f0x0_32 = v38;
                                        v36 = a1->f0x4_32;
                                    }
                                    a1->f0x4_32 = v36 + 1;
                                    v41 = (void *)v37 + (uint64_t)(uint32_t)v36 * 12;
                                    *(uint32_u *)(v41 + 8) = *(uint32_u *)&local_94[8];
                                    *(uint64_u *)v41 = *(uint64_u *)local_94;
                                }
                                v25 = *(uint32_u *)v22;
                            continue_b36:
                                v24 = v24 + 1;
                            } while (v24 < v25);
                        continue_b37:
                            v14 = *(ptr_u *)&local_d4[44];
                            v19 = local_e8 + 1;
                        } while (v19 != *(uint64_u *)&local_d4[52]);
                    }
                    v42 = v14->f0x1c_32;
                    if (v42 == 0) goto continue_b61;
                    v43 = (struct s_141e85ed0_38 *)v14->f0x20_64;
                    local_e8 = (uint64_t)v43 + (uint64_t)v42 * 24;
                    do {
                        v44 = v43->f0x10_16;
                        local_f8 = (uint64_t)v43;
                        if (((v43 == NULL) | (v44 == 0)) != 0) goto continue_b60;
                        v45 = (struct s_141e85ed0_39 *)local_f8;
                        v46 = 0;
                        do {
                            sub_141a678a0(local_d4, *(uint32_u *)(v45->f0x8_64 + ((uint64_t)v46 << 3) + 4), 0);
                            if (*(uint32_u *)local_d4 == 0) goto continue_b58;
                            v47 = (struct s_145037e50_0 *)a1->f0x8_64;
                            v48 = a1->f0x4_32;
                            if (v48 == 0) {
                                v49 = 0;
                                v50 = v47;
                            } else {
                                v51 = (void *)v47 + (uint64_t)v48 * 12;
                                v50 = v47;
                                v52 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 3);
                                for (;;) {
                                    if ((uint8_t)sub_145037e50(v50, local_d4) != 0) break;
                                    if (v52 == 12) {
                                        v50 = v51;
                                        break;
                                    }
                                    v50 = (void *)v50 + 12;
                                    v52 = v52 - 12;
                                }
                                v49 = v48;
                                a1 = (struct s_141e85ed0_0 *)local_f0;
                            }
                            v53 = (uint32_t)v49;
                            if ((uint64_t)v50 != (uint64_t)v47 + v53 * 12) goto continue_b58;
                            *(uint8_t *)&local_d4[9] = *(uint8_t *)&local_d4[9] | 8;
                            if ((uint32_t)v49 == a1->f0x0_32) {
                                v54 = ((uint32_t)v49 < 2 ? 1 : (uint32_t)v49 >> 1) + (uint32_t)v49;
                                v47 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
                                v55 = a1->f0x4_32;
                                if (v55 != 0) {
                                    memcpy(v47, a1->f0x8_64, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
                                }
                                v56 = a1->f0x8_64;
                                if (v56 != 0) {
                                    sub_144d9c130(v56);
                                }
                                a1->f0x8_64 = (uint64_t)v47;
                                a1->f0x0_32 = v54;
                                v49 = a1->f0x4_32;
                                v53 = v49;
                            }
                            a1->f0x4_32 = (uint32_t)v49 + 1;
                            v57 = (void *)v47 + v53 * 12;
                            *(uint32_u *)(v57 + 8) = *(uint32_u *)&local_d4[8];
                            *(uint64_u *)v57 = *(uint64_u *)local_d4;
                        continue_b58:
                            v58 = v46 + 1;
                            v59 = v58 >= v45->f0x10_16;
                            v60 = v59 ? 0 : v58;
                            v45 = v59 ? NULL : v45;
                            v46 = v60;
                        } while (v46 != 0 || v45 != NULL);
                    continue_b60:
                        v43 = (struct s_141e85ed0_38 *)(local_f8 + 24);
                    } while ((uint64_t)v43 != local_e8);
                continue_b61:
                    v61 = *(uint64_u *)&local_d4[36];
                    v9 = (void *)(v61 + 4);
                } while (v61 != 92);
                v62 = *(ptr_u *)&local_d4[28];
                v63 = local_d8 + 1;
                v64 = v63 >= v62->f0x10_16;
                v6 = v64 ? NULL : v62;
                v65 = v64 ? 0 : v63;
                v7 = v65;
            } while (v7 != 0 || v6 != NULL);
        continue_b64:
            v66 = *(ptr_u *)&local_d4[20];
            v67 = local_dc + 1;
            v68 = v67 >= v66->f0x10_16;
            v69 = v68 ? 0 : v67;
            v2 = v68 ? NULL : v66;
            v70 = v69 != 0;
            v3 = v69;
        } while (((v2 != NULL) | v70) != 0);
        v1 = v70;
    }
    if (*(uint64_u *)&g_14875a010 == 0) {
        v71 = *(ptr_u *)&g_14aad3ce0;
        *(uint64_u *)&g_14875a008 = 0;
        *(ptr_u *)&g_14875a010 = (void *)sub_14591d8d0;
        v72 = (struct class_146194cc0 *)v71->f0x8_64;
        v1 = v72->vt->vf27(v72, &g_14875a008);
    }
    return v1;
}
