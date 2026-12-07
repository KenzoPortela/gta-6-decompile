#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a0a670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_144b5d820.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/audio/audio_145d56ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d880.h"

void sub_141a0a670(struct s_141a0a670_0 *a1, struct s_141a0a670_1 *a2, struct s_141a0a670_2 *a3, uint16_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_141a0a670_32 *v1;
    uint8_t v2, v5, v7, v18, v26, v32;
    struct s_141a0a670_33 *v3;
    uint32_t v4, v9, v14, v19, v20, v23, v28, v29, v30, v33, v34, v35;
    uint64_t v6, v13, v21, v22, v24, v27;
    uint128_t v8;
    struct s_141a0a670_34 *v10;
    float v11;
    bool v12;
    struct s_141a0a670_35 *v15;
    struct s_141a0a670_36 *v16, *v17;
    struct s_141a0a670_37 *v25;
    uint16_t v31;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141a0a670_32 *)a7;
    v2 = a5;
    v3 = (struct s_141a0a670_33 *)sub_144f1b9b0(a4);
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        if (v3 == NULL) {
            a1->f0x36_8 = 1;
            v5 = 1;
            goto L_b13;
        }
        v6 = VCALL(v3, 1)(v3, 0x13a07a5b);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            v8 = sub_14503ff50(0.0, 1.0f);
            if (v3->f0xd0_f32 > as_f32((uint32_t)v8)) {
                a1->f0x14_64 = 0x3f0000003f800000;
                a1->f0x1c_64 = 0x300000001;
                v7 = 0;
            }
        }
        a1->f0x36_8 = v7;
    } else {
        v9 = v1->f0x8_32;
        a1->f0x14_64 = v1->f0x0_64;
        a1->f0x20_32 = v4;
        a1->f0x1c_32 = v9;
        a1->f0x36_8 = 0;
        if (v3 == NULL) {
            v5 = 1;
            goto L_b13;
        }
    }
    if ((v3->f0x2f_8 & 0x10) == 0) {
        v5 = 0;
    } else if ((v3->f0x37_8 & 0x40) != 0) {
        v5 = 0;
    } else {
        a1->f0x40_8 = a1->f0x40_8 | 1;
        v5 = 0;
    }
