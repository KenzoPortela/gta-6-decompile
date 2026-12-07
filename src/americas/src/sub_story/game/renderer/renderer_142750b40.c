#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142750b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"

int32_t sub_142750b40(struct s_142750b40_0 *a1, uint64_t a2, struct s_142750b40_2 *a3, struct s_142750b40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v12, v19, v20, v21, v24, v25, v26, v32, v36, v37, v38, v39, v42;
    void *v4, *v13, *v18, *v28, *v34, *v41;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v14, v15, v16, v17, v23, v29, v31, v35;
    struct s_142750b40_33 *v22;
    struct s_142750b40_34 *v27;
    struct s_142750b40_35 *v30;
    struct s_142750b40_36 *v33;
    struct s_142750b40_37 *v40;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[10];
    uint8_t local_80[16];
    uint8_t local_6c[20];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)a5 = 0;
    if ((uint8_t)sub_144e8f2f0(a1, &g_1477be820) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a3 == NULL) {
        a3 = (struct s_142750b40_2 *)sub_140694620(a2, 0);
        if (a3 == NULL) {
            if (a4->f0x4_32 == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v2 = sub_144d9fa40(a1->f0x9c_32);
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    local_a0 = v12;
    if (v12 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint64_u *)local_6c = 0xffffffff;
    *(uint16_u *)&local_6c[8] = 255;
    v13 = (void *)a3->f0x10_64;
    v14 = *(uint32_u *)v13;
    v15 = (v14 >> 3) + (v14 & 7);
    v16 = a4->f0x4_32;
    if (v16 == 0) {
        v17 = v15;
    } else {
        v18 = (void *)a4->f0x8_64;
        v19 = (uint64_t)v16 << 3;
        v20 = 0;
        v17 = v15;
        do {
            v21 = v20 + 8;
            v17 = v17 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(v18 + v20) + 16) >> 3);
            v20 = v21;
        } while (v19 != v20);
    }
    v22 = (struct s_142750b40_33 *)local_a0;
    v23 = v17 + v22->f0x64_32;
    if (v22->f0x60_32 < v23) {
        sub_1451fb510(local_a0 + 96, v23);
    }
    local_98 = (uint64_t)a4;
    if (v15 == 0) {
        local_a4 = 0;
    } else {
        local_a4 = 0;
        v24 = (uint64_t)v15 << 3;
        v25 = 0;
        do {
            v26 = *(uint64_u *)(v13 + v25 + 4);
            *(uint64_u *)local_90 = v26;
            sub_140694900(local_80, v26);
            v27 = *(ptr_u *)local_80;
            v28 = *(ptr_u *)&local_80[8];
            if (v27 != NULL) {
                local_48 = (uint64_t)v28;
                if (v28 != NULL) {
                    VCALL(v28, 1)(v28);
                }
                sub_1407dad90(local_a0, v27, local_90, local_6c, 0, 0, &local_48, 0, 0x3fffff, 0);
                v29 = local_a4;
                local_a4 = ((uint64_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 | (v27->f0x1a_8 == 1));
            }
            if (v28 != NULL) {
                VCALL(v28, 2)(v28);
            }
            v25 = v25 + 8;
        } while (v24 != v25);
    }
    v30 = (struct s_142750b40_35 *)local_98;
    v31 = v30->f0x4_32;
    if (v31 == 0) {
        v1 = local_a4;
        *(uint32_u *)a5 = *(uint32_u *)&local_6c[4];
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v32 = v30->f0x8_64;
    *(uint64_u *)&local_6c[12] = v32 + ((uint64_t)v31 << 3);
    do {
        v33 = *(ptr_u *)v32;
        local_98 = v32;
        v34 = (void *)v33->f0x10_64;
        v35 = *(uint32_u *)v34;
        if (v35 < 8) goto continue_b43;
        v36 = v35 & 0xfffffff8;
        v37 = (uint64_t)v34 + ((uint64_t)(v35 & 7) << 3) + 4;
        v38 = 0;
        do {
            v39 = *(uint64_u *)(v37 + v38);
            local_50 = v39;
            sub_140694900(local_80, v39);
            v40 = *(ptr_u *)local_80;
            if (v40 == NULL) {
                v41 = *(ptr_u *)&local_80[8];
            } else {
                v41 = *(ptr_u *)&local_80[8];
                if ((v40->f0x1a_8 & 0xfe) != 2) {
                    v42 = v33->f0x8_64;
                    local_58 = (uint64_t)v41;
                    *(uint64_u *)local_90 = 0xffffffff;
                    *(uint8_t *)&local_90[8] = 255;
                    *(uint8_t *)&local_90[9] = *(uint8_t *)&local_90[9] & 0xfc;
                    if (v41 != NULL) {
                        VCALL(v41, 1)(v41);
                    }
                    sub_1407dad90(local_a0, v40, &local_50, local_90, 0, 0, &local_58, v42, 0x3fffff, 0);
                }
            }
            if (v41 != NULL) {
                VCALL(v41, 2)(v41);
            }
            v38 = v38 + 8;
        } while (v36 != v38);
    continue_b43:
        v32 = local_98 + 8;
    } while (v32 != *(uint64_u *)&local_6c[12]);
    v1 = local_a4;
    *(uint32_u *)a5 = *(uint32_u *)&local_6c[4];
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142750ee0(struct s_142750ee0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t local_f0[16];
    uint8_t local_e0[3];
    uint8_t local_d8[44];
    uint8_t local_a8[128];

    *(ptr_u *)&local_f0[8] = local_a8;
    *(uint64_u *)local_f0 = 16;
    *(uint8_t *)local_e0 = 0;
    *(uint8_t *)&local_e0[2] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0;
    *(uint32_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint32_u *)&local_d8[40] = 0;
    sub_1406933f0(local_d8, a1->f0x20_64);
    *(uint8_t *)&local_e0[1] = 1;
    sub_145369610(local_e0, local_f0);
    sub_142750b40(a1, a2, 0, local_f0, a3);
    return;
}
