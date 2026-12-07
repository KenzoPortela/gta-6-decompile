#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/audio/audio_142084880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143c32140(uint32_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_143c32140_33 *v1;
    struct s_140aeb590_16 *v2;
    uint32_t v3, v4, v13, v19, v21, v25, v28, v29, v41, v44, v45;
    uint64_t v5, v6, v8, v11, v12, v17, v23, v24, v26, v31, v34, v35, v36, v37, v39, v40, v42, v47, v49;
    void *v7, *v10, *v14, *v22, *v30, *v46;
    uint8_t v9, v32, v48;
    struct s_1451a42f0_0 *v15;
    struct s_143c32140_34 *v16;
    bool v18;
    struct s_143c32140_37 *v20;
    struct s_143c32140_39 *v27;
    uint128_t v33, v38;
    struct s_143c32140_38 *v43;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[16];
    uint32_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];

    local_e0 = a3;
    sub_140865e00(local_98, a1);
    sub_144f61f00(local_68);
    v1 = (struct s_143c32140_33 *)sub_144f61f30(*(uint32_u *)local_68);
    *(uint64_u *)local_80 = a2;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & (uint32_t)a2;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            v9 = v8 != 0;
            if (((v8 == a2) | (v8 == 0)) == 0) {
                v10 = (void *)(v5 + 16);
                for (;;) {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v4;
                    v11 = v6 << 4;
                    v7 = (void *)(v5 + v11);
                    v12 = *(uint64_u *)v7;
                    v9 = v12 != 0;
                    if (v12 == 0) break;
                    if (v12 == a2) break;
                }
            }
            if (v9 != 0) {
                v13 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v13) break;
                    v14 = (void *)(v5 + ((uint64_t)v13 << 4));
                    if (*(uint64_u *)v14 == 0) goto continue_143c32242;
                    if (v13 == v3) break;
                    v15 = *(ptr_u *)(v14 + 8);
                    if (v15 != NULL) goto L_b17;
                    v2 = NULL;
                    goto L_b47;
                continue_143c32242:
                    v13 = v13 + 1;
                }
            }
        }
        v15 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, a2);
        if (v15 == NULL) {
            v2 = NULL;
            goto L_b47;
        }
        sub_140c27880((void *)v1 + 584, local_b8, local_80);
        if (*(uint8_t *)&local_b8[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_b8 + ((uint64_t)*(uint32_u *)&local_b8[12] << 4) + 8) = v15;
        }
    L_b17:
        v16 = *(ptr_u *)&local_98[8];
        if (v16 == NULL) {
            v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v15);
            if (v2 != NULL) {
                v17 = (uint32_t)sub_145171ec0(v2);
                sub_145171ef0(v17);
            }
        } else {
            v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, v16->f0x4_32, v15);
            v18 = v2 == NULL;
            if (v18) {
                v19 = 0xffffffff;
            } else {
                v19 = (uint32_t)sub_145171ec0(v2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_dc = v19;
            if (a4 == NULL || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0 || *(uint64_u *)a4 != *(uint64_u *)&g_1498c6f20) {
                local_ec = 0xffffffff;
                local_e8 = 0;
            } else {
                local_e8 = (uint64_t)a4;
                local_ec = (uint32_t)sub_145171ec0(a4);
            }
            v20 = *(ptr_u *)&local_98[8];
            v21 = v20->f0x4_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x8_64;
                if (local_e8 != 0) {
                    v23 = (uint64_t)v21 << 2;
                    v24 = 0;
                    do {
                        v25 = *(uint32_u *)(v22 + v24);
                        v26 = (uint64_t)v25 & 0x1ffff;
                        if (v26 == 0x1ffff) goto continue_b62;
                        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                        if (v27 == NULL) goto continue_b62;
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) != v25 >> 22) goto continue_b62;
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) != v29) goto continue_b62;
                        v30 = (void *)v27->f0x0_64;
                        if (v30 == NULL) goto continue_b62;
                        v31 = (uint32_t)v26 * v27->f0x8_32;
                        v32 = local_e0;
                        local_d8 = 0;
                        if ((uint8_t)sub_142084880(v30 + v31, v32, &local_d8) == 0) goto continue_b62;
                        v33 = local_d8;
                        v34 = local_e8;
                        v35 = *(uint64_u *)&g_14abce178;
                        local_c0 = v34;
                        *(uint128_t *)local_68 = v33;
                        if (((v35 + 0x1fffff >= v34) & (v35 <= v34)) == 1) {
                            v36 = *(uint64_u *)&g_14abce1e8;
                            v37 = (uint64_t)&local_c0 - v36;
                            if (((v37 > 0xffffff) | ((uint64_t)&local_c0 < v36)) != 0) {
                                v34 = local_e8;
                            } else {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
                                v34 = local_c0;
                            }
                        }
                        v38 = *(uint128_t *)local_68;
                        *(uint64_u *)local_b8 = v34;
                        *(ptr_u *)local_80 = local_b8;
                        *(uint64_u *)&local_80[16] = 0x100000003;
                        *(ptr_u *)&local_80[8] = &local_88;
                        *(uint128_u *)&local_b8[8] = v38;
                        sub_140b7b6b0(local_80);
                        if (local_88 != 0) {
                            sub_140e5eee0(v2, &local_d8);
                        }
                    continue_b62:
                        v24 = v24 + 4;
                    } while (v23 != v24);
                } else {
                    v39 = (uint64_t)v21 << 2;
                    v40 = 0;
                    do {
                        v41 = *(uint32_u *)(v22 + v40);
                        v42 = (uint64_t)v41 & 0x1ffff;
                        if (v42 == 0x1ffff) goto continue_b40;
                        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                        if (v43 == NULL) goto continue_b40;
                        v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                        if (((v44 >> 17) & 0x3ff) != v41 >> 22) goto continue_b40;
                        v45 = v43->f0x30_32;
                        if ((v44 & v45) != v45) goto continue_b40;
                        v46 = (void *)v43->f0x0_64;
                        if (v46 == NULL) goto continue_b40;
                        v47 = (uint32_t)v42 * v43->f0x8_32;
                        v48 = local_e0;
                        local_d8 = 0;
                        if ((uint8_t)sub_142084880(v46 + v47, v48, &local_d8) != 0) {
                            sub_140e5eee0(v2, &local_d8);
                        }
                    continue_b40:
                        v40 = v40 + 4;
                    } while (v39 != v40);
                }
            }
            if (local_e8 != 0) {
                sub_145171ef0(local_ec);
            }
            if (v18) {
                v2 = NULL;
            } else {
                v49 = local_dc;
                sub_145171ef0(v49);
            }
        }
    }
L_b47:
    if (*(uint8_t *)local_98 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return (uint64_t)v2;
}
