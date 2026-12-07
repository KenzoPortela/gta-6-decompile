#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724980.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1432cdca0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    int64_t v2;
    uint8_t local_28[16];

    if (a2 == NULL) {
        v1 = (uint64_t)local_28;
        a2 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a2);
        v1 = (uint64_t)local_28;
    }
    sub_1401bd1f0(v1, a2, v2);
    sub_141a66930(local_28, &g_146789896, 1);
    if (a3 != NULL) {
        sub_141a66930(local_28, a3, (uint32_t)strlen(a3));
    }
    v3 = *(uint64_u *)local_28;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb),   &v4);
    sub_1432ce0f0(a1, (uint32_t)v4);
    sub_1403c9020(local_28);
    return;
}

void sub_1432cdd50(struct s_1432cdd50_0 *a1)
{
    struct s_1432cdd50_32 *v1;
    uint32_t v2;
    struct s_1432cdd50_33 *v3, *v5;
    uint64_t v4, v6;

    v1 = *(ptr_u *)a1->f0x38_64;
    v2 = v1->f0x74_32;
    if (v2 != 0) {
        v3 = (struct s_1432cdd50_33 *)v1->f0x78_64;
        v4 = (uint64_t)v2 << 4;
        do {
            v5 = (struct s_1432cdd50_33 *)v3->f0x0_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v5 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v5),   &v6);
            sub_1432ce0f0(a1, (uint32_t)v6);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return;
}