L_b13:
    if (v2 != 0) {
        a1->f0x40_8 = a1->f0x40_8 | 0x40;
    } else if (a3 == NULL || (a3->f0x5e_8 & 0x20) == 0) {
        v10 = (struct s_141a0a670_34 *)sub_144fa1860(a2->f0x9c_32);
        if (v10 != NULL && (v10->f0xe4f_8 & 0x20) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 0x40;
        }
    } else {
        a1->f0x40_8 = a1->f0x40_8 | 0x40;
    }
    v11 = as_f32(a8);
    v12 = v5 != 0;
    if (!v12 && (v3->f0x43_8 & 1) != 0) {
        a1->f0x2c_32 = v3->f0x9c_32;
    }
    v13 = a9;
    if (v11 >= 0.0f) {
        a1->f0x30_f32 = v11;
    }
    a1->f0x48_64 = v13;
    v14 = a2->f0x9c_32;
    v15 = (struct s_141a0a670_35 *)sub_144e63d10(v14);
    if (v15 == NULL) {
        v16 = NULL;
        v17 = NULL;
    } else {
        v17 = (struct s_141a0a670_36 *)sub_1450021b0(v15->f0x688_64);
        if (v17 == NULL) {
            v16 = NULL;
            v17 = NULL;
        } else {
            v18 = v17->f0x30_8;
            if (v18 != 2) {
                if (v18 == 4) {
                    v19 = v17->f0x9c_32;
                    if ((uint8_t)sub_144dd11b0(v19) != 0) {
                        v17 = (struct s_141a0a670_36 *)sub_144de6230(v19);
                        if (v17->f0x30_8 == 2) goto L_b30;
                    }
                }
                v20 = v14;
                v16 = NULL;
                goto L_b38;
            }
        L_b30:
            if ((uint8_t)sub_144ff6c80(2, v17->f0x9c_32) != 0) {
                v20 = v14;
                v16 = v17;
            } else if (a3 == NULL) {
                a1->f0x90_8 = 2;
                v20 = a2->f0x9c_32;
                v16 = v17;
            } else {
                v21 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x1c_8, a3->f0x20_64);
                if (v21 == 0) {
                    a1->f0x90_8 = 2;
                    v20 = a2->f0x9c_32;
                    v16 = v17;
                } else if ((uint64_t)v17 != v21) {
                    v20 = v14;
                    v16 = v17;
                } else {
                    a1->f0x90_8 = 2;
                    v20 = a2->f0x9c_32;
                    v16 = v17;
                }
            }
        L_b38:
            v22 = sub_144ef6280(v20);
            if (v22 != 0 && ((*(uint8_t *)(v22 + 38) & 2) != 0 || (*(uint8_t *)(v22 + 178) & 2) != 0)) {
                sub_145e8d880(a1, v17);
            }
        }
    }
    if (a3 != NULL) {
        v23 = a3->f0x58_32;
        if ((v23 >> 19) & 1 || (v16 != NULL && ((v23 >> 30) & 1 || ((uint8_t)(v16->f0xfa_8 - 12) <= 2 && (a3->f0x71_8 & 0x20) != 0)))) {
            a1->f0x40_8 = a1->f0x40_8 | 0x10;
        }
        if ((uint8_t)sub_1452dd820(a3) == 0) {
            a1->f0x41_8 = a1->f0x41_8 | 1;
        } else {
            sub_1414e48c0(&local_48, a2->f0xa0_32);
            v24 = local_48;
            if (v24 != 0) {
                sub_145d56ee0(a3, &local_50);
                if (v24 == local_50) {
                    a1->f0x40_8 = a1->f0x40_8 | 0x10;
                }
            }
        }
        v25 = (struct s_141a0a670_37 *)sub_141661460(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x1c_8, a3->f0x20_64));
        if (v25 != NULL) {
            v26 = v25->f0x30_8;
            if (v26 == 4) {
                v27 = sub_1450ed730(v25->f0x9c_32);
                if ((void *)v17 == v25 && (uint8_t)v27 != 0) {
                    a1->f0x90_8 = 2;
                    sub_144b5d820(a1, v25);
                }
            } else if (v26 == 2) {
                sub_145e8d880(a1, v25);
            }
        }
        if ((a3->f0x56_8 & 4) != 0) {
            a1->f0x41_8 = a1->f0x41_8 | 2;
        }
        v28 = a2->f0x9c_32;
        if ((a3->f0x5f_8 & 8) == 0) {
            v29 = v28;
        } else if ((uint8_t)sub_144e238f0(v28) == 0) {
            v29 = v28;
        } else {
            a1->f0x90_8 = 2;
            v29 = a2->f0x9c_32;
        }
        if ((uint32_t)sub_144e92640(sub_144da10f0(v29) + 288, 167) != -1) {
            a1->f0x40_8 = a1->f0x40_8 | 0x10;
        }
        if ((a3->f0x52_8 & 0x40) != 0) {
            a1->f0x42_8 = a1->f0x42_8 | 0x40;
        }
    }
    if (!v12) {
        a1->f0x24_32 = v3->f0x98_32;
        a1->f0x28_f32 = f32_max_x86(v3->f0x94_f32, 0.01f);
        v30 = v3->f0x3c_32;
        if ((v30 >> 19) & 1) {
            a1->f0x42_8 = a1->f0x42_8 | 1;
            v31 = v3->f0x3c_32;
        } else {
            v31 = v30;
        }
        if ((v31 >> 10) & 1) {
            a1->f0x40_8 = a1->f0x40_8 | 0x20;
        }
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        a1->f0x40_8 = a1->f0x40_8 | 0x10;
    }
    v32 = a6;
    if (v5 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d)   == 0) {
            v33 = 0;
        } else {
            v33 = v3->f0xd8_32;
        }
        a1->f0x94_32 = v33;
        v34 = (uint32_t)(v3->f0x84_32 == 0) << 20;
    } else {
        a1->f0x94_32 = 0;
        v34 = 0x100000;
    }
    v35 = a1->f0x40_32;
    a1->f0x40_32 = ((-(uint32_t)v32 ^ v35) & 0x200000) ^ ((v35 & 0xffefffff) | v34);
    return;
}
