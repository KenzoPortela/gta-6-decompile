#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442b6f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d530.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442b6f90(struct s_1442b6f90_0 *a1, struct s_145392fe0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v14, v22, v24, v25;
    uint64_t v2, v7, v12, v17, v27, v28;
    struct s_1442b6f90_33 *v4;
    struct s_1442b6f90_34 *v5;
    struct s_1442b6f90_35 *v6;
    struct s_1442b6f90_36 *v8;
    uint16_t v9;
    void *v10, *v11, *v26;
    struct s_1442b6f90_39 *v13;
    struct s_1442b6f90_40 *v15;
    uint8_t v16, v18, v21;
    struct s_1442b6f90_41 *v19;
    struct s_1442b6f90_42 *v20;
    struct s_1442b6f90_43 *v23;
    uint8_t local_b9;
    uint8_t local_b8[24];
    uint8_t local_a0[28];
    uint8_t local_80[24];
    uint8_t local_68[28];

    local_b9 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_14004d4a0(sub_144e6e9f0(v2), 0x3c1fa5569, &local_b9);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1442b6f90_33 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_140ac45a0(v4->f0x4e0_32) != 0) {
            local_b9 = 1;
        }
    }
    if (a3 == 0x438acf8c) {
        v5 = (struct s_1442b6f90_34 *)sub_144d9f7c0(v3);
        if (v5 != NULL) {
            v6 = (struct s_1442b6f90_35 *)v5->f0x1eb0_64;
            if (v6 != NULL) {
                v7 = v6->f0x68_64;
                if (v7 != 0) {
                    v8 = (struct s_1442b6f90_36 *)sub_1403744e0(v7);
                    v9 = v8->f0x8_16;
                    if (v9 != 0) {
                        v10 = (void *)v8->f0x0_64;
                        v11 = v10 + ((uint64_t)v9 << 3);
                        do {
                            v12 = sub_1401ebf30(*(uint32_u *)v10, *(uint32_u *)(v10 + 4));
                            if (v12 == 0) goto continue_1442b7080;
                            if ((uint8_t)sub_145272f60(v12 + 24, 2, 3) == 0) goto continue_1442b7080;
                            v13 = (struct s_1442b6f90_39 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v3, 2);
                            if (v13 == NULL) break;
                            v14 = v13->f0x644_32;
                            v15 = (struct s_1442b6f90_40 *)v13->f0x648_64;
                            v16 = 1;
                            if ((uint8_t)sub_14109d530(v14, v15, 0, 1) != 0) {
                                if (v14 != 0) {
                                    v16 = v15->f0x34_32 != 3;
                                }
                                local_b9 = local_b9 | v16;
                                break;
                            }
                            v17 = sub_14076abd0(v14, v15, 0, 1);
                            if ((uint8_t)v17 != 0) {
                                if (v14 == 0) {
                                    v18 = 0;
                                } else {
                                    v18 = v15->f0x34_32 == 3;
                                }
                                local_b9 = local_b9 | v18;
                                break;
                            }
                            v19 = (struct s_1442b6f90_41 *)sub_1450e1520(v3);
                            if (v19 == NULL) break;
                            v20 = (struct s_1442b6f90_42 *)v19->f0x88_64;
                            v21 = 1;
                            if (v20 != NULL) {
                                v22 = v20->f0x18_32;
                                if (v22 != 0x1ffff) {
                                    v23 = *(ptr_u *)&g_14abbe2e8;
                                    v24 = v22 & 0x1ffff;
                                    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                                    if ((~v25 & v23->f0x30_32) == 0) {
                                        if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                                            v26 = (void *)v23->f0x0_64;
                                            if (v26 != NULL) {
                                                v27 = sub_144eaa5a0(*(uint32_u *)(v26 + v24 * v23->f0x8_32 + 156));
                                                v21 = v27 == 0;
                                            }
                                        }
                                    }
                                }
                            }
                            local_b9 = local_b9 | v21;
                            break;
                        continue_1442b7080:
                            v10 = v10 + 8;
                        } while (v10 != v11);
                    }
                }
            }
        }
    }
    *(uint64_u *)local_80 = 0x4096b852c096b852;
    *(uint32_u *)&local_80[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)&local_80[12] = 0x200000001;
    v28 = local_b9;
    *(uint32_u *)&local_80[20] = 1;
    sub_1453a0550(local_68, 2, v28 * 3, 1);
    sub_145392fb0(a2, local_80, 1);
    *(uint64_u *)local_b8 = 0x4096b852c096b852;
    *(uint32_u *)&local_b8[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_a0[12] = 0;
    *(uint128_u *)local_a0 = 0;
    *(uint64_u *)&local_b8[12] = 0x200000006;
    *(uint32_u *)&local_b8[20] = 1;
    sub_1453a0550(local_a0, 2, 19, 1);
    sub_145392fb0(a2, local_b8, 1);
    return;
}
