#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4c750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f82e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1425236f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523730.h"
#include "americas/src/sub_story/game/vfx/vfx_142523820.h"
#include "americas/src/sub_story/game/vfx/vfx_142523850.h"
#include "americas/src/sub_story/game/vfx/vfx_1425238a0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/audio/audio_145a0c880.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

int32_t sub_141a4c750(struct s_141a4c750_0 *a1, struct s_1408fa560_1 *a2, struct s_141a4c750_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_141a4c750_32 *v1;
    struct s_141a4c750_33 *v2;
    uint64_t v3, v8, v9, v22, v24, v25, v42, v43, v58;
    uint32_t v4, v6, v10, v11, v12, v14, v17, v19, v21, v23, v26, v27, v29, v30, v31, v38, v39, v41, v50,
        v54, v57;
    struct s_141a4c750_34 *v5;
    uint8_t v7, v13, v46, v49;
    struct s_141a4c750_36 *v15;
    struct s_141a4c750_37 *v16;
    struct s_141a4c750_38 *v18;
    void *v20, *v32, *v44;
    struct s_141a4c750_40 *v28;
    uint128_t v33, v36, v40, v51;
    struct s_141a4c750_41 *v34;
    struct s_143342c20_2 *v35;
    struct s_141a4c750_45 *v37;
    struct s_1425239b0_0 *v45;
    struct s_1401e3b80_0 *v47;
    struct s_141a4c750_42 *v48;
    struct s_141f82e80_0 *v52;
    int32_t v53;
    struct s_141a4c750_43 *v55;
    struct s_141a4c750_44 *v56;
    uint8_t local_271[33];
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint8_t local_1f0[24];
    uint8_t local_1d8[36];
    uint8_t local_188[32];
    uint8_t local_168[146];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint32_t local_68;

    if ((uint8_t)sub_144fa9440(a3, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140cb7410(a2, (void *)a3 + 32) != 0) {
        return 0;
    }
    v1 = (struct s_141a4c750_32 *)sub_144f3a1d0(a1->f0x9c_32);
    v2 = (struct s_141a4c750_33 *)a3->f0x78_64;
    if (v1 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        if ((v1->f0x1454_8 & 0x20) == 0) {
            return 0;
        }
        v4 = v1->f0x1460_32;
        if (v4 == 0) {
            v3 = __clobbered_rcx;
            v5 = (struct s_141a4c750_34 *)v2->f0x28_64;
            goto L_b11;
        }
        v6 = v2->f0x20_32;
        v1 = *(ptr_u *)(v1->f0x1458_64 + ((uint64_t)(v6 % v4) << 3));
        if (v1 == NULL) {
            v3 = v6;
            v5 = (struct s_141a4c750_34 *)v2->f0x28_64;
            goto L_b11;
        }
        do {
            if (v1->f0x0_32 == v6) {
                return 0;
            }
            v1 = (struct s_141a4c750_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        v3 = v6;
    }
    if (v2 == NULL) {
        v5 = NULL;
        v2 = NULL;
    } else {
        v5 = (struct s_141a4c750_34 *)v2->f0x28_64;
    }
L_b11:
    v7 = *(uint8_t *)a4;
    if ((v7 & 1) != 0) {
        v8 = sub_145a0c880(v5, a1, v2, 0);
        v9 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)a4;
    } else {
        v9 = (v3 & 0xffffffffffffff00) | v7;
        v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t)v9 & 2) != 0) {
        if ((uint8_t)v8 != 0) {
            v10 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v10 = (uint32_t)sub_1425236f0(v5, a1, a3->f0x78_64);
        }
        v8 = v10;
    }
    if ((uint8_t)v8 == 0) {
        return 0;
    }
    v11 = a6;
    if (v11 != 0) {
        v12 = v11;
    } else {
        v12 = *(uint32_u *)(v5->f0x10_64 + 752);
    }
    v13 = *(uint8_t *)a4;
    if (((v12 != 0) & ((v13 & 0x10) >> 4)) != 0) {
        v14 = a1->f0x9c_32;
        if ((*(uint8_t *)(v5->f0x10_64 + 864) & 4) == 0) {
            *(ptr_u *)&local_271[1] = v5;
            v15 = (struct s_141a4c750_36 *)sub_1450e1520(v14);
            if (v15 != NULL) {
                v16 = (struct s_141a4c750_37 *)sub_140533e30(v15->f0x17c_32, v15->f0x180_64, (void *)a3 + 32);
                if (v16 != NULL) {
                    v17 = v16->f0x18_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14abbe2e8;
                        v19 = v17 & 0x1ffff;
                        v20 = (void *)v18->f0x28_64;
                        v21 = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
                        if ((~v21 & v18->f0x30_32) == 0) {
                            if ((v21 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                                v22 = v18->f0x0_64;
                                if (v22 != 0) {
                                    v23 = v18->f0x8_32;
                                    v24 = a3->f0x20_64;
                                    v25 = a3->f0x28_64;
                                    *(ptr_u *)&local_271[25] = v20;
                                    v26 = v19 * v23;
                                    *(uint32_u *)&local_271[13] = v23;
                                    *(uint64_u *)&local_271[17] = v22 + v26;
                                    v27 = *(uint32_u *)(sub_140a1bb10((void *)v15 + 88, v24, v25, 1) + 32);
                                    if (a7 != 0) {
                                        v28 = *(ptr_u *)&g_14abb6918;
                                        v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                                        v30 = (v26 / *(uint32_u *)&local_271[13]) & 0x1ffff;
                                        v31 = *(uint32_u *)(*(uint64_u *)&local_271[25] + ((uint64_t)v30 << 2)) & 0xfffe0000;
                                        *(uint32_u *)local_168 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                                        v32 = (void *)a5;
                                        *(uint32_u *)&local_168[4] = v31 | v30;
                                        *(uint128_u *)&local_168[8] = *(uint128_u *)&a3->f0x20_64;
                                        v33 = *(uint128_t *)v32;
                                        *(ptr_u *)local_1d8 = local_168;
                                        *(ptr_u *)&local_1d8[8] = (void *)sub_142523730;
                                        *(ptr_u *)&local_1d8[16] = (void *)sub_142523820;
                                        *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
                                        *(uint128_t *)&local_168[32] = v33;
                                        *(uint32_u *)&local_168[48] = v27;
                                        *(uint8_t *)&local_168[52] = (v13 >> 5) & 1;
                                        sub_1402e5b80(17, local_1d8);
                                        v34 = *(ptr_u *)&local_271[17];
                                        goto L_b46;
                                    }
                                    v35 = *(ptr_u *)&local_271[17];
                                    local_208 = *(uint128_t *)a5;
                                    v34 = (struct s_141a4c750_41 *)sub_143342c20(a1, (void *)a3 + 32, v35, &local_208, v27, 0, (v13 & 0x20) >> 5);
                                    if (v34 != NULL) goto L_b46;
                                }
                            }
                        }
                    }
                }
            }
            if (sub_1417896e0(v12) != 0) {
                local_248 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_248, local_218);
                sub_145edac00(local_1d8, local_218);
                *(uint32_u *)&local_1d8[32] = 0x3f000000;
                sub_143342f00(local_1d8);
                sub_14068de80(local_168, 0x3fffff, 4);
                v36 = *(uint128_t *)&local_1d8[16];
                *(uint32_u *)local_168 = 0x3f800000;
                *(uint128_u *)&local_168[4] = 0;
                *(uint32_u *)&local_168[20] = 0x3f800000;
                *(uint128_u *)&local_168[24] = 0;
                *(uint64_u *)&local_168[40] = 0x3f800000;
                *(uint128_t *)&local_168[48] = v36;
                *(uint8_t *)&local_168[64] = 1;
                *(uint8_t *)&local_168[145] = *(uint8_t *)&local_168[145] | 1;
                ((struct s_1415afc70_0 * (*)(FD_ANYARGS))sub_1415afc70)(&local_68, 255, 4);
                local_68 = v12;
                ((void * (*)(FD_ANYARGS))sub_14120d460)(local_168, a3, 4);
                v37 = *(ptr_u *)&g_14abb6918;
                v38 = (uint32_t)(((uint64_t)a1 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                v39 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                *(uint32_u *)local_1f0 = v39;
                v40 = *(uint128_u *)&a3->f0x20_64;
                local_24c = v39;
                *(uint128_u *)&local_1f0[8] = v40;
                sub_1404bf2e0(local_168, &local_68);
                *(ptr_u *)local_88 = &local_24c;
                *(ptr_u *)&local_88[8] = (void *)sub_142523850;
                *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                *(ptr_u *)local_a8 = local_271;
                *(ptr_u *)&local_a8[8] = (void *)sub_140004380;
                *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_c8 = local_1f0;
                *(ptr_u *)&local_c8[8] = (void *)sub_1425238a0;
                *(ptr_u *)&local_c8[16] = (void *)sub_142523990;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                v41 = ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_141276fa0(local_168, local_c8, local_a8, local_88, local_188) != -1);
                v5 = *(ptr_u *)&local_271[1];
                goto L_b52;
            }
            v41 = 0;
            v5 = *(ptr_u *)&local_271[1];
            goto L_b52;
        }
        v42 = v14;
    } else {
        v42 = a1->f0x9c_32;
    }
    v43 = sub_1451cada0(v42);
    if (v43 == 0) {
        v41 = 0;
        goto L_b52;
    }
    v44 = (void *)(v43 + 5136);
    v45 = (struct s_1425239b0_0 *)sub_140535600(v44, (void *)a3 + 32, 0);
    if (v45 == NULL) {
        v41 = 0;
    } else {
        v34 = (struct s_141a4c750_41 *)sub_1425239b0(v45, 1, 0);
        if (v34 == NULL) {
            v41 = 0;
            goto L_b52;
        }
        if ((*(uint8_t *)a4 & 0x10) != 0) {
            if ((uint8_t)sub_14509ce30(v34, 0, 0, 0) != 0) {
                sub_1412e05c0(v34, 0);
                sub_1415267d0(v34->f0x9c_32, 1, 0);
            }
        }
        v46 = a7;
        *(ptr_u *)&local_271[1] = v5;
        if (v46 == 0) {
            sub_142523d20(v34);
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a3->f0x78_64 + 40) + 16) + 865) & 0x40) != 0) {
                v47 = (struct s_1401e3b80_0 *)sub_144dd11e0(v34->f0x9c_32);
                if (v47 != NULL) {
                    local_228 = *(uint128_t *)a5;
                    sub_1401e3b80(v47, &local_228);
                    sub_14197bed0(v47);
                }
            }
        } else {
            v48 = *(ptr_u *)&g_14abbe2e8;
            v49 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x78_64 + 40) + 16) + 864) >> 14) & 1;
            v50 = (uint32_t)(((uint64_t)v34 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_1d8 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
            *(uint8_t *)&local_1d8[4] = v49;
            v51 = *(uint128_t *)a5;
            *(ptr_u *)local_168 = local_1d8;
            *(ptr_u *)&local_168[8] = (void *)sub_142523c50;
            *(uint128_t *)&local_1d8[16] = v51;
            *(ptr_u *)&local_168[16] = (void *)sub_142523d00;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_1402e5b80(17, local_168);
        }
    L_b46:
        v52 = (struct s_141f82e80_0 *)sub_14523f870(v34->f0x9c_32);
        if (v52 == NULL) {
            v41 = 0;
            v5 = *(ptr_u *)&local_271[1];
        } else {
            sub_141f82e80(v52);
            v41 = 0;
            v5 = *(ptr_u *)&local_271[1];
        }
    }
L_b52:
    if ((*(uint8_t *)a4 & 8) == 0) {
        return v41;
    }
    sub_142ec0c50(local_168, a2, a3, 0x8c646009);
    if ((uint8_t)sub_144fc2ca0(*(uint32_u *)local_168) != 0) {
        return v41;
    }
    v53 = (uint32_t)sub_140bff3c0(a3);
    if (v53 < 1) {
        return v41;
    }
    v54 = a3->f0x54_32;
    if (v54 == -1 || v54 >= v5->f0x118_16) {
        return v41;
    }
    v55 = *(ptr_u *)(v5->f0x110_64 + ((uint64_t)v54 << 3));
    if (v55 == NULL) {
        return v41;
    }
    v56 = (struct s_141a4c750_44 *)v55->f0x28_64;
    if (v56 == NULL) {
        return v41;
    }
    v57 = v56->f0x20_32;
    v58 = sub_140d302c0(a2, v57, sub_140129260(a2), 0xa1212100);
    if (v58 == 0) {
        return v41;
    }
    local_238 = *(uint128_u *)(v58 + 32);
    sub_14114a4c0(a2, local_168, &local_238, (int64_t)v53, 0x8c646009);
    return v41;
}
