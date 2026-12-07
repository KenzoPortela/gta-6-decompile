#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/audio/audio_140276430.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8110.h"
#include "americas/src/sub_story/game/system/system_140f241d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/script/script_141f95390.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e76ec0.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141012b10(void)
{
    sub_141012b20();
    return 1;
}

void sub_141012b20(void)
{
    uint64_t v1, v6, v10, v15, v16, v24, v26, v35, v37, v42, v45, v46, v48, v49, v50, v51;
    uint32_t v2, v3, v4, v5, v7, v8, v12, v14, v18, v19, v20, v23, v25, v29, v31, v34, v36, v41, v44;
    struct s_141012b20_32 *v9;
    void *v11, *v13, *v17, *v22, *v27, *v28, *v32, *v38, *v39, *v40;
    struct s_141012b20_33 *v21;
    struct s_141012b20_34 *v30, *v33;
    struct s_141012b20_35 *v43;
    uint8_t v47, v52;
    uint8_t local_20e8[32];
    uint8_t local_20c8[32];
    uint8_t local_20a8[24];
    uint8_t local_2090[15];
    uint8_t local_2081[89];
    uint8_t local_2028[8196];

    __chkstk();
    sub_140f241d0();
    sub_141f95390();
    *(uint32_u *)&local_2028[8192] = 0;
    v1 = (uint64_t)local_2081 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = local_2028;
    }
    *(ptr_u *)&local_2081[65] = (void *)sub_142668190;
    *(ptr_u *)&local_2081[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2081[81] = (void *)sub_140004380;
    sub_140276430(&g_1476d51d8, local_2090);
    v2 = *(uint32_u *)&g_1476d513c;
    v3 = *(uint32_u *)&g_1476d5138;
    if (v2 == 0 || v3 * 75 >= 100) {
        v4 = *(uint32_u *)&g_1476d514c;
        v5 = *(uint32_u *)&g_1476d5148;
        if (v4 != 0) {
            if (v5 * 75 <= 99) goto L_b6;
        }
        *(uint32_u *)&g_1476d5138 = v5;
        *(uint32_u *)&g_1476d5148 = v3;
        *(uint32_u *)&g_1476d513c = v4;
        *(uint32_u *)&g_1476d514c = v2;
        v6 = *(uint64_u *)&g_1476d5140;
        *(uint64_u *)&g_1476d5140 = *(uint64_u *)&g_1476d5150;
        *(uint64_u *)&g_1476d5150 = v6;
        v7 = v2;
        goto L_b33;
    }
L_b6:
    *(uint128_t *)local_20c8 = 0;
    sub_1418ea370(local_20c8, v2);
    v8 = *(uint32_u *)&g_1476d5138;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1476d5140;
        v10 = *(uint64_u *)&local_20c8[8];
        v11 = (void *)v9 + ((uint64_t)v8 << 3);
        v12 = *(uint32_u *)local_20c8 - 1;
        v13 = (void *)(v10 + 8);
        do {
            v14 = v9->f0x0_32;
            if (v14 == 0) goto continue_141012c41;
            v15 = v12 & v14;
            for (;;) {
                v16 = v15 << 3;
                v17 = (void *)(v10 + v16);
                if (*(uint32_u *)v17 == 0) break;
                v15 = v12 & (uint32_t)(((uint64_t)v13 + v16 - v10) >> 3);
            }
            *(uint32_u *)v17 = v14;
            *(uint8_t *)(v17 + 4) = v9->f0x4_8;
            v9->f0x0_32 = 0;
        continue_141012c41:
            v9 = (void *)v9 + 8;
        } while (v9 != v11);
    }
    v18 = *(uint32_u *)&g_1476d514c;
    v19 = *(uint32_u *)&g_1476d513c;
    *(uint32_u *)&g_1476d513c = 0;
    sub_1418ea370(&g_1476d5138, v18);
    v20 = *(uint32_u *)&g_1476d5148;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1476d5150;
        v22 = (void *)v21 + ((uint64_t)v20 << 3);
        do {
            v23 = v21->f0x0_32;
            if (v23 == 0) goto continue_b21;
            v24 = *(uint64_u *)&g_1476d5140;
            v25 = *(uint32_u *)&g_1476d5138 - 1;
            v26 = v25 & v23;
            v27 = (void *)(v24 + 8);
            while (*(uint32_u *)(v24 + (v26 << 3)) != 0) {
                v26 = (uint32_t)(((uint64_t)v27 + (v26 << 3) - v24) >> 3) & v25;
            }
            v28 = (void *)(v24 + (v26 << 3));
            *(uint32_u *)v28 = v23;
            *(uint8_t *)(v28 + 4) = v21->f0x4_8;
            v21->f0x0_32 = 0;
        continue_b21:
            v21 = (void *)v21 + 8;
        } while (v21 != v22);
    }
    v29 = *(uint32_u *)&g_1476d514c;
    *(uint32_u *)&g_1476d514c = 0;
    *(uint32_u *)&g_1476d513c = v29;
    sub_1418ea370(&g_1476d5148, v19);
    v30 = *(ptr_u *)&local_20c8[8];
    v31 = *(uint32_u *)local_20c8;
    if (v31 != 0) {
        v32 = (void *)v30 + ((uint64_t)v31 << 3);
        v33 = v30;
        do {
            v34 = v33->f0x0_32;
            if (v34 == 0) goto continue_b29;
            v35 = *(uint64_u *)&g_1476d5150;
            v36 = *(uint32_u *)&g_1476d5148 - 1;
            v37 = v36 & v34;
            v38 = (void *)(v35 + 8);
            while (*(uint32_u *)(v35 + (v37 << 3)) != 0) {
                v37 = (uint32_t)(((uint64_t)v38 + (v37 << 3) - v35) >> 3) & v36;
            }
            v39 = (void *)(v35 + (v37 << 3));
            *(uint32_u *)v39 = v34;
            *(uint8_t *)(v39 + 4) = v33->f0x4_8;
            v33->f0x0_32 = 0;
        continue_b29:
            v33 = (void *)v33 + 8;
        } while (v33 != v32);
    }
    *(uint32_u *)&g_1476d514c = v19;
    if (v30 == NULL) {
        v7 = v19;
    } else {
        sub_144d9c130(v30);
        v7 = *(uint32_u *)&g_1476d514c;
    }
