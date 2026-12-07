#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14183fae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/stats/stats_1410e7e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/stats/stats_141840490.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14183fae0(struct s_14183fb10_0 *a1, struct s_14183fe10_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14183fb10(a1);
    v2 = (uint8_t)sub_14183fe10(a1, a2) | (uint8_t)v1;
    return v2;
}

int32_t sub_14183fb10(struct s_14183fb10_0 *a1)
{
    void *v1, *v2, *v7;
    uint64_t v3, v6, v8, v10, v11, v12, v13, v16, v17, v21, v29;
    struct s_14183fb10_33 *v4;
    uint8_t v5;
    uint32_t v9, v20, v22, v28;
    struct s_14183fb10_34 *v14, *v18, *v19, *v30;
    struct s_14183fb10_35 *v15;
    uint128_t v23, v24, v25, v26, v27;
    uint8_t local_238[448];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];
    uint8_t local_38[16];

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = sub_144e8f430(v2, *(uint32_u *)&g_148fe0fd4);
    if (v3 == 0) {
        v3 = sub_144e8f430(v1 + 16, *(uint32_u *)&g_14999f0e4);
        if (v3 == 0) {
            return 0;
        }
    }
    v4 = (struct s_14183fb10_33 *)a1->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x138_8;
    if (v5 == 18) {
        v6 = 1928;
        v7 = *(ptr_u *)((void *)v4 + v6);
    } else if (v5 != 19) {
        v7 = NULL;
    } else {
        v8 = 2344;
        v7 = *(ptr_u *)((void *)v4 + v8);
    }
    v9 = *(uint32_u *)(v3 - 68);
    if (v7 == NULL && v9 == 0) {
        return 0;
    }
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1000);
        if (*(uint8_t *)&g_147129160 == 0) {
            v12 = 0;
            do {
                if ((uint32_t)v11 == 63) goto continue_b35;
                v13 = *(uint64_u *)(v3 + v12 - 64);
                if (v13 != 0) {
                    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v14->f0x3e8_32 = v11 + 1;
                    *(uint64_u *)((void *)v14 + ((uint64_t)(uint32_t)v11 << 3) + 488) = v13;
                    v11 = v14->f0x3e8_32;
                }
            continue_b35:
                v12 = v12 + 8;
            } while (v10 != v12);
        } else {
            v15 = *(ptr_u *)&g_147129158;
            v16 = 0;
            do {
                if ((uint32_t)v11 == 63) goto continue_b29;
                v17 = *(uint64_u *)(v3 + v16 - 64);
                if (v17 != 0 && v15->f0x0_64 != v17 && v15->f0x8_64 != v17 && v15->f0x10_64 != v17 && v15->f0x18_64 != v17 && v15->f0x20_64 != v17 && v15->f0x28_64 != v17 && v15->f0x30_64 != v17 && v15->f0x38_64 != v17 && v15->f0x40_64 != v17 && v15->f0x48_64 != v17 && v15->f0x50_64 != v17) {
                    v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v18->f0x3e8_32 = v11 + 1;
                    *(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v11 << 3) + 488) = v17;
                    v11 = v18->f0x3e8_32;
                }
            continue_b29:
                v16 = v16 + 8;
            } while (v10 != v16);
        }
    }
    __chkstk();
    *(ptr_u *)&local_38[8] = local_238;
    *(uint64_u *)local_38 = 56;
    if (v7 != NULL) {
        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        sub_1421fb7c0(v7, local_38, (void *)v19 + 488, (void *)v19 + 1000, 63);
    }
    v20 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1000);
    if (v20 != 0) {
        *(uint128_u *)&local_50[8] = 0;
        *(ptr_u *)local_50 = a1;
        v21 = sub_1410e85b0(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 488, v20, 1.0f, 1.0f, local_50);
        v22 = v21;
        if ((uint8_t)v21 == 0) {
            return v22;
        }
        v23 = *(uint128_t *)(v1 + 48);
        v24 = *(uint128_t *)(v1 + 64);
        v25 = v_fmul32x4(v_fadd32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = v_fmin_x86_32x4(u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), v_fmul32x4(v_fsub32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        local_68 = v_fadd32x4(v25, v26);
        local_78 = v_fsub32x4(v25, v26);
        v27 = sub_1410e8590(&local_78, &local_68);
        v28 = *(uint32_u *)&local_50[8];
        v29 = *(uint64_u *)local_50;
        v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v30->f0x3ec_32 = v27;
        v30->f0x3f0_32 = v28;
        v30->f0x3e0_64 = v29;
        return v22;
    }
    return 0;
}

int8_t sub_14183fe10(struct s_14183fe10_0 *a1, struct s_14183fe10_1 *a2)
{
    uint64_t v1, v5, v7, v9, v10, v17, v18, v19, v23, v27, v28, v29, v35, v38, v39, v41, v42, v45, v47,
        v56, v57, v59, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_14183fe10_33 *v2;
    uint16_t v3, v20, v24, v26, v31, v40;
    void *v4, *v11, *v13, *v16, *v43, *v44, *v48, *v49, *v50, *v53, *v55, *v58, *v61;
    uint32_t v6, v8, v15, v33, v51, v52, v54, v62;
    struct s_14183fe10_35 *v12;
    struct s_14183fe10_41 *v14;
    struct s_14183fe10_38 *v21, *v30, *v46;
    struct s_14183fe10_36 *v22;
    struct s_14183fe10_37 *v25;
    struct s_140ea5ec0_0 *v32, *v34, *v36, *v37;
    struct s_14183fe10_39 *v60;
    uint8_t local_2d8[520];
    uint8_t local_d0[72];
    uint8_t local_88[32];
    uint32_t local_68;
    uint8_t local_64[12];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0xb0_64;
    *(uint64_u *)&local_d0[16] = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14183fe10_33 *)a2->f0x50_64;
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5 + 1;
        v8 = v6 + *(uint16_u *)(*(uint64_u *)(v4 + (v5 << 3)) + 54);
        v5 = v7;
        v6 = v8;
    } while (v3 != v5);
    if (v8 == 0) {
        return 0;
    }
    v9 = ((uint64_t)a2 ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v10 = ((v9 >> 47) ^ ((uint64_t)a2 ^ v9)) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_88[24] = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
    v11 = (void *)a1->f0x20_64;
    if (v11 == NULL) {
        *(uint64_u *)&local_64[4] = 0;
    } else {
        v12 = (struct s_14183fe10_35 *)sub_144e8f430(v11 + 16, *(uint32_u *)&g_14999ed44);
        if (v12 != NULL) {
            v13 = (void *)sub_144e3bfa0(a1);
            v14 = (struct s_14183fe10_41 *)sub_144e8f430(v13, *(uint32_u *)&g_14999ed04);
            if (v14 != NULL) {
                v15 = v14->f0x8_32;
                v16 = (void *)v12->f0x30_64;
                v17 = sub_141840490(v16, v12->f0x38_16, v15);
                if ((uint16_t)v17 == 0xffff) {
                    *(uint64_u *)&local_64[4] = 0;
                } else {
                    *(uint64_u *)&local_64[4] = sub_141840480(v16, (uint16_t)v17);
                }
                v18 = (*(uint64_u *)&local_88[24] ^ v15) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ (v15 ^ v18)) * 0x9ddfea08eb382d69;
                *(uint64_u *)&local_88[24] = ((v19 >> 47) ^ v19) * 0x9ddfea08eb382d69;
                goto L_b9;
            }
        }
        *(uint64_u *)&local_64[4] = 0;
    L_b9:;
    }
    __chkstk();
    *(ptr_u *)&local_88[8] = local_2d8;
    *(uint64_u *)local_88 = 64;
    v20 = *(uint16_u *)(__clobbered_r10 + 8);
    if (v20 == 0) {
        v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        return v21->f0x400_16 != 0;
    }
    *(uint64_u *)&local_d0[40] = __clobbered_r10;
    v22 = (struct s_14183fe10_36 *)__clobbered_r10;
    v23 = 0;
    v24 = v20;
    do {
        v25 = *(ptr_u *)(v22->f0x0_64 + (v23 << 3));
        *(ptr_u *)&local_d0[24] = v25;
        v26 = v25->f0x36_16;
        *(uint64_u *)&local_d0[8] = v26;
        if (v26 == 0) goto continue_b39;
        v27 = (*(uint64_u *)&local_88[24] ^ v23) * 0x9ddfea08eb382d69;
        v28 = ((v27 >> 47) ^ (v23 ^ v27)) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_d0[32] = ((v28 >> 47) ^ v28) * 0x9ddfea08eb382d69;
        v29 = 0;
        do {
            *(uint64_u *)local_d0 = 0;
            *(uint32_u *)local_64 = 0xbf800000;
            *(uint32_u *)&local_88[4] = 0;
            local_68 = 0;
            if ((uint8_t)sub_14005bce0(a2, *(uint64_u *)&local_d0[16], 0, (uint32_t)v23, (uint32_t)v29, *(uint64_u *)&local_64[4], local_d0, &local_68, local_64, local_88) == 0) goto continue_b34;
            v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v31 = v30->f0x400_16;
            v32 = (struct s_140ea5ec0_0 *)v30->f0x3f8_64;
            if (v31 == v30->f0x402_16) {
                *(ptr_u *)&local_d0[56] = a2;
                *(uint64_u *)&local_d0[64] = v31;
                v33 = (uint32_t)v31 + 16;
                *(uint32_u *)&local_88[20] = v33;
                v34 = (struct s_140ea5ec0_0 *)sub_144d9c140(8, v33 << 5);
                if (v31 != 0) {
                    v35 = (uint32_t)*(uint64_u *)&local_d0[64] << 5;
                    v36 = v34;
                    v37 = v32;
                    do {
                        *(uint64_u *)&local_d0[48] = v35;
                        if (v36 != NULL) {
                            *(uint128_u *)v36 = 0;
                            sub_140ea5ec0(v36, v37);
                            *(uint128_u *)((void *)v36 + 16) = *(uint128_u *)((void *)v37 + 16);
                        }
                        v38 = *(uint64_u *)&local_d0[48];
                        v35 = v38 - 32;
                        v36 = (void *)v36 + 32;
                        v37 = (void *)v37 + 32;
                    } while (v38 != 32);
                }
                v39 = ((uint32_t)*(uint64_u *)&local_d0[64] << 5) + (uint64_t)v34;
                if (v34 != NULL) {
                    *(v256_u *)v39 = v256(0, 0, 0, 0);
                }
                *(v256_u *)(v39 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 256) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 352) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 416) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 448) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 480) = v256(0, 0, 0, 0);
                v40 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1026);
                if (v40 != 0) {
                    v41 = (uint32_t)v40 << 5;
                    v42 = 0;
                    do {
                        v43 = (void *)v32 + v42;
                        *(uint32_u *)(v43 + 4) = 0;
                        v44 = v43 + 8;
                        v45 = *(uint64_u *)v44;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        *(uint32_u *)v43 = 0;
                        *(uint64_u *)v44 = 0;
                        v42 = v42 + 32;
                    } while (v41 != v42);
                }
                a2 = *(ptr_u *)&local_d0[56];
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
                v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v46->f0x402_16 = *(uint32_u *)&local_88[20];
                v46->f0x3f8_64 = (uint64_t)v34;
                v47 = v46->f0x400_16;
                v32 = v34;
            } else {
                v47 = v31;
            }
            *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1024) = v47 + 1;
            v48 = (void *)v32 + ((uint32_t)(uint16_t)v47 << 5);
            v49 = v48 + 16;
            *(uint64_u *)v49 = 0;
            v50 = v48 + 4;
            *(uint32_u *)v50 = 0;
            *(uint32_u *)(v48 + 24) = local_68;
            *(uint32_u *)(v48 + 28) = *(uint32_u *)local_64;
            v51 = *(uint32_u *)&local_88[4];
            if (v51 != 0) {
                if (*(uint32_u *)v48 >= v51) {
                    v52 = 0;
                    v53 = *(ptr_u *)(v48 + 8);
                } else {
                    v53 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                    v54 = *(uint32_u *)v50;
                    if (v54 != 0) {
                        memcpy(v53, *(uint64_u *)(v48 + 8), (uint64_t)v54 << 3);
                    }
                    v55 = v48 + 8;
                    v56 = *(uint64_u *)v55;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    *(ptr_u *)v55 = v53;
                    *(uint32_u *)v48 = v51;
                    v52 = *(uint32_u *)v50;
                }
                if (v52 != v51) {
                    v57 = (uint64_t)v52 << 3;
                    v58 = v53 + v57;
                    v59 = ((uint64_t)v51 << 3) - v57;
                    do {
                        if (v58 != NULL) {
                            *(uint64_u *)v58 = 0;
                        }
                        v58 = v58 + 8;
                        v59 = v59 - 8;
                    } while (v59 != 0);
                }
            }
            v60 = *(ptr_u *)&local_d0[24];
            *(uint32_u *)v50 = v51;
            v61 = *(ptr_u *)&local_88[8];
            v62 = *(uint32_u *)&local_88[4];
            v63 = (*(uint64_u *)(*(uint64_u *)(v60->f0x8_64 + (v29 << 3)) + 48) >> 9) + v29;
            v64 = (v63 ^ *(uint64_u *)&local_d0[32]) * 0x9ddfea08eb382d69;
            v65 = ((v64 >> 47) ^ (v63 ^ v64)) * 0x9ddfea08eb382d69;
            v66 = ((v65 >> 47) ^ v65) * 0x9ddfea08eb382d69;
            if (v62 != 0) {
                v67 = (uint64_t)v62 << 3;
                v68 = 0;
                do {
                    v69 = *(uint64_u *)(v61 + v68);
                    v68 = v68 + 8;
                    v70 = (v66 ^ v69) * 0x9ddfea08eb382d69;
                    v71 = ((v70 >> 47) ^ (v69 ^ v70)) * 0x9ddfea08eb382d69;
                    v66 = ((v71 >> 47) ^ v71) * 0x9ddfea08eb382d69;
                } while (v67 != v68);
            }
            *(uint64_u *)v49 = v66;
            memcpy(*(uint64_u *)(v48 + 8), v61, (uint64_t)v62 << 3);
        continue_b34:
            v29 = v29 + 1;
        } while (v29 != *(uint64_u *)&local_d0[8]);
        v22 = *(ptr_u *)&local_d0[40];
        v24 = v22->f0x8_16;
    continue_b39:
        v23 = v23 + 1;
    } while (v23 < v24);
    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return v21->f0x400_16 != 0;
}

void *sub_141840480(void *a1, uint16_t a2)
{
    return a1 + (uint64_t)a2 * 24;
}
