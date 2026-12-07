#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_1452aef40(struct s_1452aefc0_0 *a1, struct s_1452aef40_1 *a2)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    void *v6;

    a2->f0x8_64 = (uint64_t)a2 + 16;
    a2->f0x0_64 = 300;
    sub_1452578f0(a2, &g_14a1e9da8);
    v1 = a2->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        if ((uint8_t)sub_1452aefc0(a1, *(uint32_u *)(a2->f0x8_64 + v3 - 8)) != 0) goto continue_b3;
        v4 = a2->f0x4_32;
        if ((uint32_t)v2 == v4) {
            v5 = v2;
        } else {
            v6 = (void *)a2->f0x8_64;
            *(uint64_u *)(v6 + v3 - 8) = *(uint64_u *)(v6 + ((uint64_t)(v4 - 1) << 3));
            v5 = a2->f0x4_32;
        }
        a2->f0x4_32 = v5 - 1;
    continue_b3:
        if (v2 < 2) {
            break;
        } else {
            v2 = v2 - 1;
        }
    }
    return;
}

int32_t sub_1452aefc0(struct s_1452aefc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v9, v14, v21, v22, v26, v31, v38, v39, v43, v48, v55, v56, v59, v61, v64, v67;
    struct s_1452aefc0_32 *v2;
    struct s_1452aefc0_33 *v4;
    uint8_t v6;
    struct s_1452aefc0_41 *v7;
    uint64_t v8, v12, v13, v19, v20, v25, v29, v30, v36, v37, v42, v46, v47, v53, v54, v57, v69, v70,
        v71;
    void *v10, *v11, *v17, *v18, *v27, *v28, *v34, *v35, *v44, *v45, *v51, *v52, *v58, *v60, *v62, *v63,
        *v65, *v68;
    struct s_1452aefc0_42 *v15;
    uint32_t v16, v33, v50;
    struct s_1452aefc0_43 *v23;
    struct s_1452aefc0_36 *v24;
    struct s_1452aefc0_37 *v32;
    struct s_1452aefc0_38 *v40;
    struct s_1452aefc0_34 *v41;
    struct s_1452aefc0_35 *v49;
    struct s_1452aefc0_40 *v66;
    uint64_t local_3a0;
    uint128_t local_398;
    uint8_t local_380[16];
    uint8_t local_370[400];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = (struct s_1452aefc0_32 *)a1->f0x728_64;
    if ((uint8_t)sub_1452af4d0(v2) != 0) {
        v3 = v2->f0x30_32 & 0x3fffff;
        v2 = (struct s_1452aefc0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(((v3 != 0x3fffff) & (v1 == v3)) != 0), 1)) {
            return (uint64_t)v2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452af4f0(a2) != 0), 1)) {
        return 0;
    }
    v4 = (struct s_1452aefc0_33 *)sub_144e929d0(a2);
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x20_32 == 0), 1)) {
        if (__builtin_expect(!!((v4->f0x409_8 & 2) != 0), 0)) {
            return 0;
        }
        v5 = v4->f0x1dc_32 - 5;
        if (v5 <= 6 && ((uint32_t)115 >> (v5 & 0x1f)) & 1) {
            return 0;
        }
        local_398 = a1->f0x5b0_64;
        if ((uint8_t)sub_1452af530(&local_398, v4) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452af570(a1->f0x18_32, v4) == 0) {
        return 0;
    }
    v6 = a1->f0x144_8;
    if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
        v7 = *(ptr_u *)&g_14a922f30;
        if (v7 != NULL) {
            v8 = v4->f0x60_64;
            if (v8 != 0) {
                if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                    v9 = v7->f0x14_32;
                    if (v9 == 0) goto L_b11;
                    v10 = (void *)v7->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(v10 + v13);
                        v15 = v11 + v14;
                        if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                        v13 = v13 + 4;
                        if (v12 == v13) goto L_b11;
                    }
                } else {
                    v16 = v7->f0x14_32 - 1;
                    if (v16 < 0) goto L_b11;
                    v17 = (void *)v7->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = 0;
                    v20 = (uint32_t)v16;
                    for (;;) {
                        v21 = (uint32_t)(v19 + v20) >> 1;
                        v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
                        v15 = v18 + v22;
                        v2 = *(ptr_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                        if ((uint64_t)v2 == v8) break;
                        if ((uint64_t)v2 > v8) {
                            v20 = v21 - 1;
                        } else {
                            v19 = v21 + 1;
                        }
                        if ((int32_t)v19 > (int32_t)v20) goto L_b11;
                    }
                }
                if (v15 != NULL && v15->f0x19_8 == 1) {
                    v2 = (void *)a1 + 68;
                    v23 = (struct s_1452aefc0_43 *)sub_1401ec9a0(v15->f0x10_64);
                    if ((uint8_t)sub_140576f20(v2, v23->f0x4_32, v23->f0x8_64) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b11:
    if ((v6 & 2) != 0) {
        v24 = *(ptr_u *)&g_14a922f30;
        if (v24 != NULL) {
            v25 = v4->f0x60_64;
            if (v25 != 0) {
                if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
                    v26 = v24->f0x14_32;
                    if (v26 == 0) goto L_b12;
                    v27 = (void *)v24->f0x18_64;
                    v28 = *(ptr_u *)&g_14ab83ec0;
                    v29 = (uint64_t)v26 << 2;
                    v30 = 0;
                    for (;;) {
                        v31 = *(uint32_u *)(v27 + v30);
                        v32 = v28 + v31;
                        if (*(uint64_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v25) break;
                        v30 = v30 + 4;
                        if (v29 == v30) goto L_b12;
                    }
                } else {
                    v33 = v24->f0x14_32 - 1;
                    if (v33 < 0) goto L_b12;
                    v34 = (void *)v24->f0x18_64;
                    v35 = *(ptr_u *)&g_14ab83ec0;
                    v36 = 0;
                    v37 = (uint32_t)v33;
                    for (;;) {
                        v38 = (uint32_t)(v36 + v37) >> 1;
                        v39 = *(uint32_u *)(v34 + ((uint64_t)v38 << 2));
                        v32 = v35 + v39;
                        v2 = *(ptr_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                        if ((uint64_t)v2 == v25) break;
                        if ((uint64_t)v2 > v25) {
                            v37 = v38 - 1;
                        } else {
                            v36 = v38 + 1;
                        }
                        if ((int32_t)v36 > (int32_t)v37) goto L_b12;
                    }
                }
                if (v32 != NULL && v32->f0x19_8 == 1) {
                    v2 = (void *)a1 + 88;
                    v40 = (struct s_1452aefc0_38 *)sub_1401ec9a0(v32->f0x10_64);
                    if ((uint8_t)sub_140576f20(v2, v40->f0x4_32, v40->f0x8_64) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b12:
    if ((v6 & 0x1c) != 4) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v41 = *(ptr_u *)&g_14a922f30;
    if (v41 == NULL) {
        return 0;
    }
    v42 = v4->f0x60_64;
    if (v42 == 0) {
        return 0;
    }
    if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
        v43 = v41->f0x14_32;
        if (v43 == 0) {
            return 0;
        }
        v44 = (void *)v41->f0x18_64;
        v45 = *(ptr_u *)&g_14ab83ec0;
        v46 = (uint64_t)v43 << 2;
        v47 = 0;
        for (;;) {
            v48 = *(uint32_u *)(v44 + v47);
            v49 = v45 + v48;
            if (*(uint64_u *)((v48 != 0 ? (uint64_t)v49 : (uint64_t)v48) + 32) == v42) break;
            v47 = v47 + 4;
            if (v46 == v47) {
                return 0;
            }
        }
    } else {
        v50 = v41->f0x14_32 - 1;
        if (v50 < 0) {
            return 0;
        }
        v51 = (void *)v41->f0x18_64;
        v52 = *(ptr_u *)&g_14ab83ec0;
        v53 = 0;
        v54 = (uint32_t)v50;
        for (;;) {
            v55 = (uint32_t)(v53 + v54) >> 1;
            v56 = *(uint32_u *)(v51 + ((uint64_t)v55 << 2));
            v49 = v52 + v56;
            v57 = *(uint64_u *)((v56 != 0 ? (uint64_t)v49 : (uint64_t)v56) + 32);
            if (v57 == v42) break;
            if (v57 > v42) {
                v54 = v55 - 1;
            } else {
                v53 = v55 + 1;
            }
            if ((int32_t)v53 > (int32_t)v54) {
                return 0;
            }
        }
    }
    if (v49 == NULL || v49->f0x19_8 != 1) {
        return 0;
    }
    *(ptr_u *)&local_380[8] = local_370;
    *(uint64_u *)local_380 = 100;
    *(ptr_u *)&local_1e0[8] = local_1d0;
    *(uint64_u *)local_1e0 = 100;
    sub_1404a43e0((void *)a1 + 108, local_380, local_1e0);
    v58 = *(ptr_u *)&local_380[8];
    v59 = *(uint32_u *)&local_380[4];
    if (v59 != 0) {
        v61 = v49->f0x34_32;
        v60 = (void *)v49->f0x38_64;
        local_3a0 = (uint64_t)v58 + ((uint64_t)v59 << 2);
        v62 = v60 + ((uint64_t)v61 << 3);
        v63 = v58;
        do {
            if (v61 == 0) goto continue_b62;
            v64 = *(uint32_u *)v63;
            v65 = v60;
            do {
                v66 = (struct s_1452aefc0_40 *)sub_14036b6c0(*(uint64_u *)(*(uint64_u *)v65 + 16));
                v67 = v66->f0x4_32;
                if (v67 == 0) goto continue_b61;
                v68 = (void *)v66->f0x8_64;
                v69 = (uint64_t)v67 << 2;
                v70 = 0;
                do {
                    if (__builtin_expect(!!(v64 == *(uint32_u *)(v68 + v70)), 1)) {
                        v2 = (struct s_1452aefc0_32 *)(((uint64_t)v65 & 0xffffffffffffff00) | 1);
                        goto L_b65;
                    }
                    v70 = v70 + 4;
                } while (v69 != v70);
            continue_b61:
                v65 = v65 + 8;
            } while (v65 != v62);
        continue_b62:
            v63 = v63 + 4;
        } while ((uint64_t)v63 != local_3a0);
    }
    v2 = NULL;
L_b65:
    *(uint32_u *)&local_1e0[4] = 0;
    v71 = *(uint64_u *)&local_1e0[8];
    if (((v71 == 0) | ((uint64_t)local_1d0 == v71)) == 0) {
        sub_144d9c130(v71);
        v58 = *(ptr_u *)&local_380[8];
    }
    *(uint32_u *)&local_380[4] = 0;
    if (((v58 == NULL) | ((void *)local_370 == v58)) != 0) {
        return (uint64_t)v2;
    }
    sub_144d9c130(v58);
    return (uint64_t)v2;
}

int8_t sub_1452af4d0(struct s_1452af4d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x1e_16 != 0xffff) & (a1->f0x1c_16 != 0xffff);
}

int8_t sub_1452af4f0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144e92980(a1, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, a1);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

int8_t sub_1452af530(void *a1, struct s_1452af530_1 *a2)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(a2->f0x1dc_32 - 7 < 2), 0)) {
        return 1;
    }
    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), *(uint128_u *)((void *)a2 + 48));
    v2 = v_fcmp_uge32x4(*(uint128_t *)a1, v1);
    return (~v_shuffle32x4(v2, v2, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int8_t sub_1452af570(uint32_t a1, struct s_1452af570_1 *a2)
{
    int32_t v1, v5, v7, v8;
    uint8_t v2, v4;
    bool v3, v6;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 1;
    }
    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 10), 1)) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return (a2->f0x404_8 & 0x40) >> 6;
        case 1:
            v3 = (a2->f0x404_8 & 0x40) == 0;
            return v3;
        case 2:
            v4 = a2->f0x404_8;
            return (v4 & 2) >> 1;
        case 3:
            v3 = (a2->f0x404_8 & 2) == 0;
            return v3;
        case 4:
            v5 = a2->f0x1dc_32 - 7;
            v6 = v5 < 2;
            break;
        case 5:
            v7 = a2->f0x1dc_32 - 9;
            v6 = v7 < 0xfffffffe;
            break;
        case 6:
            return a2->f0x404_8 >> 7;
        case 7:
            v3 = (int8_t)a2->f0x404_8 > -1;
            return v3;
        case 8:
            v8 = a2->f0x1dc_32 - 9;
            v6 = v8 < 3;
            break;
        case 9:
            v4 = a2->f0x408_8;
            return (v4 & 2) >> 1;
        case 10:
            v3 = (a2->f0x408_8 & 2) == 0;
            return v3;
        default:
            __unreachable();
        }
        v2 = v6;
    }
    return v2;
}