L_b33:
    v40 = *(ptr_u *)&g_1476d5150;
    while (v7 != 0) {
        if (*(uint32_u *)v40 != 0) {
            v41 = v7 - 1;
            *(uint32_u *)v40 = 0;
            *(uint32_u *)&g_1476d514c = v41;
            v7 = v41;
        }
        v40 = v40 + 8;
    }
    *(uint64_u *)local_20c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_20c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_20c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_20c8[24] = 0xff7fffffff7fffff;
    sub_14205dc90(local_20c8);
    sub_1403a8110(local_20a8);
    if (*(uint32_u *)&g_1476d50c4 == 0) {
        return;
    }
    v42 = 0;
    do {
        v43 = *(ptr_u *)(*(uint64_u *)&g_1476d50c8 + (v42 << 3));
        v44 = v43->f0x8_32;
        if (v44 != 0x67a92bf0) {
            v45 = sub_140054120(v44);
            if (*(uint32_u *)&local_2028[8192] != 0) {
                v46 = 1;
                for (;;) {
                    v47 = (uint8_t)sub_144e76ec0(v43, *(uint64_u *)(local_20e8 + (v46 << 3) + 184));
                    if (((v47 ^ 1) | (uint8_t)v45) != 1) break;
                    if (v46 < *(uint32_u *)&local_2028[8192]) {
                        v46 = v46 + 1;
                    } else {
                        break;
                    }
                }
                if (v47 != 0) {
                    v48 = 7;
                    v49 = 4;
                    v50 = 0;
                    goto continue_b57;
                }
            }
            v48 = 7;
            v49 = 0;
            v50 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint32_u *)&local_2028[8192] != 0) {
                v51 = 1;
                for (;;) {
                    v52 = (uint8_t)sub_1426680a0(v43, *(uint64_u *)(local_20e8 + (v51 << 3) + 184));
                    if (v52 != 0) break;
                    if (v51 < *(uint32_u *)&local_2028[8192]) {
                        v51 = v51 + 1;
                    } else {
                        break;
                    }
                }
                if (v52 != 0) {
                    v48 = 3;
                    v49 = 4;
                    v50 = 0;
                    goto continue_b57;
                }
            }
            v48 = 3;
            v49 = 0;
            v50 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        }
    continue_b57:
        sub_145483220(v43, v48, v49, v50);
        v42 = v42 + 1;
    } while (v42 < *(uint32_u *)&g_1476d50c4);
    return;
}
