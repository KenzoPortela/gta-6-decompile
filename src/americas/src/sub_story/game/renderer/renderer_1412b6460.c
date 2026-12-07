#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6460.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/scene/scene_1405772b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/system/system_141ffa6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa7e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_14553ea00.h"

void sub_1412b6460(struct s_1412b6460_0 *a1, struct s_1412b6460_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v12, v15, v22, v23, v25, v26, v29, v30, v32, v35;
    uint16_t v3, v14;
    uint64_t v4, v5, v8, v9, v10, v17, v18, v19, v20, v21, v24, v28, v33, v36, v37;
    struct s_1412b6460_32 *v7;
    struct s_1412b6460_33 *v11;
    int32_t v13, v31;
    float v16;
    struct s_1412b6460_34 *v27;
    void *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53;
    uint8_t local_198[40];
    uint8_t local_170[24];
    uint8_t local_158[40];
    uint8_t local_130[12];
    uint32_t local_120;
    uint8_t local_11c[196];

    v1 = *(uint8_t *)&g_146ab6584;
    *(uint8_t *)&g_146ab6584 = v1 ^ 1;
    if (v1 == 0) {
        sub_140c281e0(a1, a2);
        if (a2->f0x4_32 != 0) {
            return;
        }
    }
    *(uint128_t *)local_158 = 0;
    sub_141ffa6b0(local_158);
    if (*(uint32_u *)&local_158[4] != 0) {
        sub_141ffa7e0(local_158);
        sub_1405770f0(&local_120);
        v2 = local_120;
        *(uint64_u *)local_130 = 0;
        *(uint32_u *)&local_130[8] = 0;
        *(uint32_u *)&local_170[4] = v2;
        sub_14553ea00(local_158, local_130, v2);
        v3 = *(uint16_u *)&local_130[8];
        *(uint64_u *)&local_158[24] = v3;
        if (v3 != 0) {
            v4 = *(uint64_u *)local_130;
            *(uint32_u *)&local_170[4] = *(uint32_u *)&local_170[4] >> 16;
            *(uint64_u *)&local_158[16] = v4;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)&local_158[16] + (v5 << 2));
                v7 = (struct s_1412b6460_32 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v6);
                if (v7 == NULL) goto continue_b27;
                *(uint32_u *)&local_11c[192] = 0;
                *(uint32_u *)&local_170[20] = v6;
                *(uint64_u *)&local_158[32] = v5;
                if (v7->f0xc_32 == 0) {
                    *(uint32_u *)&local_198[36] = 0;
                } else {
                    *(uint32_u *)&local_198[36] = 0;
                    *(ptr_u *)&local_170[8] = v7;
                    v8 = 0;
                    v9 = 0;
                    do {
                        v10 = v7->f0x10_64 + v8;
                        v11 = (struct s_1412b6460_33 *)sub_1400bf900(*(uint32_u *)v10);
                        if (v11 == NULL) goto continue_b15;
                        v12 = (uint32_t)sub_1405772b0(v11);
                        v13 = *(uint32_u *)&local_11c[192];
                        v14 = v11->f0x18_16;
                        v15 = v13 + 1;
                        *(uint32_u *)&local_198[36] = v15;
                        *(uint32_u *)&local_11c[192] = v15;
                        if (v12 == 0) {
                            v16 = 3.4028235e38f;
                        } else {
                            v16 = (float)(int32_t)(uint32_t)*(uint8_t *)(v10 + 4) - (float)(int32_t)v12 / (float)(int32_t)(uint32_t)v14;
                        }
                        v17 = (uint64_t)local_198 + (int64_t)v13 * 12;
                        v18 = *(uint64_u *)&g_146df5b88;
                        v19 = v17 + 132;
                        *(float_u *)v19 = v16;
                        *(uint32_u *)(v17 + 124) = v9;
                        v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                        *(uint64_u *)&g_146df5b88 = v20;
                        *(uint32_u *)(v17 + 128) = (uint32_t)v20 & 0x7fff;
                        v21 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)v10);
                        v22 = v14 > 1 ? 2 : (uint32_t)v14;
                        if ((uint32_t)v21 == *(uint32_u *)&local_170[4] && v12 < v22) {
                            *(uint32_u *)v19 = 0x42c80000;
                        }
                        v7 = *(ptr_u *)&local_170[8];
                    continue_b15:
                        v9 = v9 + 1;
                        v8 = v8 + 56;
                    } while (v9 < v7->f0xc_32);
                }
                qsort(local_11c, (int64_t)*(int32_u *)&local_198[36], 12, sub_143109030);
                v23 = *(uint32_u *)&local_11c[192];
                if (v23 != 0) {
                    *(uint32_u *)&local_198[36] = *(uint16_u *)&local_170[20];
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = *(uint32_u *)(v7->f0x10_64 + (uint64_t)*(uint32_u *)(local_198 + v24 * 12 + 124) * 56);
                        v27 = (struct s_1412b6460_34 *)sub_1400bf900(v26);
                        v28 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, v26);
                        if (v27 == NULL) goto continue_b25;
                        if (v27->f0x18_16 == 0) goto continue_b25;
                        v29 = ((uint32_t)v28 << 16) + *(uint32_u *)&local_198[36];
                        v30 = 0;
                        do {
                            sub_144f52410(v27->f0x10_64, local_170, v30);
                            sub_140058f30(a2, *(uint32_u *)local_170);
                            v31 = a1->f0x4b0_32;
                            v32 = v30 + 1;
                            a1->f0x4b0_32 = v31 + 1;
                            *(uint32_u *)((void *)a1 + ((int64_t)v31 << 2)) = v29;
                            v30 = v32;
                        } while (v30 < v27->f0x18_16);
                        v25 = *(uint32_u *)&local_11c[192];
                    continue_b25:
                        v24 = v24 + 1;
                    } while (v24 < v25);
                }
                v5 = *(uint64_u *)&local_158[32];
            continue_b27:
                v5 = v5 + 1;
            } while (v5 != *(uint64_u *)&local_158[24]);
        }
        if (*(uint16_u *)&local_130[10] != 0) {
            v33 = *(uint64_u *)local_130;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        }
    }
    v34 = *(ptr_u *)&local_158[8];
    v35 = *(uint32_u *)local_158;
    if (v35 != 0) {
        v36 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 7);
        v37 = 0;
        do {
            v38 = v34 + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v38 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v38 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v38 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v38 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v38 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v38 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v38 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v38 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v38 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v38 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v38 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v38 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v38 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v38 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v38 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 144;
        } while (v36 != v37);
    }
    if (v34 == NULL) {
        return;
    }
    sub_144d9c130(v34);
    return;
}
