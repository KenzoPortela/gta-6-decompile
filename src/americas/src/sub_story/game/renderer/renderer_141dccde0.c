#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf560.h"

int32_t sub_141dccde0(void *a1, uint32_t a2, struct s_141dccde0_2 *a3, void *a4)
{
    uint128_t v1;
    struct s_141dccde0_32 *v2;
    uint32_t v3, v14, v16, v18, v19, v20, v27, v32, v34, v35, v36, v37, v39, v43, v45, v46, v47, v54,
        v59, v61, v62, v63, v64, v65;
    struct s_141dccde0_33 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v21, v22, v23, v24, v29, v30, v38, v40, v41, v48, v49, v50,
        v51, v56, v57;
    struct s_141dccde0_34 *v12;
    struct s_141dccde0_35 *v13;
    struct s_141dccde0_36 *v15;
    void *v17, *v25, *v28, *v31, *v44, *v52, *v55, *v58;
    struct s_141dccde0_37 *v26;
    struct s_141dccde0_38 *v33;
    struct s_141dccde0_39 *v42;
    struct s_141dccde0_40 *v53;
    bool v60;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    local_84 = a2;
    local_58 = v1;
    v2 = (struct s_141dccde0_32 *)sub_140d36970(&local_58);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141dccde0_33 *)sub_140aeb590(0, 0, &g_14abc4420);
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
        v8 = sub_144fc04a0(v2->f0x9c_32);
        if (v8 == 0) {
            return v4->f0x8_32;
        }
        local_78 = (uint64_t)a4;
        sub_140004b40(&g_1492c73e8);
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        *(uint64_u *)local_68 = v9;
        *(uint64_u *)&local_68[8] = v10;
        if (v9 != 0) {
            v11 = sub_14526e340(local_68);
            if (v11 != 0) {
                v12 = (struct s_141dccde0_34 *)sub_144e28f80(v8);
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v15 = (struct s_141dccde0_36 *)sub_1451ad320(v12->f0x0_32, v12->f0x8_64, (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
                if (v15 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v4 = *(ptr_u *)local_78;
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
                    v4 = *(ptr_u *)local_78;
                    return v4->f0x8_32;
                }
                v23 = v21 + 16;
                v24 = v22 + 16;
                for (;;) {
                    v25 = v17 + v24;
                    v26 = *(ptr_u *)(v25 + 8);
                    if (v26 != NULL) {
                        if ((uint8_t)sub_1402eb220(*(uint32_u *)v25, local_84, 0) != 0) {
                            v27 = v26->f0x4_32;
                            if (v27 != 0) {
                                v28 = (void *)v26->f0x8_64;
                                v29 = (uint64_t)v27 << 3;
                                v30 = 0;
                                do {
                                    v31 = *(ptr_u *)(v28 + v30);
                                    if (v31 != NULL) {
                                        sub_145bcf560(local_78, v31 + 280);
                                    }
                                    v30 = v30 + 8;
                                } while (v29 != v30);
                            }
                        }
                    }
                    if (v19 == v18) {
                        v32 = v18;
                        goto continue_b28;
                    }
                    v32 = v19 + 1;
                    for (;;) {
                        if (v32 >= v18) {
                            if (v32 == v18) {
                                v32 = v18;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                        v32 = v32 + 1;
                    }
                continue_b28:
                    v24 = (uint64_t)(v32 >> 4) * 272 + (uint8_t)(v32 << 4) + 16;
                    if (v24 == v23) {
                        sub_144d9dab0(&g_1492c73e8);
                        v4 = *(ptr_u *)local_78;
                        return v4->f0x8_32;
                    }
                    v19 = v32;
                }
            }
        }
        v33 = (struct s_141dccde0_38 *)sub_144e28f80(v8);
        v34 = v33->f0x0_32;
        local_80 = v33->f0x8_64;
        v35 = v34 << 4;
        local_88 = v35;
        if (v35 == 0) {
            local_8c = 0;
        } else {
            local_8c = 0;
            while ((v36 = local_8c, sub_overflow_s8(0, *(uint8_t *)((v36 & 0xf) + ((uint64_t)(v36 >> 4) * 272 + local_80))))) {
                v37 = local_8c + 1;
                local_8c = v37;
                if (local_88 == v37) {
                    local_8c = local_88;
                    break;
                }
            }
        }
        v38 = (uint64_t)(v34 & 0xfffffff) * 272;
        v39 = local_8c;
        local_70 = v38;
        v40 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4);
        if (v40 != v38) {
            local_70 = local_70 + 16;
            v41 = v40 + 16;
            do {
                v42 = *(ptr_u *)(local_80 + v41 + 8);
                if (v42 != NULL) {
                    v43 = v42->f0x0_32;
                    v44 = (void *)v42->f0x8_64;
                    v45 = v43 << 4;
                    if (v45 == 0) {
                        v46 = 0;
                    } else {
                        v46 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                            v47 = v46 + 1;
                            if (v45 == v47) {
                                v46 = v45;
                                break;
                            }
                            v46 = v47;
                        }
                    }
                    v48 = (uint64_t)(v43 & 0xfffffff) * 272;
                    v49 = (uint64_t)(v46 >> 4) * 272 + (uint8_t)(v46 << 4);
                    if (v49 != v48) {
                        v50 = v48 + 16;
                        v51 = v49 + 16;
                        do {
                            v52 = v44 + v51;
                            v53 = *(ptr_u *)(v52 + 8);
                            if (v53 != NULL) {
                                if ((uint8_t)sub_1402eb220(*(uint32_u *)v52, local_84, 0) != 0) {
                                    v54 = v53->f0x4_32;
                                    if (v54 != 0) {
                                        v55 = (void *)v53->f0x8_64;
                                        v56 = (uint64_t)v54 << 3;
                                        v57 = 0;
                                        do {
                                            v58 = *(ptr_u *)(v55 + v57);
                                            if (v58 != NULL) {
                                                sub_145bcf560(local_78, v58 + 280);
                                            }
                                            v57 = v57 + 8;
                                        } while (v56 != v57);
                                    }
                                }
                            }
                            if (v46 == v45) {
                                v59 = v45;
                                goto continue_b70;
                            }
                            v59 = v46 + 1;
                            for (;;) {
                                v60 = v59 == v45;
                                if (v59 >= v45) {
                                    if (v60) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) goto continue_b70;
                                v59 = v59 + 1;
                            }
                            v59 = v45;
                        continue_b70:
                            v51 = (uint64_t)(v59 >> 4) * 272 + (uint8_t)(v59 << 4) + 16;
                            v46 = v59;
                        } while (v51 != v50);
                    }
                }
                v61 = local_88;
                if (local_8c == v61) {
                    v62 = v61;
                    goto continue_b53;
                }
                v63 = local_8c;
                for (;;) {
                    v64 = v63 + 1;
                    v65 = local_88;
                    if (v64 >= v65) {
                        if (v64 == v65) break;
                        v63 = v64;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v64 & 0xf) + ((uint64_t)(v64 >> 4) * 272 + local_80)))) {
                            v62 = v64;
                            goto continue_b53;
                        }
                        v63 = v64;
                    }
                }
                v62 = local_88;
            continue_b53:
                local_8c = v62;
                v41 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4) + 16;
            } while (v41 != local_70);
        }
        sub_144d9dab0(&g_1492c73e8);
        v4 = *(ptr_u *)local_78;
        v3 = v4->f0x8_32;
    }
    return v3;
}
