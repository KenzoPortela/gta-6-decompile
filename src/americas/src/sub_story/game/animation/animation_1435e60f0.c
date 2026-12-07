#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e60f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb76d0.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141702360.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/animation/animation_14256ded0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_1435e60f0(uint32_t a1)
{
    struct s_140c69450_0 *v1;
    uint64_t v2;
    uint64_t local_10;

    if (a1 != 8) {
        sub_1435e6180(a1);
        sub_1435e63e0(*(uint64_u *)&g_14a9e88c0, a1);
        if (a1 != 1) {
            return;
        }
        sub_1435e6b90(); return;
    }
    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_1492dc114);
    local_10 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, &local_10);
    }
    sub_1435e6180(8);
    sub_1435e63e0(*(uint64_u *)&g_14a9e88c0, 8); return;
}

void sub_1435e6180(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v11, *v12, *v16, *v17, *v21, *v22;
    uint16_t v3, v8, v13, v18, v23;
    uint64_t v4, v5, v9, v10, v14, v15, v19, v20, v24, v25, v26;

    if (__builtin_expect(!!(a1 != 8), 1)) {
        return;
    }
    sub_14576b6b0(&g_14ab680e8, &g_14ab5cf60);
    sub_14576b6b0(&g_14ab68168, &g_14ab5cf88);
    sub_14576b6b0(&g_14ab68128, &g_14ab5cfb0);
    if (*(uint32_u *)&g_148ef7c20 != 0) {
        v1 = atomic_add32((uint64_t)&g_148ef7c20, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_148ef7c28);
        }
        *(uint32_u *)&g_148ef7c20 = 0;
    }
    *(uint64_u *)&g_14ab5cee8 = 0;
    v2 = *(ptr_u *)&g_14ab5ce88;
    v3 = *(uint16_u *)&g_14ab5ce90;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_14ab5ce88;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab5ce88 = 0;
    *(uint32_u *)&g_14ab5ce90 = 0;
    v7 = *(ptr_u *)&g_14ab5ce98;
    v8 = *(uint16_u *)&g_14ab5cea0;
    if (v8 != 0) {
        v9 = (uint32_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v7 + v10);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
        v7 = *(ptr_u *)&g_14ab5ce98;
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14ab5ce98 = 0;
    *(uint32_u *)&g_14ab5cea0 = 0;
    v12 = *(ptr_u *)&g_14ab5cea8;
    v13 = *(uint16_u *)&g_14ab5ceb0;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v12 + v15);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = *(ptr_u *)&g_14ab5cea8;
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14ab5cea8 = 0;
    *(uint32_u *)&g_14ab5ceb0 = 0;
    v17 = *(ptr_u *)&g_14ab5ceb8;
    v18 = *(uint16_u *)&g_14ab5cec0;
    if (v18 != 0) {
        v19 = (uint32_t)v18 << 3;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v17 + v20);
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
            v20 = v20 + 8;
        } while (v19 != v20);
        v17 = *(ptr_u *)&g_14ab5ceb8;
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_14ab5ceb8 = 0;
    *(uint32_u *)&g_14ab5cec0 = 0;
    v22 = *(ptr_u *)&g_14ab5cec8;
    v23 = *(uint16_u *)&g_14ab5ced0;
    if (v23 != 0) {
        v24 = (uint32_t)v23 << 3;
        v25 = 0;
        do {
            v26 = *(uint64_u *)(v22 + v25);
            if (v26 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 224);
            }
            v25 = v25 + 8;
        } while (v24 != v25);
        v22 = *(ptr_u *)&g_14ab5cec8;
    }
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_14ab5cec8 = 0;
    *(uint32_u *)&g_14ab5ced0 = 0;
    return;
}

