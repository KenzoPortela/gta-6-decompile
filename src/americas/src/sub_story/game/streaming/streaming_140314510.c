#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140314510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/scene/scene_141fe89b0.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140314510(void *a1, struct s_140314510_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3, *v4, *v38;
    uint32_t v2, v8, v9, v10, v13, v22, v23, v24, v27, v28, v37;
    uint8_t v5, v42;
    struct s_140314510_34 *v6, *v20;
    struct s_144dd1a60_0 *v7, *v21;
    uint64_t v11, v12, v25, v26, v36, v39, v40, v41, v43, v44;
    struct s_140314510_37 *v14, *v29;
    uint128_t v15, v16, v17, v18, v30, v31, v32, v33;
    float v19, v34;
    struct s_140314510_42 *v35;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = (void *)a5;
    v2 = a2->f0x2c_32;
    local_88 = (uint64_t)a4;
    local_80 = (uint64_t)a3;
    local_78 = (uint64_t)a2;
    if (v2 != 0) {
        v3 = *(ptr_u *)(local_78 + 48);
        v4 = v3 + ((uint64_t)v2 << 3);
        v5 = a7;
        local_89 = (local_88 != 0) & (local_80 != 0);
        if (v5 == 0) {
            do {
                v6 = *(ptr_u *)v3;
                if (v6 == NULL || v6->f0x0_64 == 0) goto continue_b41;
                v7 = (struct s_144dd1a60_0 *)v6->f0x8_64;
                if (v7 != NULL) {
                    if ((uint8_t)sub_142efef20(v7, 0xa99c4651) != 0) goto continue_b41;
                }
                if (local_89 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v8 = *(uint32_u *)local_88;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v9 = *(uint32_u *)local_80;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v9 = *(uint32_u *)local_80;
                        }
                    } else {
                        v8 = *(uint32_u *)local_88;
                        v9 = *(uint32_u *)local_80;
                    }
                    if ((v9 & v6->f0x10_32) != v8) goto continue_b41;
                }
                v10 = v6->f0x4c_32;
                if (v10 == 0) goto continue_b41;
                v11 = 0;
                v12 = 0;
                v13 = v10;
                do {
                    v14 = (struct s_140314510_37 *)v6->f0x0_64;
                    v15 = *(uint128_t *)(v14->f0x30_64 + v11);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0) goto continue_b40;
                    v16 = v_fsub32x4(*(uint128_t *)a1, v15);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    if (*(float_u *)v1 > v19) {
                        *(float_u *)v1 = v19;
                        *(uint32_u *)a6 = v14->f0x0_32;
                        v13 = v6->f0x4c_32;
                    }
                continue_b40:
                    v12 = v12 + 1;
                    v11 = v11 + 32;
                } while (v12 < v13);
            continue_b41:
                v3 = v3 + 8;
            } while (v3 != v4);
        } else {
            local_70 = (uint64_t)v4;
            do {
                v20 = *(ptr_u *)v3;
                if (v20 == NULL || v20->f0x0_64 == 0) goto continue_b21;
                v21 = (struct s_144dd1a60_0 *)v20->f0x8_64;
                if (v21 != NULL) {
                    if ((uint8_t)sub_142efef20(v21, 0xa99c4651) != 0) goto continue_b21;
                }
                if (local_89 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v22 = *(uint32_u *)local_88;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v23 = *(uint32_u *)local_80;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v23 = *(uint32_u *)local_80;
                        }
                    } else {
                        v22 = *(uint32_u *)local_88;
                        v23 = *(uint32_u *)local_80;
                    }
                    if ((v23 & v20->f0x10_32) != v22) goto continue_b21;
                }
                v24 = v20->f0x4c_32;
                if (v24 == 0) goto continue_b21;
                v25 = 0;
                v26 = 0;
                v27 = v24;
                do {
                    v28 = *(uint32_u *)(v20->f0x50_64 + (v25 << 1) + 24);
                    if ((uint8_t)sub_141fe89b0(v28) != 0) goto continue_b20;
                    if ((uint8_t)sub_140844150(v28) != 0) goto continue_b20;
                    v29 = (struct s_140314510_37 *)v20->f0x0_64;
                    v30 = *(uint128_t *)(v29->f0x30_64 + v25);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0) goto continue_b20;
                    v31 = v_fsub32x4(*(uint128_t *)a1, v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    if (*(float_u *)v1 > v34) {
                        *(float_u *)v1 = v34;
                        *(uint32_u *)a6 = v29->f0x0_32;
                        v27 = v20->f0x4c_32;
                    }
                continue_b20:
                    v26 = v26 + 1;
                    v25 = v25 + 32;
                } while (v26 < v27);
            continue_b21:
                v3 = v3 + 8;
            } while ((uint64_t)v3 != local_70);
        }
    }
    v35 = (struct s_140314510_42 *)local_78;
    v36 = local_88;
    v37 = v35->f0x3c_32;
    if (v37 == 0) {
        return (uint64_t)v35;
    }
    v38 = (void *)v35->f0x40_64;
    v39 = (uint64_t)v37 << 3;
    v40 = 0;
    do {
        v41 = *(uint64_u *)(v38 + v40);
        if (v41 != 0) {
            v42 = a7;
            v43 = local_80;
            v44 = a6;
            local_68 = *(uint128_t *)a1;
            v35 = (struct s_140314510_42 *)sub_140314510(&local_68, v41, v43, v36, v1, v44, v42);
        }
        v40 = v40 + 8;
    } while (v39 != v40);
    return (uint64_t)v35;
}
