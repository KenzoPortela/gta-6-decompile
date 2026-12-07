#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df30f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/network/network_141df2fa0.h"
#include "americas/src/sub_story/game/camera/camera_144a50d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf74d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e190.h"
#include "americas/src/sub_story/game/animation/animation_145f35900.h"

int32_t sub_141df30f0(struct class_1466e07f0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141df30f0_32 *v1, *v12;
    uint64_t v2, v10, v11, v13, v20, v22, v31, v34, v40, v44;
    struct s_141df30f0_33 *v3;
    struct s_141df30f0_34 *v4;
    bool v5;
    uint8_t v6, v7, v9;
    struct s_14529f360_0 *v8;
    float v14, v17;
    uint128_t v15, v16, v18, v19, v30, v32, v41, v42, v43;
    struct s_141df30f0_36 *v21;
    struct s_141df30f0_37 *v23;
    uint32_t v24, v27, v29, v38, v39;
    struct s_141df30f0_38 *v25;
    struct s_144f3ea40_0 *v26;
    struct s_141df30f0_39 *v28;
    void *v33, *v35;
    struct s_141df30f0_40 *v36;
    struct s_141df30f0_41 *v37;
    uint8_t local_161;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct s_141df30f0_32 *)a1->f0x1b0_64;
    v2 = a4;
    if ((uint8_t)sub_145bf7920(a1) == 0) {
        if (v1 == NULL || (v1->f0x40_8 & 8) == 0) {
            return 0;
        }
        *(uint8_t *)a2 = 1;
    }
    if ((a1->f0x4e0_64 | a1->f0x4d0_64) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x4e8_64))((void *)a1 + 1232)   == 0) {
            return 0;
        }
    }
    v3 = (struct s_141df30f0_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145f35900(a1) == 0) {
        return 0;
    }
    v4 = (struct s_141df30f0_34 *)sub_145895290(a1);
    if (v4 != NULL && v4->f0x30_8 == 3) {
        if ((uint8_t)sub_144b89900(a1, v4) != 0) {
            return 0;
        }
    }
    v5 = (uint8_t)a3 == 0;
    if (v5) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_145acd390(a1, 0);
    }
    if ((uint8_t)sub_145acd550((uint16_t)a1->f0x140_32, a1->f0x1b0_64) == 0) {
        v7 = 0;
    } else if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v7 = 0;
    } else if ((uint8_t)sub_1451565c0(a1->f0x3b8_32, a1->f0x3d0_32) == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_14529f360_0 *)sub_144dd79f0(v3->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint8_t)sub_1407fb410(v8, (void *)a1 + 888);
        }
    }
    v9 = v7 | (uint8_t)a4;
    if (v9 == 1) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v6 != 0) {
            return v2;
        }
        if ((uint8_t)sub_141df2fa0(a1, 1) == 0) {
            return v2;
        }
    }
    v10 = sub_145acdc50(a1, local_a8);
    v11 = sub_145bf8d10(a1, local_e8);
    v12 = (struct s_141df30f0_32 *)a1->f0x1b0_64;
    local_161 = v11;
    v13 = sub_1401503e0(v12);
    local_160 = v13;
    if (v13 != 0 && *(uint32_u *)(local_160 + 8) == 3) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v9 != 0) {
            return v2;
        }
        local_148 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_148, &local_158);
        if ((uint8_t)v10 != 0) {
            v14 = *(float_u *)&g_14a954db0;
            v15 = v_fsub32x4(local_158, *(uint128_u *)&local_a8[48]);
            v16 = v_fmul32x4(v15, v15);
            if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                return v2;
            }
        }
        if (local_161 == 0) {
            return 0;
        }
        v17 = *(float_u *)&g_14a954db0;
        v18 = v_fsub32x4(local_158, *(uint128_u *)&local_e8[48]);
        v19 = v_fmul32x4(v18, v18);
        if (!(v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
            return 0;
        }
        return v2;
    }
    if (*(uint8_t *)&g_14a954e06 != 0 || (a1->f0x15a_8 & 4) == 0) {
        if ((v6 & (uint8_t)a3) != 1) {
            if (!v5) goto L_141df33a2;
        } else {
            if (v1 == NULL || ((local_161 ^ 1) | ((v1->f0x40_8 & 0x40) == 0)) != 0) {
                if ((uint8_t)v10 == 0) {
                    sub_144b899e0(a1);
                    return 0;
                }
                v20 = (uint64_t)local_a8;
            } else {
                v20 = (uint64_t)local_e8;
            }
            if ((uint8_t)sub_145e8e190(a1, v3, v20) == 0) goto L_141df33a2;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_14a954e04 != 1) {
            return v2;
        }
        v21 = *(ptr_u *)&g_14ab7f650;
        v22 = sub_1458952c0(a1);
        v23 = (struct s_141df30f0_37 *)sub_145acd620(v21->f0xa0_64, v21->f0xa8_16, v1, v3, v22);
        if (v23 != NULL && (v23->f0x2c_8 & 1) != 0) {
            return v2;
        }
        v24 = v3->f0x9c_32;
        v25 = (struct s_141df30f0_38 *)sub_144da10f0(v24);
        if (v25 != NULL) {
            v26 = (struct s_144f3ea40_0 *)v25->f0x668_64;
            if (sub_144f3ea40(v26, 274) != 0) {
                return v2;
            }
            if (sub_144f3ea40(v26, 281) != 0) {
                return v2;
            }
        }
        v27 = a1->f0x158_32 & 0x1c0000;
        v28 = (struct s_141df30f0_39 *)sub_144fa1050(v24);
        if (v28 == NULL) {
            v29 = v24;
        } else {
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v28->f0x8_64,   &v30);
            if ((~a1->f0x158_32 & 0xc0000) == 0) {
                v31 = sub_1411adf00(v3->f0x9c_32);
                if ((a1->f0x15a_8 & 0x10) != 0) {
                    if ((uint32_t)v31 == 0) {
                        return 0;
                    }
                } else if ((uint32_t)v31 != 0) {
                    return 0;
                }
            }
            v32 = a1->f0x60c_32;
            if (v27 != 0x1c0000) {
                if ((uint8_t)sub_144a52860(1, v32, v30) != 0) {
                    return v2;
                }
                if (v27 == 0xc0000) {
                    v33 = (void *)sub_144d9fa40(v3->f0x9c_32);
                    if (v33 == NULL) goto L_b71;
                    v34 = 0x1c2b5199;
                    goto L_b67;
                }
            }
            if ((uint8_t)sub_144a52860(2, v32, v30) != 0) {
                return v2;
            }
            v29 = v3->f0x9c_32;
        }
        v33 = (void *)sub_144d9fa40(v29);
        if (v33 != NULL) {
            if (v27 != 0x1c0000) {
                if ((uint8_t)sub_1402ea870(v33, 0x1c2b5199) != 0) {
                    return v2;
                }
                if (v27 == 0xc0000) goto L_b71;
                v34 = 0xd97c4c50;
            } else {
                v34 = 0xd97c4c50;
            }
        L_b67:
            if ((uint8_t)sub_1402ea870(v33, v34) != 0) {
                return v2;
            }
        }
    L_b71:
        if (local_160 == 0 || *(uint8_t *)&g_14a954e0c == 0) {
            return 0;
        }
        if ((a1->f0x158_8 & 0x40) == 0) {
            return 0;
        }
        v35 = (void *)local_160;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 7))(v35, a1)   == 0) {
            return 0;
        }
        v36 = (struct s_141df30f0_40 *)a1->f0x4a8_64;
        if (v36 == NULL) {
            a1->f0x5f8_32 = 0;
            return 1;
        }
        v37 = (struct s_141df30f0_41 *)v36->f0x18_64;
        v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v36, 0)(v36, 1);
        }
        if (v37 != NULL) {
            v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            if (v39 == 1) {
                VCALL(v37, 0)(v37, 1);
            }
        }
        a1->f0x4a8_64 = 0;
        a1->f0x5f8_32 = 0;
        return 1;
    }
L_141df33a2:
    v40 = sub_144b899e0(a1);
    if ((local_161 & ((uint8_t)v10 & (uint8_t)v40)) != 1) {
        return 0;
    }
    v41 = *(uint128_t *)&local_e8[48];
    v42 = *(uint128_t *)&local_a8[48];
    local_108 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_108, &local_f8);
    v43 = local_f8;
    local_128 = v42;
    local_118 = v43;
    local_138 = v41;
    v44 = sub_144b89a50(&local_118, &local_128, &local_138);
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v44 == 0) {
        return 0;
    }
    return v2;
}
