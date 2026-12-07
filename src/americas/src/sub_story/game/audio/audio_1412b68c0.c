#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412b68c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a1a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/stats/stats_1431b7f00.h"
#include "americas/src/sub_story/game/audio/audio_1431b7f10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1412b68c0(void)
{
    sub_1412b68d0();
    return 1;
}

void sub_1412b68d0(void)
{
    uint64_t v1, v3, v12, v13, v33;
    uint32_t v2, v4, v7, v9, v10, v34, v35, v36;
    void *v5, *v11, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v31, *v32;
    uint8_t v6, v15, v18, v21, v24, v27, v30;
    struct s_1412b68d0_37 *v8;

    sub_1408abd80(&g_148009fe4);
    *(uint8_t *)&g_149a62ee8 = (uint8_t)sub_1431b7f00();
    *(uint8_t *)&g_149a62ee9 = (uint8_t)sub_1431b7f10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    *(uint32_u *)&g_149a62ee4 = *(uint32_u *)(g_14a15e080 + v3);
    *(uint8_t *)&g_149a62ed8 = (uint8_t)sub_144dacd70();
    *(float_u *)&g_149a62ed4 = (float)(int64_t)(uint64_t)(uint32_t)sub_144f93cf0(0);
    *(uint8_t *)&g_149a62eda = (uint8_t)sub_144f92d40(sub_145073c10(), 0, 0);
    *(uint8_t *)&g_149a62ed9 = 0;
    *(uint8_t *)&g_149a62e8a = 0;
    v5 = (void *)sub_144e76200();
    v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5, 0, 1);
    *(uint8_t *)&g_149a62edb = v6;
    if (v6 != 0) {
        *(uint8_t *)&g_149a62e8a = 1;
        v7 = *(uint32_u *)(sub_144ed2680() + 604);
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = sub_144d9fa40(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                        if (v12 != 0) {
                            v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                            v14 = (void *)(v12 + v13);
                            v15 = *(uint8_t *)(v14 + 24);
                            if (v15 != 30) {
                                v16 = *(ptr_u *)(v12 + ((uint64_t)v15 << 3) + 160);
                                if (v16 != NULL && (*(uint8_t *)(v16 + 18) & 4) == 0) {
                                    v17 = v16 + 227;
                                    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x10;
                                    goto L_b29;
                                }
                            }
                            v18 = *(uint8_t *)(v12 + (v13 + 1) + 24);
                            if (v18 != 30) {
                                v19 = *(ptr_u *)(v12 + ((uint64_t)v18 << 3) + 160);
                                if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) {
                                    v20 = v19 + 227;
                                    *(uint8_t *)v20 = *(uint8_t *)v20 | 0x10;
                                    goto L_b29;
                                }
                            }
                            v21 = *(uint8_t *)(v14 + 26);
                            if (v21 != 30) {
                                v22 = *(ptr_u *)(v12 + ((uint64_t)v21 << 3) + 160);
                                if (v22 != NULL && (*(uint8_t *)(v22 + 18) & 4) == 0) {
                                    v23 = v22 + 227;
                                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x10;
                                    goto L_b29;
                                }
                            }
                            v24 = *(uint8_t *)(v14 + 27);
                            if (v24 != 30) {
                                v25 = *(ptr_u *)(v12 + ((uint64_t)v24 << 3) + 160);
                                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) {
                                    v26 = v25 + 227;
                                    *(uint8_t *)v26 = *(uint8_t *)v26 | 0x10;
                                    goto L_b29;
                                }
                            }
                            v27 = *(uint8_t *)(v14 + 28);
                            if (v27 != 30) {
                                v28 = *(ptr_u *)(v12 + ((uint64_t)v27 << 3) + 160);
                                if (v28 != NULL && (*(uint8_t *)(v28 + 18) & 4) == 0) {
                                    v29 = v28 + 227;
                                    *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
                                    goto L_b29;
                                }
                            }
                            v30 = *(uint8_t *)(v14 + 29);
                            if (v30 != 30) {
                                v31 = *(ptr_u *)(v12 + ((uint64_t)v30 << 3) + 160);
                                if (v31 != NULL && (*(uint8_t *)(v31 + 18) & 4) == 0) {
                                    v32 = v31 + 227;
                                    *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b29:
    v33 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    v34 = *(uint32_u *)&g_148009fe8;
    *(uint8_t *)&g_149a62edc = v33;
    v35 = *(uint32_u *)&g_14800a19c;
    *(uint8_t *)&g_149a62eea = v34 != 0;
    v36 = *(uint32_u *)&g_149251cd0;
    *(uint32_u *)&g_149a62eec = v35;
    if (v36 == 2) {
        *(uint8_t *)&g_149a62eea = 0;
        *(uint32_u *)&g_149a62eec = 0;
    }
    sub_1410e5540();
    *(uint8_t *)&g_149a62e8b = *(uint8_t *)&g_149a62e60 == 1;
    return;
}
