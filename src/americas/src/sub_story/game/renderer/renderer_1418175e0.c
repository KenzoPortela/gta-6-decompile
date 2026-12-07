#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/physics/physics_1420ad400.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418175e0(struct s_1418175e0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12, v23, v29, v35, v36, v43;
    uint64_t v2, v8, v16, v25, v31, v45;
    struct s_1418175e0_34 *v3;
    struct s_1418175e0_33 *v4;
    struct s_1418175e0_36 *v9;
    struct s_1418175e0_35 *v10;
    uint8_t v13, v18, v19, v21, v22, v27, v30, v38, v39, v41, v42, v47;
    struct s_1418175e0_38 *v14;
    struct s_1418175e0_39 *v15;
    struct s_140651480_0 *v17;
    struct s_1418175e0_40 *v20;
    struct s_1418175e0_42 *v24;
    void *v26, *v46;
    struct s_1440b05b0_0 *v28;
    struct s_1440b05b0_1 *v32, *v34;
    struct s_1418175e0_41 *v33;
    struct s_140651480_0 *v37;
    struct s_1418175e0_48 *v40;
    struct s_1418175e0_49 *v44;
    uint8_t local_a0[36];
    uint8_t local_7c[2];
    uint8_t local_7a[3];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1418175e0_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1418175e0_36 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    if (v3 == NULL) {
        return;
    }
    v13 = a1->f0xc_8;
    if (v13 == 0) {
    } else {
        if (v9 == NULL) {
            v14 = (struct s_1418175e0_38 *)sub_144fc0920(v3->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_1418175e0_39 *)sub_144fc0990(v14->f0x24_32, v14->f0x28_64, v13);
                if (v15 != NULL) {
                    v16 = sub_141967a40(v15->f0x9c_32);
                    if (v16 != 0) {
                        *(uint64_u *)local_70 = v16;
                        *(ptr_u *)local_60 = local_70;
                        *(ptr_u *)&local_60[8] = (void *)sub_1440b0530;
                        *(ptr_u *)&local_70[8] = v3;
                        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_60);
                    }
                }
            }
        }
        v17 = *(ptr_u *)&g_14ab56e30;
        *(uint64_u *)&local_a0[24] = a1->f0x0_64;
        *(uint32_u *)&local_a0[32] = a1->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = a1->f0xc_8;
            v19 = v18;
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)local_7c = v18;
            if (v20->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v21 = a1->f0xc_8;
            *(uint8_t *)local_7c = v21;
            v19 = v21;
        }
        v22 = a1->f0xd_8;
        *(uint8_t *)&local_7c[1] = v22;
        *(uint16_u *)local_7a = a1->f0xe_16;
        *(uint8_t *)&local_7a[2] = a1->f0x10_8;
        v23 = v3->f0x9c_32;
        if ((uint8_t)sub_145000130(v23) == 0) {
            v24 = (struct s_1418175e0_42 *)sub_140651480(v17, v3, 30, 0, 1, 5);
            if (v24 == NULL) {
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v25 = v24->f0x70_64;
                v26 = (void *)(((uint64_t)v24 + 31) & 0xfffffffffffffff0);
                if (v25 != 0) {
                    ((fn_t)v25)(v26);
                }
                if (v26 == NULL) {
                } else {
                    *(uint32_u *)(v26 + 8) = *(uint32_u *)&local_a0[32];
                    *(uint64_u *)v26 = *(uint64_u *)&local_a0[24];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)(v26 + 12) = v19;
                        if (v27 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)(v26 + 12) = v19;
                    }
                    *(uint8_t *)(v26 + 13) = v22;
                    *(uint16_u *)(v26 + 14) = *(uint16_u *)local_7a;
                    *(uint8_t *)(v26 + 16) = *(uint8_t *)&local_7a[2];
                    *(ptr_u *)(v26 + 24) = v3;
                }
                v24->f0x60_64 = (uint64_t)sub_1440b2330;
                v24->f0x68_64 = (uint64_t)sub_1440b23e0;
                v24->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v28 = (struct s_1440b05b0_0 *)sub_141967a40(v23);
            v29 = *(uint32_u *)&local_a0[28];
            v30 = *(uint8_t *)&local_7a[2];
            v31 = (uint64_t)v29 & 0x1ffff;
            if (v31 == 0x1ffff) {
                v32 = NULL;
                sub_1440b05b0(v28, v32, local_7c, v30);
            } else {
                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                if (v33 == NULL) {
                    v34 = NULL;
                } else {
                    v35 = v33->f0x30_32;
                    v36 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                    v34 = (struct s_1440b05b0_1 *)((((v29 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0);
                }
                sub_1440b05b0(v28, v34, local_7c, v30);
            }
        }
    }
    if (v9 == NULL) {
        return;
    }
    v37 = *(ptr_u *)&g_14ab56e30;
    *(uint64_u *)local_a0 = a1->f0x0_64;
    *(uint32_u *)&local_a0[8] = a1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = a1->f0xc_8;
        v39 = v38;
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&local_a0[12] = v38;
        if (v40->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v41 = a1->f0xc_8;
        *(uint8_t *)&local_a0[12] = v41;
        v39 = v41;
    }
    v42 = a1->f0xd_8;
    *(uint8_t *)&local_a0[13] = v42;
    *(uint16_u *)&local_a0[14] = a1->f0xe_16;
    *(uint8_t *)&local_a0[16] = a1->f0x10_8;
    v43 = v9->f0x9c_32;
    if ((uint8_t)sub_145000130(v43) == 0) {
        v44 = (struct s_1418175e0_49 *)sub_140651480(v37, v9, 30, 0, 1, 5);
        if (v44 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v45 = v44->f0x70_64;
        v46 = (void *)(((uint64_t)v44 + 31) & 0xfffffffffffffff0);
        if (v45 != 0) {
            ((fn_t)v45)(v46);
        }
        if (v46 != NULL) {
            *(uint32_u *)(v46 + 8) = *(uint32_u *)&local_a0[8];
            *(uint64_u *)v46 = *(uint64_u *)local_a0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v47 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(v46 + 12) = v39;
                if (v47 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)(v46 + 12) = v39;
            }
            *(uint8_t *)(v46 + 13) = v42;
            *(uint16_u *)(v46 + 14) = *(uint16_u *)&local_a0[14];
            *(uint8_t *)(v46 + 16) = *(uint8_t *)&local_a0[16];
            *(ptr_u *)(v46 + 24) = v9;
        }
        v44->f0x60_64 = (uint64_t)sub_1440b25f0;
        v44->f0x68_64 = (uint64_t)sub_1440b23e0;
        v44->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_1440b24a0(local_a0, sub_141967a40(v43));
    }
    return;
}
