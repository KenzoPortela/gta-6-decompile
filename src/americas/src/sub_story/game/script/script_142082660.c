#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142082660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf560.h"

int32_t sub_142082660(void *a1, uint32_t a2, struct s_142082660_2 *a3, void *a4)
{
    uint128_t v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v21, v22, v23, v24, v28, v29, v35, v42, v44, v45, v52,
        v53, v54, v59, v60;
    uint32_t v3, v14, v16, v18, v19, v20, v27, v32, v34, v36, v38, v39, v40, v41, v43, v47, v49, v50,
        v51, v57, v62, v64, v65, v66, v67, v68;
    struct s_142082660_32 *v4;
    struct s_142082660_34 *v12;
    struct s_142082660_35 *v13;
    struct s_142082660_36 *v15;
    void *v17, *v25, *v48, *v55, *v58;
    struct s_142082660_37 *v26;
    struct s_1402eb290_0 *v30;
    struct s_142082660_38 *v31;
    float v33;
    struct s_142082660_39 *v37;
    struct s_142082660_40 *v46;
    struct s_142082660_41 *v56;
    struct s_1402eb290_0 *v61;
    bool v63;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    local_cc = a2;
    local_58 = v1;
    v2 = sub_140d36970(&local_58);
    local_b8 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142082660_32 *)sub_140aeb590(0, 0, &g_14abc4420);
        *(ptr_u *)a4 = v4;
        v5 = *(uint64_u *)&g_14abce178;
        if (v5 <= (uint64_t)v4 && v5 + 0x1fffff >= (uint64_t)v4) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a4 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a4 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v4 = *(ptr_u *)a4;
            }
        }
        if (v4 == NULL) {
            return 0;
        }
        v8 = sub_144fc04a0(*(uint32_u *)(local_b8 + 156));
        if (v8 == 0) {
            return v4->f0x8_32;
        }
        sub_140004b40(&g_1492c73e8);
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        local_d8 = (uint64_t)a4;
        *(uint64_u *)local_a8 = v9;
        *(uint64_u *)&local_a8[8] = v10;
        if (v9 != 0) {
            v11 = sub_14526e340(local_a8);
            if (v11 != 0) {
                v12 = (struct s_142082660_34 *)sub_144e28f80(v8);
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v15 = (struct s_142082660_36 *)sub_1451ad320(v12->f0x0_32, v12->f0x8_64, (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
                if (v15 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v4 = *(ptr_u *)local_d8;
                    return v4->f0x8_32;
                }
                v16 = v15->f0x0_32;
                v17 = (void *)v15->f0x8_64;
                v18 = v16 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = (uint64_t)(v16 & 0xfffffff) * 272;
                v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
                if (v22 == v21) {
                    sub_144d9dab0(&g_1492c73e8);
                    v4 = *(ptr_u *)local_d8;
                    return v4->f0x8_32;
                }
                v23 = v21 + 16;
                local_c8 = v23;
                v24 = v22 + 16;
                for (;;) {
                    v25 = v17 + v24;
                    v26 = *(ptr_u *)(v25 + 8);
                    if (v26 != NULL) {
                        if ((uint8_t)sub_1402eb220(*(uint32_u *)v25, local_cc, 0) != 0) {
                            v27 = v26->f0x4_32;
                            if (v27 != 0) {
                                v28 = (uint64_t)v27 << 3;
                                *(uint64_u *)local_e0 = v26->f0x8_64;
                                v29 = 0;
                                do {
                                    v30 = *(ptr_u *)(*(uint64_u *)local_e0 + v29);
                                    if (v30 == NULL) goto continue_b24;
                                    local_88 = *(uint128_t *)(local_b8 + 112);
                                    sub_144dc3790(&local_88, local_68);
                                    if ((uint8_t)sub_1402eb290(v30, local_68) == 0) goto continue_b24;
                                    v31 = *(ptr_u *)local_d8;
                                    v32 = v31->f0x8_32;
                                    if (v32 == v31->f0xc_32) {
                                        if (v32 > 31) {
                                            v33 = (float)(int64_t)(uint64_t)v32;
                                            v34 = f32_to_i64_trunc(v33 + v33);
                                            v35 = (v32 == v34) + v34;
                                        } else {
                                            v35 = 32;
                                        }
                                        v31 = (struct s_142082660_38 *)sub_140aeb590(v32, v35, v31->f0x20_64);
                                        sub_1410752f0(v31, *(uint64_u *)local_d8);
                                    }
                                    sub_140e5eee0(v31, (void *)v30 + 280);
                                    sub_1414a2360(local_d8, v31);
                                    v23 = local_c8;
                                continue_b24:
                                    v29 = v29 + 8;
                                } while (v28 != v29);
                            }
                        }
                    }
                    if (v19 == v18) {
                        v36 = v18;
                        goto continue_b32;
                    }
                    v36 = v19 + 1;
                    for (;;) {
                        if (v36 >= v18) {
                            if (v36 == v18) {
                                v36 = v18;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v36 = v36 + 1;
                    }
                continue_b32:
                    v24 = (uint64_t)(v36 >> 4) * 272 + (uint8_t)(v36 << 4) + 16;
                    if (v24 == v23) {
                        sub_144d9dab0(&g_1492c73e8);
                        v4 = *(ptr_u *)local_d8;
                        return v4->f0x8_32;
                    }
                    v19 = v36;
                }
            }
        }
        v37 = (struct s_142082660_39 *)sub_144e28f80(v8);
        v38 = v37->f0x0_32;
        local_c0 = v37->f0x8_64;
        v39 = v38 << 4;
        *(uint32_u *)local_e0 = v39;
        if (v39 == 0) {
            local_e4 = 0;
        } else {
            local_e4 = 0;
            while ((v40 = local_e4, sub_overflow_s8(0, *(uint8_t *)((v40 & 0xf) + ((uint64_t)(v40 >> 4) * 272 + local_c0))))) {
                v41 = local_e4 + 1;
                local_e4 = v41;
                if (*(uint32_u *)local_e0 == v41) {
                    local_e4 = *(uint32_u *)local_e0;
                    break;
                }
            }
        }
        v42 = (uint64_t)(v38 & 0xfffffff) * 272;
        v43 = local_e4;
        local_b0 = v42;
        v44 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4);
        if (v44 != v42) {
            local_b0 = local_b0 + 16;
            v45 = v44 + 16;
            do {
                v46 = *(ptr_u *)(local_c0 + v45 + 8);
                if (v46 != NULL) {
                    v47 = v46->f0x0_32;
                    v48 = (void *)v46->f0x8_64;
                    v49 = v47 << 4;
                    if (v49 == 0) {
                        v50 = 0;
                    } else {
                        v50 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) break;
                            v51 = v50 + 1;
                            if (v49 == v51) {
                                v50 = v49;
                                break;
                            }
                            v50 = v51;
                        }
                    }
                    v52 = (uint64_t)(v47 & 0xfffffff) * 272;
                    local_c8 = v52;
                    v53 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4);
                    if (v53 != v52) {
                        local_c8 = local_c8 + 16;
                        v54 = v53 + 16;
                        do {
                            v55 = v48 + v54;
                            v56 = *(ptr_u *)(v55 + 8);
                            if (v56 != NULL) {
                                if ((uint8_t)sub_1402eb220(*(uint32_u *)v55, local_cc, 0) != 0) {
                                    v57 = v56->f0x4_32;
                                    if (v57 != 0) {
                                        v58 = (void *)v56->f0x8_64;
                                        v59 = (uint64_t)v57 << 3;
                                        v60 = 0;
                                        do {
                                            v61 = *(ptr_u *)(v58 + v60);
                                            if (v61 == NULL) goto continue_b73;
                                            local_98 = *(uint128_t *)(local_b8 + 112);
                                            sub_144dc3790(&local_98, local_78);
                                            if ((uint8_t)sub_1402eb290(v61, local_78) != 0) {
                                                sub_145bcf560(local_d8, (void *)v61 + 280);
                                            }
                                        continue_b73:
                                            v60 = v60 + 8;
                                        } while (v59 != v60);
                                    }
                                }
                            }
                            if (v50 == v49) {
                                v62 = v49;
                                goto continue_b75;
                            }
                            v62 = v50 + 1;
                            for (;;) {
                                v63 = v62 == v49;
                                if (v62 >= v49) {
                                    if (v63) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) goto continue_b75;
                                v62 = v62 + 1;
                            }
                            v62 = v49;
                        continue_b75:
                            v54 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4) + 16;
                            v50 = v62;
                        } while (v54 != local_c8);
                    }
                }
                v64 = *(uint32_u *)local_e0;
                if (local_e4 == v64) {
                    v65 = v64;
                    goto continue_b57;
                }
                v66 = local_e4;
                for (;;) {
                    v67 = v66 + 1;
                    v68 = *(uint32_u *)local_e0;
                    if (v67 >= v68) {
                        if (v67 == v68) break;
                        v66 = v67;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v67 & 0xf) + ((uint64_t)(v67 >> 4) * 272 + local_c0)))) {
                            v65 = v67;
                            goto continue_b57;
                        }
                        v66 = v67;
                    }
                }
                v65 = *(uint32_u *)local_e0;
            continue_b57:
                local_e4 = v65;
                v45 = (uint64_t)(v65 >> 4) * 272 + (uint8_t)(v65 << 4) + 16;
            } while (v45 != local_b0);
        }
        sub_144d9dab0(&g_1492c73e8);
        v4 = *(ptr_u *)local_d8;
        v3 = v4->f0x8_32;
    }
    return v3;
}
