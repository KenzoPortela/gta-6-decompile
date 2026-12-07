#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403d6010.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1420151e0.h"
#include "americas/src/sub_story/game/audio/audio_142553500.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144056f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"

void sub_1404b7280(struct s_1404b7280_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v10, v27, v38, v39, v40, v42, v44, v45, v46, v50, v63, v67, v70, v71;
    struct s_1404b7280_32 *v2;
    uint64_t v5, v6, v9, v11, v13, v17, v19, v23, v25, v26, v30, v32, v33, v35, v52, v53, v54, v58, v59,
        v62, v64, v65, v66, v68, v69, v74;
    uint128_t v7, v8, v14;
    void *v12, *v24, *v29, *v41, *v43, *v55, *v57, *v72, *v75;
    struct s_1404b7280_33 *v15;
    float v16;
    struct s_1404b7280_34 *v18, *v22, *v31, *v34;
    uint16_t v20, v21, v51, v56;
    struct s_1404b7280_0 *v28, *v36;
    struct s_1404b7280_36 *v37;
    uint8_t v47, v61;
    struct s_1404b7280_38 *v48;
    struct s_1404b7280_39 *v49;
    v256_t v60;
    struct s_144d9e2f0_0 *v73;
    uint8_t local_149;
    uint8_t local_148[40];
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[102];
    uint8_t local_68[16];

    *(uint64_u *)&local_148[32] = a4;
    local_149 = a3;
    if (a2 == 0) {
        return;
    }
    sub_1404610e0(local_118, a2);
    v1 = *(uint32_u *)local_118;
    *(uint64_u *)&local_148[24] = v1;
    v2 = (struct s_1404b7280_32 *)sub_144056f70(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if ((v3 != 0 || v2->f0x1c_32 != 0) && a1->f0x30_8 == 3) {
        if (local_149 != 0) {
            if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
                v4 = v2->f0x1c_32;
                if (v4 == 0) goto L_b14;
                if (v2->f0x20_8 == 1) {
                    v5 = v4;
                    sub_145a58610(a1, v5, 0);
                    goto L_b14;
                }
                v6 = v4;
                v7 = 0;
                v8 = 0x3f800000;
            } else {
                if (v3 == 0) goto L_b14;
                if (v2->f0x20_8 == 1) {
                    v9 = v3;
                    sub_145a58610(a1, v9, 0);
                    goto L_b14;
                }
                v6 = v3;
                v7 = 0;
                v8 = 0x3f800000;
            }
            sub_141564c90(a1, v6, v7, v8, 0, 0, 0);
        }
    }
L_b14:
    if (a1->f0x30_8 == 3) {
        v10 = v2->f0x98_32;
        if (v10 != 0) {
            sub_142553500(a1, v10);
        }
    }
    if (v2->f0x90_16 == 0) {
        return;
    }
    *(ptr_u *)&local_148[16] = (void *)v2 + 48;
    v11 = 0;
    do {
        v12 = (void *)v2->f0x88_64;
        v13 = v11 * 80;
        *(uint128_t *)local_148 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(local_148, local_68);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v14);
        v15 = v12 + v13;
        v16 = *(float_u *)((void *)v15 + 64);
        if (as_f32((uint32_t)v14) > v16 * v16) {
            return;
        }
        v17 = *(uint64_u *)((void *)v15 + 16);
        if (v17 != 0) {
            v18 = (struct s_1404b7280_34 *)a1->f0x20_64;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v19 = v18->f0x60_64;
            }
            if (v19 != v17) {
                v20 = v15->f0x8_16;
                goto L_b33;
            }
        }
        v21 = v15->f0x8_16;
        if (v21 != 0) {
            v22 = (struct s_1404b7280_34 *)a1->f0x20_64;
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v23 = v22->f0x60_64;
            }
            v24 = (void *)v15->f0x0_64;
            v25 = (uint32_t)v21 << 3;
            v26 = 0;
            do {
                if (*(uint64_u *)(v24 + v26) == v23) goto L_b59;
                v26 = v26 + 8;
            } while (v25 != v26);
            v20 = v21;
        L_b33:
            v27 = a1->f0x9c_32;
            v28 = (struct s_1404b7280_0 *)sub_144f99da0(v27);
            if (v20 != 0) {
                if (v28 != NULL) {
                    v29 = (void *)v15->f0x0_64;
                    v30 = (uint32_t)v20 << 3;
                    do {
                        v31 = (struct s_1404b7280_34 *)v28->f0x20_64;
                        if (v31 == NULL) {
                            v32 = 0;
                        } else {
                            v32 = v31->f0x60_64;
                        }
                        v33 = 0;
                        do {
                            if (*(uint64_u *)(v29 + v33) != v32) goto continue_1404b7497;
                            a1 = v28;
                            goto L_b59;
                        continue_1404b7497:
                            v33 = v33 + 8;
                        } while (v30 != v33);
                        v28 = *(ptr_u *)(sub_1450ed6c0(v28->f0x9c_32) + 32);
                    } while (v28 != NULL);
                    v28 = NULL;
                }
            }
            for (; v28 != NULL; v28 = *(uint64_u *)(sub_1450ed6c0(v28->f0x9c_32) + 32)) {
                v34 = (struct s_1404b7280_34 *)v28->f0x20_64;
                if (v34 == NULL) {
                    v35 = 0;
                } else {
                    v35 = v34->f0x60_64;
                }
                if (v35 != v17) continue;
                a1 = v28;
                goto L_b59;
            }
            if (v11 == (uint32_t)v2->f0x90_16 - 1 && v2->f0x48_32 != 0 && v2->f0x24_32 != 0) {
                v36 = (struct s_1404b7280_0 *)sub_144f99da0(v27);
                while (v36 != NULL) {
                    v37 = (struct s_1404b7280_36 *)sub_1450ed6c0(v36->f0x9c_32);
                    if ((uint8_t)sub_14334f100(v36, v2) == 0) goto continue_1404b74ff;
                    v15 = *(ptr_u *)&local_148[16];
                    a1 = v36;
                    goto L_b59;
                continue_1404b74ff:
                    v36 = (struct s_1404b7280_0 *)v37->f0x20_64;
                }
            }
            goto continue_b60;
        }
    L_b59:
        v38 = v15->f0x18_32;
        if (v38 == 0) goto continue_b60;
        sub_1403d6010(&local_11c, 5, v38);
        v39 = local_11c;
        if (v39 != 0) {
            v40 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v39 % *(uint32_u *)&g_147bbaa30) << 2));
            if (v40 != -1) {
                v41 = *(ptr_u *)&g_147bbaa18;
                v42 = v40;
                for (;;) {
                    v43 = v41 + (uint64_t)v42 * 12;
                    if (*(uint32_u *)v43 == v39) break;
                    v44 = *(uint32_u *)(v43 + 8);
                    if (v44 == -1) goto L_b72;
                    v42 = v44;
                }
                v45 = *(uint32_u *)(v43 + 4);
                if (v45 != -1) {
                    v46 = v45 & 0x3fffff;
                    if (v46 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, local_118, ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v46);
                        if ((uint8_t)sub_144da2360(local_118) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    L_b72:
        *(ptr_u *)&local_118[8] = local_108;
        *(uint64_u *)local_118 = 5;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint32_u *)&local_d8[80] = 0x1ffff;
        v47 = a1->f0x30_8;
        v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
        v49 = *(ptr_u *)&local_148[32];
        v50 = (uint32_t)(((uint64_t)a1 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_d8[80] = ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v47 & 0x1f) << 17) | v50);
        if ((void *)local_d8 != v15) {
            v51 = v15->f0x8_16;
            if (v51 != 0) {
                *(uint16_u *)&local_d8[8] = v51;
                *(uint16_u *)&local_d8[10] = v51;
                v52 = (uint32_t)v51 << 3;
                v53 = sub_144d9c140(8, v52);
                v54 = 0;
                do {
                    v55 = (void *)(v53 + v54);
                    if (v55 != NULL) {
                        *(uint64_u *)v55 = 0;
                    }
                    v54 = v54 + 8;
                } while (v52 != v54);
                *(uint64_u *)local_d8 = v53;
                v56 = *(uint16_u *)&local_d8[8];
                if (v56 != 0) {
                    v57 = (void *)v15->f0x0_64;
                    v58 = (uint32_t)v56 << 3;
                    v59 = 0;
                    do {
                        *(uint64_u *)(v53 + v59) = *(uint64_u *)(v57 + v59);
                        v59 = v59 + 8;
                    } while (v58 != v59);
                }
            }
        }
        v60 = *(v256_u *)((void *)v15 + 16);
        v61 = local_149;
        v62 = v61 == 0 ? (*(uint64_u *)&local_148[24] << 32) | v11 : 0;
        *(v256_u *)&local_d8[48] = *(v256_u *)((void *)v15 + 48);
        *(v256_u *)&local_d8[16] = v60;
        *(uint64_u *)&local_d8[88] = v62;
        *(uint32_u *)&local_d8[96] = v11;
        *(uint8_t *)&local_d8[100] = v61;
        *(uint8_t *)&local_d8[101] = v2->f0x21_8;
        v63 = v49->f0x4_32;
        if (v63 != 0) {
            v64 = (uint64_t)v63 << 3;
            v65 = 0;
            do {
                v66 = *(uint64_u *)((void *)v49 + v65 + 8);
                v67 = *(uint32_u *)&local_118[4];
                if (v67 != *(uint32_u *)local_118) {
                    v68 = v67;
                    v69 = *(uint64_u *)&local_118[8];
                } else {
                    v70 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                    if (v70 < 6) {
                        v71 = v67;
                        v69 = (uint64_t)local_108;
                    } else {
                        v69 = sub_144d9c140(4, (uint64_t)v70 << 3);
                        v71 = *(uint32_u *)&local_118[4];
                    }
                    v72 = *(ptr_u *)&local_118[8];
                    if (v71 != 0) {
                        memcpy(v69, v72, (uint64_t)v71 << 3);
                        v72 = *(ptr_u *)&local_118[8];
                    }
                    if (((v72 == NULL) | ((void *)local_108 == v72)) == 0) {
                        sub_144d9c130(v72);
                    }
                    *(uint64_u *)&local_118[8] = v69;
                    *(uint32_u *)local_118 = v70;
                    v68 = *(uint32_u *)&local_118[4];
                }
                v65 = v65 + 8;
                *(uint32_u *)&local_118[4] = v68 + 1;
                *(uint64_u *)(v69 + ((uint64_t)(uint32_t)v68 << 3)) = v66;
            } while (v64 != v65);
        }
        v73 = (struct s_144d9e2f0_0 *)a5;
        if (v73 != NULL) {
            sub_1420151e0(v73, local_d8);
        }
        sub_14334f1f0(local_118);
        if (*(uint16_u *)&local_d8[10] != 0) {
            v74 = *(uint64_u *)local_d8;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
        }
        *(uint32_u *)&local_118[4] = 0;
        v75 = *(ptr_u *)&local_118[8];
        if (((v75 == NULL) | ((void *)local_108 == v75)) != 0) {
            return;
        }
        sub_144d9c130(v75);
        return;
    continue_b60:
        v11 = v11 + 1;
    } while (v11 < v2->f0x90_16);
    return;
}
