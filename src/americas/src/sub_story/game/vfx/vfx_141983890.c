#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141983890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_141a35660.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/peds/peds_1451edca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141983890(struct s_141983890_0 *a1, struct s_141983890_1 *a2, struct s_141983890_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rdi;
    uint32_t v1, v5, v10, v14, v15, v24, v36;
    struct s_141983890_33 *v2;
    struct s_140394a80_0 *v3;
    struct s_141983890_34 *v4;
    uint64_t v6, v9, v11, v13, v18, v23, v25, v27, v31, v37;
    struct s_141983890_35 *v7;
    struct s_140dd5de0_0 *v8;
    bool v12, v26;
    uint8_t v16, v19, v22;
    struct s_14501bf10_0 *v17;
    struct s_141983890_38 *v20;
    struct s_141983890_39 *v21;
    uint128_t v28, v29, v32, v33;
    int16_t v30;
    struct s_141983890_42 *v34;
    struct s_141983890_43 *v35;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        rdi = 0;
        return rdi;
    }
    v1 = a2->f0x9c_32;
    local_b8 = (uint64_t)a4;
    v2 = (struct s_141983890_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        if (a6 != 0) {
            if (sub_1402096b0(a2, 0, 0, a4) != 0) {
                rdi = 0;
                return rdi;
            }
            rdi = 0;
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v3 = (struct s_140394a80_0 *)sub_144eb3780(v2->f0x9c_32);
    local_b0 = (uint64_t)v3;
    if (v3 == NULL) {
        *(uint32_u *)local_c4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v4 = NULL;
    } else {
        v4 = (struct s_141983890_34 *)sub_140394a60(v3, a2);
        if (v4 == NULL) {
            *(uint32_u *)local_c4 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            v4 = NULL;
        } else {
            v5 = v4->f0xb8_32;
            *(uint32_u *)local_c4 = 0;
            if (v5 == 0) {
                rdi = 0;
                return rdi;
            }
            rdi = 0;
        }
    }
    v6 = sub_144dd7540(v1);
    local_c0 = v6;
    if (((v6 == 0) | a5) == 0) {
        if ((a3->f0x1_8 & 0x10) == 0) {
            v7 = (struct s_141983890_35 *)sub_144da6540(a1->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_140dd5de0_0 *)v7->f0x10b0_64;
                if (v8 != NULL) {
                    if ((uint8_t)sub_140dd5de0(v8, a2) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_141a35660(local_a8, a3->f0x0_32, a3->f0x8_32);
                        v9 = sub_1416b2240(a1, a2, local_b8, 0, *(uint32_u *)local_a8 | 3, 1, 0);
                        rdi = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
                        if ((int32_t)v9 > 2) {
                            return rdi;
                        }
                        if ((a3->f0x9_8 & 0x10) != 0) {
                            rdi = 0;
                            return rdi;
                        }
                    }
                }
            }
        }
    }
    v10 = a2->f0x9c_32;
    v11 = sub_144fa1860(v10);
    v12 = v11 == 0;
    if (!v12) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v11 + 3704) & 1) != 0) {
            return rdi;
        }
    }
    if ((uint8_t)sub_1406d56e0(a2, v2->f0x9c_32) == 0) {
        v13 = sub_1406d3be0(v10);
        v14 = a3->f0x0_32;
        if ((uint8_t)v13 != 0) {
            v15 = v14;
            v16 = 1;
        } else {
            if ((v14 >> 12) & 1) {
                rdi = 0;
                return rdi;
            }
            v15 = v14;
            rdi = 0;
            v16 = 0;
        }
    } else {
        v15 = a3->f0x0_32;
        v16 = 1;
    }
    if (!((v15 >> 26) & 1)) {
        if (*(uint8_t *)&g_149e33e27 == 1) {
            v17 = (struct s_14501bf10_0 *)sub_144dd7540(a1->f0x9c_32);
            if (v17 != NULL) {
                v18 = sub_14501bf10(v17);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v18 != 0) {
                    return rdi;
                }
            }
        }
    }
    v19 = v16 | a5 | (((*(uint32_u *)(v2->f0x20_64 + 1032) & 0x10000000) | (a3->f0x4_32 & 0x40000)) != 0);
    v20 = (struct s_141983890_38 *)local_b8;
    if (v20 != NULL && v20->f0x118_16 != 0) {
        v21 = *(ptr_u *)v20->f0x110_64;
        if (v21 != NULL && (~v19 & ((*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) == 2)) != 0) {
            rdi = 0;
            return rdi;
        }
    }
    v22 = v2->f0xfa_8 - 2;
    if (v22 <= 9) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (((uint32_t)993 >> ((uint32_t)v22 & 0x1f)) & 1) {
            return rdi;
        }
    }
    v23 = sub_144e68080(v2);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (((~(uint8_t)v23 | v19) & 1) != 0) {
        return rdi;
    }
    if (*(uint8_t *)local_c4 == 0) {
        if ((v4->f0x30_8 & 4) != 0) {
            return rdi;
        }
        if ((uint8_t)sub_1451edca0(v2, a2) != 0) {
            return rdi;
        }
    }
    if ((uint8_t)sub_140d383a0(a1, sub_144eb3750(v2->f0x9c_32), 0, 0) != 0) {
        return rdi;
    }
    v24 = a2->f0x9c_32;
    v25 = sub_144ef6280(v24);
    if (v25 != 0) {
        if ((*(uint8_t *)(v25 + 23) & 0x40) != 0 || (*(uint8_t *)(v25 + 163) & 0x40) != 0) {
            return rdi;
        }
    }
    if (!v12 && (*(uint8_t *)(v11 + 3661) & 0x20) != 0) {
        return rdi;
    }
    if ((uint8_t)sub_144e52850(v24) != 0) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0 && (a3->f0x2_8 & 0x40) != 0) {
            return rdi;
        }
    }
    if ((uint8_t)sub_140dd58e0(v2, a1) != 0) {
        return rdi;
    }
    v26 = local_c0 == 0;
    v27 = sub_144e2df50(a2->f0x9c_32);
    if ((v26 | (uint8_t)v27) != 0) {
        rdi = (uint32_t)v27;
        return rdi;
    }
    if (v2->f0xfa_8 != 5) {
        rdi = 0;
        return rdi;
    }
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, local_a8);
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, &local_78);
    v28 = *(uint128_t *)((void *)a2 + 80);
    v29 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
    v30 = *(uint16_u *)(local_c0 + 2736);
    if (v30 < 0) {
        v31 = (uint64_t)local_a8;
        v32 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        rdi = (v31 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return rdi;
    }
    v34 = (struct s_141983890_42 *)local_b0;
    v31 = v34->f0x8_64;
    v35 = (struct s_141983890_43 *)sub_145305110(v31, (uint32_t)v30);
    if (v35 == NULL) {
        v32 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        rdi = (v31 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return rdi;
    }
    v36 = v35->f0x30_32;
    v37 = sub_1450e1630(v34, a2);
    if ((int32_t)v37 >= 0) {
        if ((v36 & 1) == 0) {
            v28 = *(uint128_t *)((void *)a2 + 64);
            if (*(uint32_u *)(sub_140ea58b0(v31, v34->f0xf40_32, (uint32_t)v37) + 36) == 1) {
                v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    }
    v32 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    rdi = (v31 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    return rdi;
}