uint128_t sub_1435e63e0(struct s_1435e63e0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2, v3, v7, v10, v13, v41, v44, v48, v51, v68, v71, v73, v77, v78;
    struct s_1435e63e0_32 *v4;
    uint32_t v5, v6, v11, v14, v15, v17, v19, v20, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33,
        v35, v37, v38, v39, v40, v43, v45, v46, v47, v50, v53, v54, v55, v56, v58, v59, v60, v61, v62,
        v64, v66, v67, v69, v70, v72, v75;
    struct s_14256ded0_0 *v8;
    struct s_1421b9400_0 *v9;
    void *v12, *v16, *v18, *v25, *v27, *v34, *v36, *v42, *v52, *v63, *v65, *v76, *v79, *v80, *v81, *v82,
        *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94;
    struct s_1435e63e0_33 *v49;
    struct s_1406bce60_0 *v57;
    bool v74;
    uint32_t local_48;
    uint32_t local_44;

    ((void (*)(FD_ANYARGS))sub_141702360)(a1,   &v1);
    if (a2 == 1) {
        v2 = 0xffffffffffffb500;
        do {
            v3 = (uint64_t)a1 + (v2 << 1) + 0xa230;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL || (v4->f0x48_16 | v4->f0x8_16) == 0) goto continue_b19;
            v5 = *(uint32_u *)((uint64_t)a1 + v2 + 0x130048);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v5);
            v6 = local_44 & 0xfffffff;
            sub_144da2320(((uint64_t)(v6 == 0xfffffff ? 0xffffffff : v6) << 2) + *(uint64_u *)&g_14abcc598, &local_48);
            if (__builtin_expect(!!((uint8_t)sub_144da2360(&local_48) != 0), 0)) {
                v7 = sub_14003b530(&g_14abcc4b8, v5);
                v8 = *(ptr_u *)v3;
                if (*(uint64_u *)*(uint64_u *)v7 != (uint64_t)v8 && v8 != NULL) {
                    sub_14256ded0(v8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
                }
            }
            if (__builtin_expect(!!((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v5) != 0), 0)) {
                sub_1422275c0(v5);
            }
        continue_b19:
            *(uint64_u *)v3 = 0;
            v2 = v2 + 4;
        } while (v2 != 0);
        v9 = *(ptr_u *)&g_14a21b698;
        if (v9 != NULL) {
            sub_1421b9400(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
        }
        *(uint64_u *)&g_14a21b698 = 0;
    } else {
        if (a2 != 8) {
            return v1;
        }
        v10 = 0;
        do {
            v11 = *(uint32_u *)((uint64_t)a1 + (v10 << 2) + 0x12b548);
            if ((~v11 & 0x3fffff) == 0) goto continue_b6;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v11);
            sub_144f66640(local_48, 17);
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v11) != 0) {
                sub_1422275c0(v11);
            }
        continue_b6:
            *(uint64_u *)((void *)a1 + (v10 << 3) + 3120) = 0;
            v10 = v10 + 1;
        } while (v10 != 4800);
        *(uint32_u *)((uint64_t)a1 + 0x131764) = 0;
        v12 = (void *)((uint64_t)a1 + 0x131768);
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint64_u *)v12 = 0;
        *(uint32_u *)((uint64_t)a1 + 0x131760) = 0;
        sub_143128080();
    }
    if (a1->f0xb4f0_64 != 0) {
        v14 = *(uint32_u *)((uint64_t)a1 + 0x131f24);
        v15 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v14 % *(uint32_u *)&g_14abcc550) << 2));
        if (v15 != -1) {
            v16 = *(ptr_u *)&g_14abcc538;
            v17 = v15;
            for (;;) {
                v18 = v16 + (uint64_t)v17 * 12;
                if (*(uint32_u *)v18 == v14) break;
                v19 = *(uint32_u *)(v18 + 8);
                if (v19 == -1) goto L_b35;
                v17 = v19;
            }
            v20 = *(uint32_u *)(v18 + 4);
            if (v20 != -1) {
                v21 = v20 & 0x3fffff;
                if (v21 != 0x3fffff) {
                    v22 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v21;
                    if (a2 != 8) {
                        sub_1422275c0(v22);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v22);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v22);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b35:
        v23 = *(uint32_u *)((uint64_t)a1 + 0x131f28);
        v24 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v23 % *(uint32_u *)&g_14abcc550) << 2));
        if (v24 != -1) {
            v25 = *(ptr_u *)&g_14abcc538;
            v26 = v24;
            for (;;) {
                v27 = v25 + (uint64_t)v26 * 12;
                if (*(uint32_u *)v27 == v23) break;
                v28 = *(uint32_u *)(v27 + 8);
                if (v28 == -1) goto L_b45;
                v26 = v28;
            }
            v29 = *(uint32_u *)(v27 + 4);
            if (v29 != -1) {
                v30 = v29 & 0x3fffff;
                if (v30 != 0x3fffff) {
                    v31 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v30;
                    if (a2 != 8) {
                        sub_1422275c0(v31);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v31);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v31);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b45:
        v32 = *(uint32_u *)((uint64_t)a1 + 0x131f2c);
        v33 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v32 % *(uint32_u *)&g_14abcc550) << 2));
        if (v33 != -1) {
            v34 = *(ptr_u *)&g_14abcc538;
            v35 = v33;
            for (;;) {
                v36 = v34 + (uint64_t)v35 * 12;
                if (*(uint32_u *)v36 == v32) break;
                v37 = *(uint32_u *)(v36 + 8);
                if (v37 == -1) goto L_b55;
                v35 = v37;
            }
            v38 = *(uint32_u *)(v36 + 4);
            if (v38 != -1) {
                v39 = v38 & 0x3fffff;
                if (v39 != 0x3fffff) {
                    v40 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v39;
                    if (a2 != 8) {
                        sub_1422275c0(v40);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v40);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v40);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b55:
        v41 = a1->f0xb4f0_64;
        if (v41 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 24);
        }
        a1->f0xb4f0_64 = 0;
        sub_1435e6f80((void *)a1 + 0xb500);
    }
    v42 = (void *)((uint64_t)a1 + 0x13005c);
    v43 = *(uint32_u *)v42;
    if (__builtin_expect(!!(v43 != 0), 1)) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v44 << 2));
            if ((~v46 & 0x3fffff) == 0) goto continue_b64;
            if (a2 == 8) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v46);
                sub_144f66640(local_48, 1);
            }
            sub_1422275c0(v46);
            v45 = *(uint32_u *)v42;
        continue_b64:
            v44 = v44 + 1;
        } while (v44 < v45);
    }
    v47 = *(uint32_u *)((uint64_t)a1 + 0x13133c);
    if (v47 != 0) {
        memset(*(uint64_u *)((uint64_t)a1 + 0x131340), 0, v47);
    }
    v48 = 0x4ad52;
    do {
        *(v256_u *)((void *)a1 + (v48 << 2)) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v48 = v48 + 8;
    } while (v48 != 0x4c012);
    *(uint32_u *)v42 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13004c) = 0;
    if (a2 != 8) {
        *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
        return sub_14069c630(a1);
    }
    v49 = *(ptr_u *)&g_14a21b698;
    v50 = v49->f0xc_32;
    if (v50 == 0) {
        v51 = 0;
    } else {
        v52 = (void *)v49->f0x28_64;
        v53 = v49->f0x30_32;
        v51 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v52 + ((uint64_t)((uint32_t)v51 & 0x1ffff) << 2)) & v53) == 0) break;
            v54 = (uint32_t)v51 + 1;
            if (v50 == v54) {
                v55 = v50;
                goto L_b87;
            }
            v51 = v54;
        }
    }
    if ((uint32_t)v51 == v50) {
        v55 = v50;
    } else {
        v56 = v50;
        do {
            v57 = *(ptr_u *)(v49->f0x0_64 + v49->f0x8_32 * (uint32_t)v51 + 160);
            if (v57 != NULL) {
                sub_1406bce60(v57);
                v56 = v49->f0xc_32;
            }
            v58 = v51 + 1;
            v59 = v56 > v58 ? v56 : v58;
            v60 = v59 - 1;
            for (;;) {
                if (v60 == (uint32_t)v51) {
                    v51 = v59;
                    break;
                }
                v61 = (uint32_t)v51 + 1;
                if ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)(v61 & 0x1ffff) << 2)) & v49->f0x30_32) == 0) {
                    v51 = v61;
                    break;
                }
                v51 = v61;
            }
        } while ((uint32_t)v51 != v50);
        v49 = *(ptr_u *)&g_14a21b698;
        v55 = v49->f0xc_32;
    }
    if (v55 != 0) {
    L_b87:
        for (;;) {
            v62 = v55 - 1;
            v63 = (void *)v49->f0x0_64;
            v64 = v62 & 0x1ffff;
            if (((v63 == NULL) | ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v64 << 2)) & v49->f0x30_32) != 0)) != 0) goto continue_b93;
            v65 = v63 + v64 * v49->f0x8_32;
            sub_1411536a0(v65);
            v66 = ((uint64_t)v65 - v49->f0x0_64) / v49->f0x8_32;
            v67 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
            v68 = v49->f0x20_64;
            v69 = v67 < 0xfffe0000 ? v67 + 0x20000 : (v66 & 0x1ffff) | 0x20000;
            v70 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
            v71 = v69 & 0x1ffff;
            v72 = v69 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v49->f0x28_64 + (v71 << 2)) = ((uint32_t)v68 & 0x1ffff) | v72;
                v73 = atomic_cas64((uint64_t)&v49->f0x20_64, v68, ((v68 & 0xffffffff00000000) | v71) + 0x100000000);
                v74 = v68 == v73;
                if (v68 != v73) {
                    v68 = v74 ? v68 : v73;
                } else {
                    break;
                }
            }
            if (v49->f0x18_64 != 0) {
                sub_140189080(v49, v65);
            }
        continue_b93:
            if (v55 != 1) {
                v55 = v62;
            } else {
                break;
            }
        }
    }
    v75 = a1->f0xc20_32;
    if (v75 != 0) {
        v76 = (void *)a1->f0xc28_64;
        v77 = (uint64_t)v75 * 272;
        v78 = 0;
        do {
            v79 = v76 + v78;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v79 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v79 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v79 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v79 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v79 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v79 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v79 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v79 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v79 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v79 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v79 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v79 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v79 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v79 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v79 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v78 = v78 + 272;
        } while (v77 != v78);
    }
    a1->f0xc24_32 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
    return sub_14069c630(a1);
}

