#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8cbc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f72f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_144f8cbc0(struct s_144f8cbc0_0 *a1, struct s_144f8cbc0_1 *a2, void *a3)
{
    struct s_144f8cbc0_32 *rdi;
    uint8_t v1, v15, v39;
    float v2, v27;
    void *v3, *v32, *v33, *v37, *v38;
    uint128_t v4, v5, v6, v7, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    struct s_1400f70b0_0 *v8;
    int32_t v9, v29;
    uint64_t v10, v11, v13, v30, v31, v34, v35, v36, v51;
    struct s_144f8cbc0_32 *v12;
    struct s_144f8cbc0_33 *v14;
    struct s_144f8cbc0_35 *v16;
    struct s_1400f70b0_0 *v28;
    struct s_144f8cbc0_38 *v40;
    uint8_t local_468[48];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_228[320];

    if (a2 != NULL) {
        v1 = a2->f0x1dc_32 == 1;
    } else {
        v1 = 0;
    }
    v2 = a1->f0x5b8_f32;
    v3 = (void *)a1 + 1424;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)(a3 + 32);
    v7 = *(uint128_t *)(a3 + 48);
    v8 = *(ptr_u *)&g_14a9ec940;
    local_378 = *(uint128_t *)v3;
    v9 = (uint32_t)sub_144f8d270(v8, &local_378, v2 + v2, local_228, 20, 0);
    if (v9 > 0) {
        v10 = (uint64_t)(uint32_t)v9 << 4;
        if (v1 == 0) {
            v11 = 0;
            for (;;) {
                v12 = (struct s_144f8cbc0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_468 + v11 + 576) - 1780));
                if (v12 != NULL) {
                    if ((uint8_t)sub_145044990(v12->f0x9c_32) != 0 || (v12->f0xb4_32 & 0x3e) == 24) {
                        rdi = v12;
                    } else if ((uint8_t)sub_1400f72f0(a1, v12) == 0) {
                        rdi = v12;
                    } else {
                        if (v12->f0x30_8 != 2) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            v13 = 0;
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                        if (((uint32_t)a1->f0x10_64 & 0x4000000) == 0) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            v13 = 0;
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                        if (*(uint8_t *)(sub_144f855e0(v12->f0x9c_32) + 480) != 12) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            v13 = 0;
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                        rdi = v12;
                    }
                }
                v11 = v11 + 16;
                if (v10 == v11) break;
            }
        } else {
            rdi = NULL;
            for (;;) {
                v14 = (struct s_144f8cbc0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_468 + (uint64_t)rdi + 576) - 1780));
                if (v14 != NULL) {
                    if ((uint8_t)sub_145044990(v14->f0x9c_32) == 0 && (v14->f0xb4_32 & 0x3e) != 24) {
                        if ((uint8_t)sub_1400f72f0(a1, v14) != 0) {
                            v15 = v14->f0x30_8;
                            if (v15 != 2 || ((uint32_t)a1->f0x10_64 & 0x4000000) == 0) {
                                if (v15 == 3) goto L_b11;
                                if (v15 != 2) goto L_b56;
                            } else if (*(uint8_t *)(sub_144f855e0(v14->f0x9c_32) + 480) == 12) goto L_b11;
                            v16 = (struct s_144f8cbc0_35 *)sub_144f855e0(v14->f0x9c_32);
                            if (v16 != NULL) {
                                if (v16->f0x1e0_8 == 12) goto L_b11;
                            }
                        L_b56:
                            local_3a8 = *(uint128_t *)((void *)v14 + 112);
                            sub_144dc3790(&local_3a8, &local_368);
                            v17 = v_fsub32x4(local_368, v7);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
                            v19 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
                            v20 = v_shuffle32x4(v_fmul32x4(v6, v17), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
                            v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
                            v24 = insert128(0x3f000000, as_u32(0.5f * a1->f0x5b4_f32), 0, 32);
                            v25 = v_shuffle32x4(v24, v24, -1, 4, -1, -1);
                            v26 = pshufb(insert128(0x3f000000, as_u32(0.5f * a1->f0x5b0_f32), 0, 32), u128(0x302010003020100, 0x8080808003020100));
                            local_3b8 = v_fsub32x4(v25, v26);
                            local_3c8 = v_fsub32x4(v23, v26);
                            if ((uint8_t)sub_14100a170(&local_3b8, &local_3c8) == 0) {
                                local_3e8 = v_fsub32x4(v23, v25);
                                local_3d8 = v_fadd32x4(v26, v25) ^ u128(0x8000000080000000, 0x8000000080000000);
                                if ((uint8_t)sub_14100a170(&local_3d8, &local_3e8) == 0) {
                                    sub_1409ea8b0(a1, 0x3a98, 150, 1);
                                    v13 = 0;
                                    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                                }
                            }
                        }
                    }
                }
            L_b11:
                rdi = (void *)rdi + 16;
                if (v10 == (uint64_t)rdi) break;
            }
        }
    }
    v27 = a1->f0x5b8_f32;
    v28 = *(ptr_u *)&g_14ab72e08;
    local_388 = *(uint128_t *)v3;
    v29 = (uint32_t)sub_144f8d270(v28, &local_388, v27 + v27, &local_368, 20, 0);
    if (v29 <= 0) {
        v13 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
    }
    if (v1 == 0) {
        v30 = (uint64_t)&local_368;
        v31 = 1;
        v13 = 0;
        for (;;) {
            v32 = (void *)(*(uint64_u *)(*(uint64_u *)v30 - 32) & 0xfffffffffffffff0);
            if (v32 != NULL) {
                v33 = v32 + 156;
                if ((uint8_t)sub_144e59120(*(uint32_u *)v33) == 0) {
                    if ((uint8_t)sub_1400f72f0(a1, v32) != 0) {
                        if (*(uint8_t *)(v32 + 48) != 2) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                        if (((uint32_t)a1->f0x10_64 & 0x4000000) == 0) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                        if (*(uint8_t *)(sub_144f855e0(*(uint32_u *)v33) + 480) != 12) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                    }
                }
            }
            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(v31 >= (uint32_t)v29);
            v34 = v31 + 1;
            v30 = v30 + 16;
            if (v31 == (uint32_t)v29) {
                return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
            }
            v31 = v34;
        }
    }
    v35 = (uint64_t)&local_368;
    v36 = 1;
    v13 = 0;
    for (;;) {
        v37 = (void *)(*(uint64_u *)(*(uint64_u *)v35 - 32) & 0xfffffffffffffff0);
        if (v37 != NULL) {
            v38 = v37 + 156;
            if ((uint8_t)sub_144e59120(*(uint32_u *)v38) == 0) {
                if ((uint8_t)sub_1400f72f0(a1, v37) != 0) {
                    v39 = *(uint8_t *)(v37 + 48);
                    if (v39 != 2 || ((uint32_t)a1->f0x10_64 & 0x4000000) == 0) {
                        if (v39 == 3) goto L_b43;
                        if (v39 != 2) goto L_b40;
                    } else if (*(uint8_t *)(sub_144f855e0(*(uint32_u *)v38) + 480) == 12) goto L_b43;
                    v40 = (struct s_144f8cbc0_38 *)sub_144f855e0(*(uint32_u *)v38);
                    if (v40 != NULL && v40->f0x1e0_8 == 12) goto L_b43;
                L_b40:
                    local_3f8 = *(uint128_t *)(v37 + 112);
                    sub_144dc3790(&local_3f8, &local_398);
                    v41 = v_fsub32x4(local_398, v7);
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v4), 0, 0, 1, 2, 7);
                    v43 = v_shuffle32x4(v_fmul32x4(v41, v5), 0, 0, 1, 2, 7);
                    v44 = v_shuffle32x4(v_fmul32x4(v6, v41), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                    v48 = insert128(0x3f000000, as_u32(0.5f * a1->f0x5b4_f32), 0, 32);
                    v49 = v_shuffle32x4(v48, v48, -1, 4, -1, -1);
                    v50 = pshufb(insert128(0x3f000000, as_u32(0.5f * a1->f0x5b0_f32), 0, 32), u128(0x302010003020100, 0x8080808003020100));
                    local_408 = v_fsub32x4(v49, v50);
                    local_418 = v_fsub32x4(v47, v50);
                    if ((uint8_t)sub_14100a170(&local_408, &local_418) == 0) {
                        local_438 = v_fsub32x4(v47, v49);
                        local_428 = v_fadd32x4(v50, v49) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if ((uint8_t)sub_14100a170(&local_428, &local_438) == 0) {
                            sub_1409ea8b0(a1, 0x3a98, 150, 1);
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
                        }
                    }
                }
            }
        }
    L_b43:
        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(v36 >= (uint32_t)v29);
        v51 = v36 + 1;
        v35 = v35 + 16;
        if (v36 == (uint32_t)v29) {
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
        }
        v36 = v51;
    }
}