void sub_1432cddc0(struct s_1432cddc0_0 *a1)
{
    bool v1;
    struct s_1432cddc0_0 *v2, *v3;
    struct s_1403c9020_0 *v4;
    uint32_t v5, v8, v11, v18, v21;
    uint64_t v6, v9, v12, v13, v16, v19, v22;
    struct s_1403c9020_0 *v7;
    void *v10, *v14, *v15;
    struct s_1403c9020_0 *v17;
    struct s_1403c9020_0 *v20;

    v1 = (int8_t)a1->f0xf_8 < 0;
    if (v1 || a1->f0xa_16 != 0) {
        if (v1) {
            a1->f0xf_8 = 128;
            v2 = a1;
            v2->f0x0_8 = 0;
        } else {
            a1->f0x8_16 = 0;
            v3 = (struct s_1432cddc0_0 *)a1->f0x0_64;
            if (v3 != NULL) {
                v3->f0x0_8 = 0;
            }
        }
    }
    v4 = (struct s_1403c9020_0 *)a1->f0x38_64;
    v5 = a1->f0x34_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v7 = (struct s_1403c9020_0 *)a1->f0x48_64;
    v8 = a1->f0x44_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 4;
        do {
            sub_1403c9020(v7);
            v7 = (void *)v7 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
        v7 = (struct s_1403c9020_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v10 = (void *)a1->f0x68_64;
    v11 = a1->f0x64_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        v13 = 0;
        do {
            v14 = v10 + v13;
            *(uint32_u *)(v14 + 12) = 0;
            v15 = v14 + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 8) = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 24;
        } while (v12 != v13);
        v10 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    v17 = (struct s_1403c9020_0 *)a1->f0x78_64;
    v18 = a1->f0x74_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 4;
        do {
            sub_1403c9020(v17);
            v17 = (void *)v17 + 16;
            v19 = v19 - 16;
        } while (v19 != 0);
        v17 = (struct s_1403c9020_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    v20 = (struct s_1403c9020_0 *)a1->f0x88_64;
    v21 = a1->f0x84_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 4;
        do {
            sub_1403c9020(v20);
            v20 = (void *)v20 + 16;
            v22 = v22 - 16;
        } while (v22 != 0);
        v20 = (struct s_1403c9020_0 *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    return;
}

void sub_1432cdfb0(struct s_1432cdfb0_0 *a1)
{
    struct s_1432cdfb0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = (struct s_1432cdfb0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 48 + (uint64_t)v1;
        do {
            v4 = (struct s_1403c9020_0 *)v1->f0x28_64;
            v5 = v1->f0x24_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = (void *)v4 + 16;
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x28_64;
            }
            v1->f0x24_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            sub_1403c9020((void *)v1 + 16);
            sub_1403c9020(v1);
            v1 = (void *)v1 + 48;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1432cdfb0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1432ce070(struct s_1432ce070_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            VCALL(v5, 1)(v5);
            VCALL(v5, 0)(v5, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1432ce0f0(void *a1, uint32_t a2)
{
    void *v1, *v5, *v10, *v12, *v24, *v26, *v27, *v31, *v33, *v43, *v52, *v54, *v55, *v59, *v61, *v70;
    uint64_t v2, v3, v7, v17, v19, v23, v28, v35, v38, v39, v46, v50, v51, v56, v65, v66;
    bool v4;
    struct s_1432ce0f0_32 *v6, *v44;
    uint32_t v8, v9, v11, v13, v14, v15, v16, v20, v25, v29, v32, v34, v36, v37, v40, v41, v42, v45, v47,
        v53, v57, v60, v62, v63, v64, v67, v68, v69;
    uint8_t v18, v21, v22, v30, v48, v49, v58;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1 + 120;
    sub_140004b40(v1);
    v2 = sub_1432ce520(a1, a2, 1);
    v3 = sub_1432ce520(a1, a2, 0);
    v4 = v2 != 0;
    v5 = (void *)(v4 ? v2 : v3);
    if (v4 ^ (v3 == 0)) {
        sub_144d9dab0(v1); return;
    }
    v6 = *(ptr_u *)v5;
    v7 = *(uint64_u *)&g_14abcc548;
    v8 = v6->f0x1c_32;
    v9 = *(uint32_u *)(v7 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    v10 = *(ptr_u *)&g_14abcc538;
    v11 = v9;
    while (v11 != -1) {
        v12 = v10 + (uint64_t)v11 * 12;
        if (*(uint32_u *)v12 != a2) goto continue_1432ce17f;
        v13 = *(uint32_u *)(v12 + 4);
        if (v13 == -1) break;
        v14 = v13 & 0x3fffff;
        if (v14 == 0x3fffff) break;
        v15 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v14;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v15);
        v16 = local_44 & 0xfffffff;
        sub_144da2320(((uint64_t)(v16 != 0xfffffff ? v16 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_48);
        v17 = sub_144da2360(&local_48);
        v18 = v17;
        v19 = (uint32_t)((uint64_t)v5 == v2) << 4;
        v20 = *(uint32_u *)(a1 + v19 + 64);
        v21 = v20 == 0;
        v22 = (v8 == 0) | v21;
        if (v22 != 0) {
            v23 = (__clobbered_rdx & 0xffffffffffffff00) | v21;
            v24 = (void *)((__clobbered_r8 & 0xffffffffffffff00) | v22);
        } else {
            v25 = v20 - 1;
            local_49 = v17;
            v26 = a1 + (v19 | 0x40);
            v27 = v26 + 8;
            v23 = *(uint64_u *)v27;
            v28 = v25 & v8;
            v24 = (void *)(v23 + (v28 << 4));
            v29 = *(uint32_u *)v24;
            v30 = v29 != 0;
            if (v29 != 0 && v29 != v8) {
                v31 = (void *)(v23 + 16);
                do {
                    v28 = (uint32_t)(((v28 << 4) + (uint64_t)v31 - v23) >> 4) & v25;
                    v24 = (void *)(v23 + (v28 << 4));
                    v32 = *(uint32_u *)v24;
                    v30 = v32 != 0;
                } while (v32 != 0 && v32 != v8);
            }
            v18 = local_49;
            if (v30 != 0) {
                v33 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v25) << 4));
                v34 = *(uint32_u *)v33;
                v35 = v20;
                v36 = v34;
                while (v36 != 0) {
                    v37 = v35 - 1;
                    v38 = (uint32_t)v35;
                    v39 = ((uint64_t)(v36 & v37) << 4) + v23;
                    if ((uint32_t)(((((uint64_t)v24 < v39 ? v38 : 0) << 4) + (uint64_t)v24 - v39) >> 4) >= (uint32_t)(((((uint64_t)v33 >= v39 ? 0 : v38) << 4) + (uint64_t)v33 - v39) >> 4)) {
                        v40 = v37;
                    } else {
                        *(uint128_u *)v24 = *(uint128_u *)v33;
                        v41 = *(uint32_u *)v26;
                        v23 = *(uint64_u *)v27;
                        v40 = v41 - 1;
                        v35 = v41;
                        v24 = v33;
                    }
                    v33 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v33 - v23 + 16) >> 4) & v40) << 4));
                    v42 = *(uint32_u *)v33;
                    v36 = v42;
                }
                *(uint32_u *)v24 = 0;
                v43 = v26 + 4;
                *(uint32_u *)v43 = *(uint32_u *)v43 - 1;
            }
        }
        v44 = *(ptr_u *)v5;
        VCALL(v44, 5)(v44, v23, v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        if (v18 == 0) {
            sub_144d9dab0(v1); return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v15);
        sub_144f66640(local_48, 1);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v15);
        sub_144f665e0(local_48);
        sub_144d9dab0(v1); return;
    continue_1432ce17f:
        v45 = *(uint32_u *)(v12 + 8);
        v11 = v45;
    }
    v46 = (uint32_t)((uint64_t)v5 == v2) << 4;
    v47 = *(uint32_u *)(a1 + v46 + 64);
    v48 = v47 == 0;
    v49 = (v8 == 0) | v48;
    if (v49 != 0) {
        v50 = v47;
        v51 = (v7 & 0xffffffffffffff00) | v48;
        v52 = (void *)((__clobbered_r9 & 0xffffffffffffff00) | v49);
    } else {
        v53 = v47 - 1;
        v54 = a1 + (v46 | 0x40);
        v55 = v54 + 8;
        v51 = *(uint64_u *)v55;
        v56 = v53 & v8;
        v52 = (void *)(v51 + (v56 << 4));
        v57 = *(uint32_u *)v52;
        v58 = v57 != 0;
        if (v57 != 0 && v57 != v8) {
            v59 = (void *)(v51 + 16);
            do {
                v56 = (uint32_t)(((v56 << 4) + (uint64_t)v59 - v51) >> 4) & v53;
                v52 = (void *)(v51 + (v56 << 4));
                v60 = *(uint32_u *)v52;
                v58 = v60 != 0;
            } while (v60 != 0 && v60 != v8);
        }
        if (v58 == 0) {
            v50 = v47;
        } else {
            v61 = (void *)(v51 + ((uint64_t)((uint32_t)(((uint64_t)v52 - v51 + 16) >> 4) & v53) << 4));
            v62 = *(uint32_u *)v61;
            if (v62 == 0) {
                v50 = v47;
            } else {
                v50 = v47;
                v63 = v62;
                do {
                    v64 = v50 - 1;
                    v65 = (uint32_t)v50;
                    v66 = ((uint64_t)(v63 & v64) << 4) + v51;
                    if ((uint32_t)(((((uint64_t)v52 < v66 ? v65 : 0) << 4) + (uint64_t)v52 - v66) >> 4) >= (uint32_t)(((((uint64_t)v61 >= v66 ? 0 : v65) << 4) + (uint64_t)v61 - v66) >> 4)) {
                        v67 = v64;
                    } else {
                        *(uint128_u *)v52 = *(uint128_u *)v61;
                        v68 = *(uint32_u *)v54;
                        v51 = *(uint64_u *)v55;
                        v67 = v68 - 1;
                        v50 = v68;
                        v52 = v61;
                    }
                    v61 = (void *)(v51 + ((uint64_t)((uint32_t)(((uint64_t)v61 - v51 + 16) >> 4) & v67) << 4));
                    v69 = *(uint32_u *)v61;
                    v63 = v69;
                } while (v63 != 0);
                v6 = *(ptr_u *)v5;
            }
            *(uint32_u *)v52 = 0;
            v70 = v54 + 4;
            *(uint32_u *)v70 = *(uint32_u *)v70 - 1;
        }
    }
    VCALL(v6, 5)(v6, v50, v51, v52);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    sub_144d9dab0(v1); return;
}
