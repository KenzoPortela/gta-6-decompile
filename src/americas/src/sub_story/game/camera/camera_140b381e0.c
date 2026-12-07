#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/script/script_143101fb0.h"
#include "americas/src/sub_story/game/script/script_143102170.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"

void sub_140b381e0(struct s_140b381e0_0 *a1, struct s_140b381e0_1 *a2, struct s_143100960_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v12, v13, v15, v20, v27, v28, v29, v32;
    struct s_140b381e0_32 *v2;
    int32_t v3, v6, v11, v22;
    struct s_14506cdc0_0 *v5;
    struct s_140b381e0_34 *v7;
    bool v8;
    uint8_t v9;
    struct s_143102170_0 *v10;
    struct s_140b381e0_35 *v14;
    void *v16, *v17, *v23, *v24, *v31, *v33;
    uint64_t v18, v19, v25, v26, v34;
    struct s_140b381e0_36 *v21;
    struct s_140b381e0_37 *v30;
    uint8_t local_70[16];
    uint8_t local_58[8];
    uint32_t local_4c;
    uint128_t local_48;

    if (a4 != 0) {
        sub_145155d60(a2);
    }
    v1 = a1->f0x4_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_140b381e0_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        v3 = a1->f0x10_32;
        if (v3 < 0) {
            *(uint32_u *)local_58 = v3;
            v4 = a1->f0xc_32;
            v2 = NULL;
            goto L_b20;
        }
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v3 << 3));
        if (v5 == NULL) {
            *(uint32_u *)local_58 = v3;
            v4 = a1->f0xc_32;
        } else {
            v6 = a1->f0x14_32;
            if (v6 < 0) {
                *(uint32_u *)local_58 = v3;
                v4 = a1->f0xc_32;
            } else {
                *(uint64_u *)local_58 = 0;
                if ((uint8_t)sub_14506cdc0(v5, v1, (uint32_t)v6, local_58) == 0) {
                    return;
                }
                v2 = *(ptr_u *)local_58;
                *(uint32_u *)local_58 = a1->f0x10_32;
                v4 = a1->f0xc_32;
                if (v2 != NULL) goto L_b5;
            }
        }
        v2 = NULL;
        goto L_b20;
    }
    *(uint32_u *)local_58 = a1->f0x10_32;
    v4 = a1->f0xc_32;
L_b5:
    if (v2->f0x70_8 == 0 && (v2->f0x24_32 != 0 || v2->f0x38_16 != 0 || v2->f0x54_32 != 0 || v2->f0x44_32 != 0 || v2->f0x64_32 != 0)) {
        sub_143101380(a1, a2, v2, a1->f0x38_64);
        goto L_b31;
    }
L_b20:
    if (v4 == 0x4000) {
        v4 = (uint32_t)sub_143101fb0(a1, local_58);
    }
    local_48 = *(uint128_t *)((void *)a1 + 32);
    v7 = (struct s_140b381e0_34 *)sub_14522f1a0(a1->f0x60_32, a1->f0x6c_8, &local_48);
    v8 = v7 == NULL;
    if (v8) {
        v9 = 1;
    } else {
        v9 = v7->f0x8_8 ^ 1;
    }
    v10 = (struct s_143102170_0 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v4);
    if (v10 != NULL && v9 != 0) {
        v11 = *(uint32_u *)local_58;
        if (v11 >= 0) {
            sub_143102170(v10, a1, (uint32_t)v11, a3, v2, v7, a2);
            goto L_b31;
        }
    }
    if (!v8) {
        *(uint128_u *)local_70 = 0;
        sub_143100960(a1, 0, a3 != NULL ? (uint64_t)a3 : (uint64_t)v7 + 16, v2, a2, *(uint64_u *)local_70, *(uint64_u *)&local_70[8]);
    }
L_b31:
    v12 = a2->f0x0_32;
    if (a2->f0x8_32 != 0) {
        v13 = v12;
    } else {
        if (v12 != 0) {
            v14 = *(ptr_u *)&g_14a922f28;
            if (v14 != NULL) {
                if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
                    v15 = v14->f0x14_32;
                    if (v15 == 0) goto L_b57;
                    v16 = (void *)v14->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = (uint64_t)v15 << 2;
                    v19 = 0;
                    for (;;) {
                        v20 = *(uint32_u *)(v16 + v19);
                        v21 = v17 + v20;
                        if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == v12) break;
                        v19 = v19 + 4;
                        if (v18 == v19) goto L_b57;
                    }
                } else {
                    v22 = v14->f0x14_32 - 1;
                    if (v22 < 0) goto L_b57;
                    v23 = (void *)v14->f0x18_64;
                    v24 = *(ptr_u *)&g_14ab83ec0;
                    v25 = 0;
                    v26 = (uint32_t)v22;
                    for (;;) {
                        v27 = (uint32_t)(v25 + v26) >> 1;
                        v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 2));
                        v21 = v24 + v28;
                        v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
                        if (v29 == v12) break;
                        if (v29 > v12) {
                            v26 = v27 - 1;
                        } else {
                            v25 = v27 + 1;
                        }
                        if ((int32_t)v25 > (int32_t)v26) goto L_b57;
                    }
                }
                if (v21 != NULL && v21->f0x19_8 == 1) {
                    v30 = (struct s_140b381e0_37 *)sub_14036b6c0(v21->f0x10_64);
                    v31 = (void *)v30->f0x8_64;
                    v32 = v30->f0x4_32;
                    if (v32 == 0) {
                        v33 = v31;
                    } else {
                        v33 = v31;
                        v34 = (uint64_t)v32 << 2;
                        while (*(uint32_u *)v33 != 0x7d52cb7a) {
                            if (v34 == 4) goto L_b57;
                            v33 = v33 + 4;
                            v34 = v34 - 4;
                        }
                    }
                    if ((uint64_t)v33 != (uint64_t)v31 + ((uint64_t)v32 << 2)) {
                        return;
                    }
                }
            }
        }
    L_b57:
        sub_143101090(&local_4c, a1);
        a2->f0x8_32 = local_4c;
        v13 = a2->f0x0_32;
    }
    if (a1->f0x31_8 == 1 && a2->f0x48_32 == 0 && v13 == 0) {
        sub_143100f20(a1->f0x4_32, a1->f0x18_32, a2);
    }
    return;
}
