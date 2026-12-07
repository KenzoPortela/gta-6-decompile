#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_142d60f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1455b72d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecab70.h"

struct s_140a4d440_16 *sub_140a4d440(struct s_140a4d440_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v13, v33, v38, v44, v46, v48, v50, v51, v58, v60, v62;
    uint64_t v2, v11, v12, v16, v17, v24, v27, v28, v30, v40, v42, v47, v49, v53, v57;
    struct s_140a4d440_16 *v3;
    bool v6, v39, v59, v64, v68;
    struct s_140a4d440_32 *v7;
    uint16_t v8, v26, v34, v36, v55;
    struct s_140a4d440_33 *v9, *v10, *v14, *v35;
    void *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v29, *v43, *v54;
    int32_t v31;
    struct s_140a4d440_34 *v32;
    struct s_140a4d440_35 *v37, *v41, *v52, *v56;
    uint128_t v45;
    int64_t v61, v63, v65, v66, v67;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[16];

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140a4d440_16 *)sub_142d60f30(a2);
    if (v3 == NULL) {
        return v3;
    }
    local_94 = a4;
    *(uint64_u *)&local_88[8] = v2;
    v4 = a1->f0x38_32;
    local_90 = (uint64_t)a1;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&a1->f0x38_32, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_140a4d440_32 *)local_90;
            v8 = v7->f0x30_16;
            v9 = (struct s_140a4d440_33 *)v7->f0x28_64;
            if (v8 != 0) {
                v10 = v9;
                v11 = v8;
                do {
                    if (v10->f0x0_64 == (uint64_t)v3) goto L_b41;
                    v10 = (void *)v10 + 64;
                    v11 = v11 - 1;
                } while (v11 != 0);
            }
            if (v8 != v7->f0x32_16) {
                v12 = v8;
            } else {
                v13 = (uint64_t)v8 + 16;
                v14 = (struct s_140a4d440_33 *)sub_144d9c140(8, v13 << 6);
                if (v8 != 0) {
                    v7 = (struct s_140a4d440_32 *)local_90;
                    v15 = (void *)v9 + 56;
                    v16 = (uint32_t)v8 << 6;
                    v17 = 0;
                    for (;;) {
                        v18 = (void *)v14 + v17;
                        if (v18 != NULL) {
                            v19 = v15 + v17;
                            *(v256_u *)v18 = *(v256_u *)(v19 - 56);
                            v20 = v19 - 24;
                            *(uint8_t *)(v18 + 32) = *(uint8_t *)v20;
                            v21 = v19 - 16;
                            *(uint64_u *)(v18 + 40) = *(uint64_u *)v21;
                            v22 = v19 - 8;
                            *(uint32_u *)(v18 + 48) = *(uint32_u *)v22;
                            *(uint64_u *)v21 = 0;
                            *(uint32_u *)v22 = 0;
                            *(uint8_t *)v20 = 1;
                            *(uint8_t *)(v18 + 56) = *(uint8_t *)v19;
                        }
                        v17 = v17 + 64;
                        if (v16 == v17) break;
                    }
                }
                v23 = (void *)v14 + ((uint32_t)v8 << 6);
                v24 = 0;
                do {
                    v25 = v23 + v24;
                    if (v25 != NULL) {
                        *(uint32_u *)(v25 + 16) = 0;
                        *(uint128_u *)v25 = 0;
                        *(uint64_u *)(v25 + 20) = 2000;
                        *(uint32_u *)(v25 + 28) = 0;
                        *(uint64_u *)(v25 + 40) = 0;
                        *(uint32_u *)(v25 + 48) = 0;
                        *(uint8_t *)(v25 + 32) = 1;
                        *(uint8_t *)(v25 + 56) = 1;
                    }
                    v24 = v24 + 64;
                } while (v24 != 1024);
                v26 = v7->f0x32_16;
                if (v26 != 0) {
                    v27 = (uint32_t)v26 << 6;
                    v28 = 0;
                    do {
                        v29 = (void *)v9 + v28;
                        if (*(uint16_u *)(v29 + 50) == 0) goto continue_b31;
                        v30 = *(uint64_u *)(v29 + 40);
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                    continue_b31:
                        v28 = v28 + 64;
                    } while (v27 != v28);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                v7 = (struct s_140a4d440_32 *)local_90;
                v7->f0x32_16 = v13;
                v7->f0x28_64 = (uint64_t)v14;
                v12 = v7->f0x30_16;
                v9 = v14;
            }
            v7->f0x30_16 = v12 + 1;
            v7->f0x348_8 = 1;
            v10 = (void *)v9 + ((uint32_t)(uint16_t)v12 << 6);
        L_b41:
            v10->f0x0_64 = (uint64_t)v3;
            v31 = local_94;
            v32 = *(ptr_u *)&local_88[8];
            v33 = *(uint32_u *)&g_14abbef40;
            v10->f0x10_32 = v33;
            v10->f0x14_32 = v31;
            v10->f0x8_f32 = f32_max_x86(a3, v10->f0x8_f32);
            if (v32 == NULL) {
                v34 = v7->f0x30_16;
                v35 = (struct s_140a4d440_33 *)v7->f0x28_64;
                sub_1455b72d0(v35, (void *)v35 + ((uint32_t)v34 << 6), v34, sub_145ecab70);
                return sub_140465670((void *)a1 + 56);
            }
            v36 = v10->f0x30_16;
            v37 = (struct s_140a4d440_35 *)v10->f0x28_64;
            v38 = v31 > 0 ? v33 + v31 : 0;
            v39 = v36 == 0;
            if (!v39) {
                v40 = v36;
                v41 = v37;
                do {
                    v42 = v40 >> 1;
                    v43 = (void *)v41 + (v42 << 6);
                    v44 = *(uint32_u *)v43;
                    v40 = v44 >= v1 ? v42 : ~v42 + v40;
                    v41 = (struct s_140a4d440_35 *)(v44 < v1 ? (uint64_t)v43 + 64 : (uint64_t)v41);
                } while ((int64_t)v40 > 0);
                if ((uint64_t)v41 != ((uint32_t)v36 << 6) + (uint64_t)v37 && v41->f0x0_32 == v1) {
                    *(v256_u *)((void *)v41 + 16) = *(v256_u *)v32;
                    v41->f0x34_32 = v38;
                    v34 = v7->f0x30_16;
                    v35 = (struct s_140a4d440_33 *)v7->f0x28_64;
                    sub_1455b72d0(v35, (void *)v35 + ((uint32_t)v34 << 6), v34, sub_145ecab70);
                    return sub_140465670((void *)a1 + 56);
                }
            }
            v45 = *(uint128_t *)v32;
            v46 = v32->f0x14_32;
            v47 = v32->f0x18_64;
            v48 = v32->f0x10_32;
            v10->f0x20_8 = 0;
            if (v36 != v10->f0x32_16) {
                v49 = v36;
                v50 = v48;
            } else {
                v51 = (uint64_t)v36 + 16;
                *(uint32_u *)&local_88[8] = v48;
                local_94 = v51;
                v52 = (struct s_140a4d440_35 *)sub_144d9c140(16, v51 << 6);
                if (!v39) {
                    memcpy(v52, v37, (uint32_t)v36 << 6);
                }
                v53 = ((uint32_t)v36 << 6) + (uint64_t)v52;
                if (v52 != NULL) {
                    *(uint128_t *)(v53 + 16) = 0;
                    *(uint64_u *)(v53 + 32) = 0x412000000001ffff;
                    *(uint128_u *)(v53 + 40) = 0;
                    *(uint64_u *)(v53 + 56) = 0;
                }
                *(uint128_t *)(v53 + 80) = 0;
                *(uint64_u *)(v53 + 96) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 104) = 0;
                *(uint64_u *)(v53 + 120) = 0;
                *(uint128_t *)(v53 + 144) = 0;
                *(uint64_u *)(v53 + 160) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 168) = 0;
                *(uint64_u *)(v53 + 184) = 0;
                *(uint128_t *)(v53 + 208) = 0;
                *(uint64_u *)(v53 + 224) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 232) = 0;
                *(uint64_u *)(v53 + 248) = 0;
                *(uint128_t *)(v53 + 272) = 0;
                *(uint64_u *)(v53 + 288) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 296) = 0;
                *(uint64_u *)(v53 + 312) = 0;
                *(uint128_t *)(v53 + 336) = 0;
                *(uint64_u *)(v53 + 352) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 376) = 0;
                *(uint128_u *)(v53 + 360) = 0;
                *(uint128_t *)(v53 + 400) = 0;
                *(uint64_u *)(v53 + 416) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 424) = 0;
                *(uint64_u *)(v53 + 440) = 0;
                *(uint128_t *)(v53 + 464) = 0;
                *(uint64_u *)(v53 + 480) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 488) = 0;
                *(uint64_u *)(v53 + 504) = 0;
                *(uint128_t *)(v53 + 528) = 0;
                *(uint64_u *)(v53 + 544) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 552) = 0;
                *(uint64_u *)(v53 + 568) = 0;
                *(uint128_t *)(v53 + 592) = 0;
                *(uint64_u *)(v53 + 608) = 0x412000000001ffff;
                *(uint128_u *)(v53 + 616) = 0;
                *(uint64_u *)(v53 + 632) = 0;
                *(uint128_t *)(v53 + 656) = 0;
                *(uint64_u *)(v53 + 672) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 696) = 0;
                *(uint128_u *)(v53 + 680) = 0;
                *(uint128_t *)(v53 + 720) = 0;
                *(uint64_u *)(v53 + 736) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 760) = 0;
                *(uint128_u *)(v53 + 744) = 0;
                *(uint128_t *)(v53 + 784) = 0;
                *(uint64_u *)(v53 + 800) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 824) = 0;
                *(uint128_u *)(v53 + 808) = 0;
                *(uint128_t *)(v53 + 848) = 0;
                *(uint64_u *)(v53 + 864) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 888) = 0;
                *(uint128_u *)(v53 + 872) = 0;
                *(uint128_t *)(v53 + 912) = 0;
                *(uint64_u *)(v53 + 928) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 952) = 0;
                *(uint128_u *)(v53 + 936) = 0;
                *(uint128_t *)(v53 + 976) = 0;
                *(uint64_u *)(v53 + 992) = 0x412000000001ffff;
                *(uint64_u *)(v53 + 1016) = 0;
                *(uint128_u *)(v53 + 1000) = 0;
                if (v37 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 0);
                }
                v7 = (struct s_140a4d440_32 *)local_90;
                v50 = *(uint32_u *)&local_88[8];
                v10->f0x32_16 = local_94;
                v10->f0x28_64 = (uint64_t)v52;
                v49 = v10->f0x30_16;
                v37 = v52;
            }
            v10->f0x30_16 = v49 + 1;
            v54 = (void *)v37 + ((uint32_t)(uint16_t)v49 << 6);
            *(uint32_u *)v54 = v1;
            *(uint128_t *)(v54 + 16) = v45;
            *(uint32_u *)(v54 + 32) = v50;
            *(uint32_u *)(v54 + 36) = v46;
            *(uint64_u *)(v54 + 40) = v47;
            *(uint32_u *)(v54 + 48) = 0;
            *(uint32_u *)(v54 + 52) = v38;
            *(uint64_u *)(v54 + 56) = 0;
            if (v10->f0x20_8 == 0) {
                v55 = v10->f0x30_16;
                if (v55 != 0) {
                    v56 = (struct s_140a4d440_35 *)v10->f0x28_64;
                    sub_145234d50(v56, (void *)v56 + ((uint32_t)v55 << 6), v55);
                }
                v10->f0x20_8 = 1;
            }
            if (v3->f0x37_8 == 1) {
                v7->f0x349_8 = 1;
            }
            v34 = v7->f0x30_16;
            v35 = (struct s_140a4d440_33 *)v7->f0x28_64;
            sub_1455b72d0(v35, (void *)v35 + ((uint32_t)v34 << 6), v34, sub_145ecab70);
            return sub_140465670((void *)a1 + 56);
        }
        v57 = v4;
        v58 = atomic_cas32((uint64_t)&a1->f0x38_32, v4, v4 + 0x10000);
        v59 = v4 == v58;
        if (v4 != v58) {
            v4 = v59 ? v57 : (uint64_t)v58;
            continue;
        }
        v60 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v60 != 0) {
            v61 = a1->f0x48_64;
            v62 = v60;
            for (;;) {
                if (v61 < 4294967296) {
                    pause();
                    v61 = a1->f0x48_64;
                } else {
                    v63 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                    v64 = v61 == v63;
                    v65 = v64 ? v61 : v63;
                    if (v61 == v65) goto L_b18;
                    v61 = v65;
                }
                if (v62 == 1) break;
                v62 = v62 - 1;
            }
        }
        v66 = a1->f0x48_64;
        do {
            *(uint64_u *)local_88 = v66;
            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, local_88) != 0) goto L_b18;
            }
            v67 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
            v68 = v66 == v67;
            v66 = v68 ? v66 : v67;
        } while (*(uint64_u *)local_88 != (uint64_t)v66);
    L_b18:
        v4 = v57;
    }
}
