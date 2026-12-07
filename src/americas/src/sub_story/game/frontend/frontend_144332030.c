#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144332030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/frontend/frontend_141698030.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_144332030(struct s_144332030_0 *a1, uint8_t a2, void *a3)
{
    uint64_t rdi;
    uint32_t v1, v6, v8, v12, v20, v23, v31;
    uint8_t v2, v18;
    struct s_144332030_32 *v3;
    bool v4;
    struct s_144332030_33 *v5;
    uint64_t v7, v9, v10, v11, v19, v21, v22, v29, v35;
    uint128_t v13, v14, v15, v16, v17, v24, v25, v26, v28, v30;
    float v27;
    struct s_144332030_34 *v32;
    struct s_144332030_35 *v33;
    void *v34;
    uint64_t local_88;
    uint64_t local_80;

    if (a1 == NULL) {
        rdi = 0;
        return rdi;
    }
    v1 = a1->f0x9c_32;
    v2 = a2 & 8;
    if (v2 == 0) {
        if ((uint8_t)sub_144e52850(v1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    v3 = (struct s_144332030_32 *)sub_14520f7a0(v1);
    v4 = v3 == NULL;
    if (!v4) {
        if ((a2 & 0x10) != 0) {
            v5 = *(ptr_u *)sub_142da4c20(v3, 1);
            if (v5 != NULL) {
                v6 = v5->f0xd0_32;
                if (((uint8_t)v6 & 2) != 0) {
                    if ((v3->f0x58_8 & 0x20) != 0) {
                        rdi = 0;
                        return rdi;
                    }
                    if (v3->f0x1cb8_f32 > 0.0f || (v6 & 4) != 0) {
                        rdi = 0;
                        return rdi;
                    }
                    rdi = 0;
                } else if (((uint8_t)v6 & 4) != 0) {
                    rdi = 0;
                    return rdi;
                }
            }
        }
        if ((a2 & 0x20) != 0 && (v3->f0x374_8 & 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if (v2 != 0) {
        v7 = sub_144e52850(v1);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 == 0) {
            return rdi;
        }
    }
    if (!v4 && *(uint32_u *)a3 != 0) {
        v8 = v3->f0x1c8_32;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((*(uint32_u *)(a3 + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
            return rdi;
        }
    }
    if ((((a2 & 1) == 0) | ((uint8_t)sub_144da28f0(v1) ^ 1)) == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_141698030(a1, 1, (uint8_t)(((uint32_t)a2 & 2) >> 1)) != 0) {
            return rdi;
        }
        v9 = sub_1450718b0(a1, 1);
        if (v9 != 0) {
            if (v4 || (v3->f0x12_8 & 0x20) == 0) {
                v10 = v9 + 776;
                v11 = v9 + 0x2a45;
                sub_14501bda0(*(uint64_u *)v10, *(uint8_t *)v11, &local_80, *(uint16_u *)(v9 + 0x345c), *(uint8_t *)(v9 + 0x345e));
                v12 = *(uint32_u *)&g_14a9b3f50;
                v13 = sub_14501bc80(sub_14501bc50(local_80), v12);
                sub_14501bda0(*(uint64_u *)v10, *(uint8_t *)v11, &local_88, *(uint16_u *)(v9 + 0x3458), *(uint8_t *)(v9 + 0x345a));
                v14 = sub_14501bc80(sub_14501bc50(local_88), v12);
                v15 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v14, 0, 1, 4, 4);
                if ((a2 & 2) == 0) {
                    v16 = 0;
                    goto L_b29;
                }
                sub_14501bda0(*(uint64_u *)v10, *(uint8_t *)v11, &local_80, *(uint16_u *)(v9 + 0x3464), *(uint8_t *)(v9 + 0x3466));
                v17 = sub_14501bc80(sub_14501bc50(local_80), v12);
                v18 = *(uint8_t *)(v9 + 0x3462);
                v19 = *(uint16_u *)(v9 + 0x3460);
                v20 = v12;
            } else {
                v21 = v9 + 776;
                v22 = v9 + 0x2a45;
                sub_14501bda0(*(uint64_u *)v21, *(uint8_t *)v22, &local_80, *(uint16_u *)(v9 + 0x3494), *(uint8_t *)(v9 + 0x3496));
                v23 = *(uint32_u *)&g_14a9b3f50;
                v24 = sub_14501bc80(sub_14501bc50(local_80), v23);
                sub_14501bda0(*(uint64_u *)v21, *(uint8_t *)v22, &local_88, *(uint16_u *)(v9 + 0x3490), *(uint8_t *)(v9 + 0x3492));
                v25 = sub_14501bc80(sub_14501bc50(local_88), v23);
                v15 = v_shuffle32x4(v_shuffle32x4(v25, v24, 0, 4, 2, 3), v25, 0, 1, 4, 4);
                if ((a2 & 2) == 0) {
                    v16 = 0;
                    goto L_b29;
                }
                sub_14501bda0(*(uint64_u *)v21, *(uint8_t *)v22, &local_80, *(uint16_u *)(v9 + 0x349c), *(uint8_t *)(v9 + 0x349e));
                v17 = sub_14501bc80(sub_14501bc50(local_80), v23);
                v18 = *(uint8_t *)(v9 + 0x349a);
                v19 = *(uint16_u *)(v9 + 0x3498);
                v20 = v23;
            }
            sub_14501bda0(*(uint64_u *)(v9 + 776), *(uint8_t *)(v9 + 0x2a45), &local_88, v19, v18);
            v26 = sub_14501bc80(sub_14501bc50(local_88), v20);
            v9 = (uint64_t)&local_88;
            v16 = v_shuffle32x4(v_shuffle32x4(v26, v17, 0, 4, 2, 3), v26, 0, 1, 4, 4);
        L_b29:
            v27 = *(float_u *)&g_14a9ae05c;
            rdi = (v9 & 0xffffffffffffff00) | 1;
            if (f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > v27) {
                return rdi;
            }
            v28 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
            if (f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) > v27) {
                return rdi;
            }
            v29 = sub_145073ad0(1, 1, 0);
            if ((a2 & 2) != 0 || (uint8_t)v29 != 0) {
                if (f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16)) > v27) {
                    return rdi;
                }
                v30 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
                if (f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)) > v27) {
                    return rdi;
                }
            }
        }
    }
    if ((a2 & 4) == 0) {
        rdi = 0;
        return rdi;
    }
    v31 = a1->f0x9c_32;
    if ((uint8_t)sub_1412c6ec0(v31, 0) == 0) {
        rdi = 0;
        return rdi;
    }
    v32 = (struct s_144332030_34 *)sub_144da6540(v31);
    if (v32 == NULL) {
        rdi = 0;
        return rdi;
    }
    v33 = (struct s_144332030_35 *)v32->f0x10a8_64;
    if (v33 != NULL && (v33->f0xcb2_8 & 0x10) != 0) {
        v34 = (void *)sub_140a31b90(a1);
        if (v34 == NULL) {
            rdi = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
            return rdi;
        }
        sub_1406c11e0(v34);
        rdi = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        v35 = sub_1417b34a0(a1, 1, 1, 0);
        if ((uint8_t)sub_1407f5c70((uint32_t)v35) != 0) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