void sub_1435e6b90(void)
{
    struct s_1435e6bd0_0 *v1;

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (v1 != NULL) {
        sub_1435e6bd0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_14a9e88c0 = 0;
    return;
}

void sub_1435e6bd0(struct s_1435e6bd0_0 *a1)
{
    uint64_t v1, v3, v5, v9, v11, v13, v15, v18, v23, v26, v27, v29, v33, v34;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v12, *v14, *v16, *v22, *v25, *v28, *v30, *v31, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50;
    uint32_t v17, v19, v32;
    struct s_1435e6bd0_32 *v20, *v21;
    uint16_t v24;

    *(uint64_u *)((uint64_t)a1 + 0x131d90) = 32;
    if (*(uint16_u *)((uint64_t)a1 + 0x131d8a) != 0) {
        v1 = *(uint64_u *)((uint64_t)a1 + 0x131d80);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(uint32_u *)((uint64_t)a1 + 0x131774) = 0;
    v2 = (void *)((uint64_t)a1 + 0x131778);
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131770) = 0;
    *(uint64_u *)v2 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131764) = 0;
    v4 = (void *)((uint64_t)a1 + 0x131768);
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131760) = 0;
    *(uint64_u *)v4 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13134c) = 0;
    v6 = (void *)((uint64_t)a1 + 0x131350);
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!((uint64_t)a1 + 0x131358 != (uint64_t)v7 && v7 != NULL), 0)) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131348) = 256;
    *(uint64_u *)v6 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13133c) = 0;
    v8 = (void *)((uint64_t)a1 + 0x131340);
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131338) = 0;
    *(uint64_u *)v8 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13132c) = 0;
    v10 = (void *)((uint64_t)a1 + 0x131330);
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131328) = 0;
    *(uint64_u *)v10 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13005c) = 0;
    v12 = (void *)((uint64_t)a1 + 0x130060);
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)((uint64_t)a1 + 0x130058) = 0;
    *(uint64_u *)v12 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13004c) = 0;
    v14 = (void *)((uint64_t)a1 + 0x130050);
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)((uint64_t)a1 + 0x130048) = 0;
    *(uint64_u *)v14 = 0;
    v16 = (void *)((uint64_t)a1 + 0x12b538);
    v17 = *(uint32_u *)v16;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)(*(uint64_u *)((uint64_t)a1 + 0x12b530) + (v18 << 3));
            if (v20 == NULL) goto continue_b21;
            do {
                v21 = (struct s_1435e6bd0_32 *)v20->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v20 = v21;
            } while (v20 != NULL);
            v19 = *(uint32_u *)v16;
        continue_b21:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = (void *)((uint64_t)a1 + 0x12b530);
    v23 = *(uint64_u *)v22;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)v22 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x12b540) = 0;
    *(uint32_u *)v16 = 0;
    v24 = *(uint16_u *)((uint64_t)a1 + 0x12b52a);
    if (v24 != 0) {
        v25 = *(ptr_u *)((uint64_t)a1 + 0x12b520);
        v26 = (uint32_t)v24 << 4;
        v27 = 0;
        do {
            v28 = v25 + v27;
            if (*(uint16_u *)(v28 + 10) == 0) goto continue_b29;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b29:
            v27 = v27 + 16;
        } while (v26 != v27);
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
    }
    sub_1435e6f80((void *)a1 + 0xb500);
    v30 = (void *)a1->f0xb510_64;
    if (((v30 == NULL) | ((uint64_t)a1 + 0xb520 == (uint64_t)v30)) == 0) {
        sub_144d9c130(v30);
    }
    a1->f0xb510_64 = 0;
    v31 = (void *)a1->f0xc28_64;
    v32 = a1->f0xc20_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 272;
        v34 = 0;
        do {
            v35 = v31 + v34;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v35 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v35 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v35 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v35 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v35 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v35 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v35 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v35 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v35 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v35 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v35 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v35 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v35 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v35 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v35 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v34 = v34 + 272;
        } while (v33 != v34);
        v31 = (void *)a1->f0xc28_64;
    }
    a1->f0xc24_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0xc20_32 = 0;
    a1->f0xc28_64 = 0;
    a1->f0x18_64 = 96;
    return;
}

void sub_1435e6f80(struct s_1435e6f80_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 8192;
    return;
}
