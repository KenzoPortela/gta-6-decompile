#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/audio/audio_140327cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/peds/peds_1407ba430.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/task/ai_14139dd40.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/peds/peds_142009110.h"
#include "americas/src/sub_story/game/peds/peds_142274360.h"
#include "americas/src/sub_story/game/peds/peds_1422744b0.h"
#include "americas/src/sub_story/game/system/system_14266ae50.h"
#include "americas/src/sub_story/game/scene/scene_142762c10.h"
#include "americas/src/sub_story/game/camera/camera_142f6e3a0.h"
#include "americas/src/sub_story/game/peds/peds_144488730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_145038340.h"
#include "americas/src/sub_story/game/network/network_1455c4810.h"
#include "americas/src/sub_story/game/audio/audio_145ea7f90.h"

void sub_141089140(uint64_t a1, struct s_141089140_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v17, v20, v21, v22, v25, v26, v29, v30, v31, v32, v43, v44, v45, v46;
    int32_t v3;
    struct s_141089140_33 *v4;
    uint8_t v5, v18;
    struct s_141089140_34 *v7;
    uint128_t v8, v9, v10, v11, v36, v37;
    uint16_t v12, v38;
    uint64_t v13, v16, v23, v27, v39, v42, v47;
    void *v14, *v15, *v19, *v24, *v33, *v34, *v40, *v41;
    struct s_141089140_35 *v28;
    float v35;
    uint8_t local_898[112];
    uint8_t local_828[32];
    uint8_t local_808[16];
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint8_t local_7b8[1840];

    if (((uint8_t)a3 & 0x78) != 0 && *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 429) == 1) {
        a2->f0x8_16 = 0;
    }
    if (((uint8_t)a3 & 1) == 0) {
        v1 = a3;
    } else {
        *(uint16_u *)&local_898[46] = a3;
        v2 = (uint32_t)sub_140327cf0(local_7b8);
        v3 = 0;
        while (v2 != (uint32_t)v3) {
            v4 = *(ptr_u *)(local_898 + ((int64_t)v3 << 3) + 224);
            if (v4 == NULL) goto continue_b24;
            v5 = v4->f0x30_8;
            if (v5 == 4) {
                if ((v4->f0xec_8 & 0x20) != 0) goto continue_b24;
            } else if (v5 == 3) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) goto continue_b24;
            } else if (v5 == 2) {
                v6 = v4->f0x9c_32;
                if ((uint8_t)sub_144dd0a60(v6) != 0) {
                    if ((uint8_t)sub_1407ba480(v6) == 0) {
                        v7 = (struct s_141089140_34 *)sub_144da0df0(v6);
                        if (v7 == NULL) goto continue_b24;
                        if ((v7->f0x11_8 & 0x40) == 0) goto continue_b24;
                    }
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 105))(v4)   == 0 || (v4->f0x36_8 & 6) != 0) goto continue_b24;
            VCALL(v4, 106)(v4, local_808);
            v8 = *(uint128_t *)local_808;
            v9 = *(uint32_u *)&local_808[12];
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            local_7e8 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_7e8, &local_7c8);
            v11 = v_shuffle32x4(v8, local_7c8, 4, 5, 6, 3);
            *(uint128_t *)&local_898[48] = v_fsub32x4(v11, v10);
            *(uint128_t *)&local_898[64] = v_fadd32x4(v10, v11);
            *(uint128_t *)local_828 = 0;
            *(uint32_u *)&local_828[16] = 0;
            *(uint64_u *)&local_828[20] = 0x100000004;
            *(uint8_t *)&local_828[28] = 1;
            v12 = a2->f0x8_16;
            if (v12 != a2->f0xa_16) {
                v13 = v12;
            } else {
                sub_141089770(a2, (uint64_t)v12 + 16, v12);
                v13 = a2->f0x8_16;
            }
            v14 = (void *)a2->f0x0_64;
            a2->f0x8_16 = v13 + 1;
            v15 = v14 + ((uint32_t)((uint64_t)(uint16_t)v13 * 3) << 5);
            *(uint128_t *)v15 = *(uint128_t *)&local_898[48];
            *(uint128_t *)(v15 + 16) = *(uint128_t *)&local_898[64];
            *(v256_u *)(v15 + 32) = *(v256_u *)&local_898[80];
            sub_14139e130(v15 + 64, local_828);
            *(uint128_t *)(v15 + 80) = *(uint128_t *)&local_828[16];
            *(uint32_u *)&local_828[4] = 0;
            v16 = *(uint64_u *)&local_828[8];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b24:
            v17 = v3 + 1;
            v3 = v17;
        }
        v18 = *(uint16_u *)&local_898[46];
        sub_142274360(a2, v18);
        sub_145038340(a2, v18);
        sub_1455c4810(a2, v18);
        sub_140958bc0(a2, v18);
        sub_142009110(a2, v18);
        sub_1422744b0(a2, v18);
        sub_142f6e3a0(a2, v18);
        sub_140004b40(&g_147455708);
        v19 = *(ptr_u *)&g_147455730;
        v20 = *(uint32_u *)&g_147455728 << 4;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) break;
                v22 = v21 + 1;
                if (v20 == v22) {
                    v21 = v20;
                    break;
                }
                v21 = v22;
            }
        }
        v23 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2);
        if (v23 != (uint64_t)v20 * 5) {
            v24 = v19 + (v23 + 16);
            v25 = v20;
            do {
                v26 = *(uint32_u *)v24;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        v30 = (v29 >> 17) & 0x3ff;
                        if (v30 == v26 >> 22) {
                            v31 = v28->f0x30_32;
                            v32 = v29 & v31;
                            if (v32 == v31) {
                                v33 = (void *)v28->f0x0_64;
                                if (v33 != NULL) {
                                    v34 = v33 + (uint32_t)v27 * v28->f0x8_32;
                                    v35 = f32_max_x86(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v34, 66))(v34, v32, v30)) + 5.0f, 10.0f);
                                    local_7f8 = *(uint128_t *)(v34 + 112);
                                    sub_144dc3790(&local_7f8, &local_7d8);
                                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                                    v37 = v_shuffle32x4(v36, local_7d8, 4, 5, 6, 3);
                                    *(uint128_t *)&local_898[48] = v_fsub32x4(v37, v36);
                                    *(uint128_t *)&local_898[64] = v_fadd32x4(v36, v37);
                                    *(uint128_t *)local_828 = 0;
                                    *(uint32_u *)&local_828[16] = 0;
                                    *(uint64_u *)&local_828[20] = 0x10000000e;
                                    *(uint8_t *)&local_828[28] = 1;
                                    v38 = a2->f0x8_16;
                                    if (v38 != a2->f0xa_16) {
                                        v39 = v38;
                                    } else {
                                        sub_141089770(a2, (uint64_t)v38 + 16, v38);
                                        v39 = a2->f0x8_16;
                                    }
                                    v40 = (void *)a2->f0x0_64;
                                    a2->f0x8_16 = v39 + 1;
                                    v41 = v40 + ((uint32_t)((uint64_t)(uint16_t)v39 * 3) << 5);
                                    *(uint128_t *)v41 = *(uint128_t *)&local_898[48];
                                    *(uint128_t *)(v41 + 16) = *(uint128_t *)&local_898[64];
                                    *(v256_u *)(v41 + 32) = *(v256_u *)&local_898[80];
                                    sub_14139e130(v41 + 64, local_828);
                                    *(uint128_t *)(v41 + 80) = *(uint128_t *)&local_828[16];
                                    *(uint32_u *)&local_828[4] = 0;
                                    v42 = *(uint64_u *)&local_828[8];
                                    if (v42 != 0) {
                                        sub_144d9c130(v42);
                                    }
                                    if (v21 == v25) {
                                        v25 = v21;
                                        goto continue_b51;
                                    }
                                    for (;;) {
                                        v43 = v21 + 1;
                                        if (v43 >= v25) {
                                            if (v43 == v25) break;
                                            v21 = v43;
                                        } else {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v43 >> 4) * 80 + (v43 & 0xf)))) {
                                                v21 = v43;
                                                goto continue_b51;
                                            }
                                            v21 = v43;
                                        }
                                    }
                                    v21 = v25;
                                    goto continue_b51;
                                }
                            }
                        }
                    }
                }
                if (v21 != v25) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) break;
                        v44 = v21 + 1;
                        if (v25 == v44) {
                            v21 = v25;
                            break;
                        }
                        v21 = v44;
                    }
                }
                sub_145ea7f90(v21);
                v19 = *(ptr_u *)&g_147455730;
                v45 = *(uint32_u *)&g_147455728 << 4;
                if (v21 == v45) {
                    v25 = v21;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) {
                            v25 = v45;
                            break;
                        }
                        v46 = v21 + 1;
                        if (v45 == v46) {
                            v25 = v45;
                            v21 = v25;
                            break;
                        }
                        v21 = v46;
                    }
                }
            continue_b51:
                v47 = (uint64_t)(v21 >> 4) * 80 + (uint64_t)v19 + ((uint64_t)(v21 & 0xf) << 2);
                v24 = (void *)(v47 + 16);
            } while (v47 != (uint64_t)(*(uint32_u *)&g_147455728 & 0xfffffff) * 80 + *(uint64_u *)&g_147455730);
        }
        sub_144d9dab0(&g_147455708);
        v1 = *(uint16_u *)&local_898[46];
    }
    sub_14266ae50(a2, v1);
    sub_14139dd40(a2, (uint8_t)v1);
    sub_142762c10(a2, (uint8_t)v1);
    sub_140369980(a2, (uint16_t)v1);
    sub_144488730(a2, (uint8_t)v1);
    return;
}
