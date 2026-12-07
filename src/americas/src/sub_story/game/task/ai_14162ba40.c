#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162ba40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed0500.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"
#include "americas/src/sub_story/game/animation/animation_142bc3a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd460.h"

void sub_14162ba40(uint32_t a1)
{
    uint64_t v1, v2, v5, v12, v16, v24, v25, v31, v36;
    struct s_14162ba40_32 *v3;
    uint32_t v4, v6, v9, v11, v13, v18, v21, v23, v29;
    int32_t v7, v8, v15;
    void *v10, *v22, *v28, *v30, *v33, *v34, *v35;
    struct s_14162ba40_33 *v14;
    uint8_t v17;
    struct s_14162ba40_34 *v19, *v20;
    struct s_14162ba40_35 *v26, *v27;
    struct s_14162ba40_36 *v32;
    struct s_14162ba40_37 *v37, *v38;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 != 2) {
        return;
    }
    sub_142bc3a30();
    if (*(uint16_u *)&g_147bdea60 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)&g_147bdea58 + (v1 << 4);
        v3 = *(ptr_u *)(v2 + 8);
        if (v3 == NULL) goto continue_b46;
        v4 = *(uint32_u *)v2;
        local_60 = v4;
        v5 = sub_1454cd460(v3);
        v6 = v3->f0x28_16;
        v7 = v6 + (uint32_t)v5;
        if ((v7 == 0) | ((v7 < 0) ^ add_overflow_s32(v6, (uint32_t)v5))) goto continue_b46;
        local_50 = v1;
        local_58 = 0;
        local_5c = 0;
        local_48 = (uint64_t)v3;
        v8 = v7;
        v9 = 0;
        v10 = NULL;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = v8 - 1;
            v14 = (struct s_14162ba40_33 *)sub_140ed0500(v3, v13);
            if (v9 == 0) {
                v15 = (uint32_t)sub_1400f6200(10);
                v16 = (uint64_t)(uint32_t)v15 << 3;
                v10 = (void *)sub_144f97130(v15 < 0 ? 0xffffffffffffffff : v16);
                v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                local_58 = v12;
                if (v15 == 0) {
                    v9 = 0;
                    v17 = 0;
                } else {
                    memset(v10, 0, v16);
                    v9 = v15;
                    v17 = 0;
                }
            } else {
                v18 = v14->f0x0_32;
                v19 = *(ptr_u *)(v10 + ((uint64_t)(v18 % v9) << 3));
                if (v19 != NULL) {
                    v20 = v19;
                    for (;;) {
                        if (v18 == v20->f0x0_32) goto continue_b38;
                        v20 = (struct s_14162ba40_34 *)v20->f0x8_64;
                        if (v20 == NULL) {
                            while (v18 != v19->f0x0_32) {
                                v19 = (struct s_14162ba40_34 *)v19->f0x8_64;
                                if (v19 == NULL) {
                                    v17 = (uint8_t)v12 == 0;
                                    goto L_b16;
                                }
                            }
                            v21 = v9;
                            v22 = v10;
                            goto L_b29;
                        }
                    }
                }
                v17 = (uint8_t)v12 == 0;
            }
        L_b16:
            v11 = v11 + 1;
            local_5c = v11;
            if (v11 != v9 || v17 != 0) {
                v21 = v9;
                v22 = v10;
            } else {
                v23 = (uint32_t)sub_1400f6200(v9);
                v24 = (uint64_t)v23 << 3;
                v22 = (void *)sub_144f97130((int32_t)v23 < 0 ? 0xffffffffffffffff : v24);
                memset(v22, 0, v24);
                if (v9 != 0) {
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(v10 + (v25 << 3));
                        while (v26 != NULL) {
                            v27 = (struct s_14162ba40_35 *)v26->f0x8_64;
                            v28 = v22 + ((uint64_t)(v26->f0x0_32 % v23) << 3);
                            v26->f0x8_64 = *(uint64_u *)v28;
                            *(ptr_u *)v28 = v26;
                            v26 = v27;
                        }
                        v25 = v25 + 1;
                    } while (v25 != v9);
                }
                if (v10 == NULL) {
                    v21 = v23;
                } else {
                    sub_144d9c130(v10);
                    v21 = v23;
                }
            }
            v29 = v14->f0x0_32;
            v30 = v22 + ((uint64_t)(v29 % v21) << 3);
            v31 = *(uint64_u *)v30;
            v32 = (struct s_14162ba40_36 *)sub_144f97130(16);
            if (v32 != NULL) {
                v32->f0x0_32 = v29;
                v32->f0x8_64 = v31;
            }
            *(ptr_u *)v30 = v32;
            v32->f0x4_8 = 1;
        L_b29:
            if (*(uint32_u *)sub_142bc3700(v14->f0x1c_32) == 0) {
                if (*(uint32_u *)sub_142bc3700(v14->f0x24_32) == 0) {
                    v9 = v21;
                    v10 = v22;
                    goto continue_b38;
                }
                v33 = (void *)v14 + 24;
            } else {
                v33 = (void *)v14 + 24;
                v14->f0x60_32 = v14->f0x0_32;
                v34 = *(ptr_u *)&g_147bdea68;
                if (v34 != NULL) {
                    VCALL(v34, 2)(v34, v4, v33, 1);
                }
            }
            if (*(uint32_u *)sub_142bc3700(v14->f0x24_32) == 0) {
                v9 = v21;
                v10 = v22;
            } else {
                v14->f0x60_32 = v14->f0x0_32;
                v35 = *(ptr_u *)&g_147bdea68;
                if (v35 == NULL) {
                    v9 = v21;
                    v10 = v22;
                } else {
                    VCALL(v35, 2)(v35, v4, v33, 0);
                    v9 = v21;
                    v10 = v22;
                }
            }
        continue_b38:
            if (v8 > 1) {
                v8 = v13;
            } else {
                break;
            }
        }
        v36 = 0;
        do {
            v37 = *(ptr_u *)(v10 + (v36 << 3));
            while (v37 != NULL) {
                v38 = (struct s_14162ba40_37 *)v37->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 16);
                v37 = v38;
            }
            v36 = v36 + 1;
        } while (v36 != v9);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    continue_b46:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_147bdea60);
    return;
}
