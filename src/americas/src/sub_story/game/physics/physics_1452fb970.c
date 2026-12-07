#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1452fb970(struct s_1452fbe00_1 *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v13, v17, v20, v21, v26, v28, v36, v40, v43, v44;
    uint32_t v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v22, v23, v25, v29, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v41, v42, v45, v46;
    struct s_1452fb970_35 *v5;
    bool v6;
    struct s_1452fb970_37 *v24;
    struct s_1452fb970_38 *v27;
    uint8_t local_c8[32];
    uint8_t local_a8[44];
    uint32_t local_74;
    uint8_t local_70[44];

    sub_1452fbe00(local_a8, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_74 = 2;
    sub_1452fbda0(local_a8, local_70, &local_74);
    *(uint128_t *)local_a8 = *(uint128_u *)local_70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_70[16];
        if (v1 != 0) {
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_70[24];
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_70[24];
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_70[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_70[24];
    }
    v3 = *(uint64_u *)&local_70[32];
    v4 = *(uint32_u *)&local_70[40];
    *(uint32_u *)&local_a8[28] = *(uint32_u *)&local_70[28];
    *(uint64_u *)&local_a8[32] = v3;
    *(uint32_u *)&local_a8[40] = v4;
    v5 = *(ptr_u *)&local_a8[8];
    v6 = v5 == NULL;
    if (v6) {
        v7 = 63;
    } else {
        v8 = v5->f0x1c_32;
        v7 = v8 != 0 ? v8 - 1 : 63;
    }
    v9 = v7 >> 6;
    v10 = 0xffffffff;
    for (;;) {
        v11 = v10 + 1;
        v12 = v11 >> 6;
        if (v12 > v9) {
            v10 = 0xffffffff;
        } else {
            v13 = *(uint64_u *)(local_c8 + ((uint64_t)v12 << 3) + 48);
            if (v13 != 0) {
                v14 = v11 & 0x3f;
                if (v14 == 0) {
                    v15 = v12;
                    v16 = (v15 << 6) - (uint32_t)clz64(-v13 & v13) + 63;
                    v10 = v16 > v7 ? 0xffffffff : v16;
                    goto L_b11;
                }
                v17 = shl64(lshr64(v13, (uint8_t)v14), (uint8_t)v14);
                if (v17 != 0) {
                    v18 = v12;
                    v19 = (v18 << 6) - (uint32_t)clz64(-v17 & v17) + 63;
                    v10 = v19 > v7 ? 0xffffffff : v19;
                    goto L_b11;
                }
                v20 = v12;
            } else {
                v20 = v12;
            }
            do {
                if (v9 == v20) {
                    v10 = 0xffffffff;
                    goto L_b11;
                }
                v21 = *(uint64_u *)(local_c8 + (v20 << 3) + 56);
                v20 = v20 + 1;
            } while (v21 == 0);
            v22 = v20;
            v23 = (v22 << 6) - (uint32_t)clz64(-v21 & v21) + 63;
            v10 = v23 > v7 ? 0xffffffff : v23;
        }
    L_b11:
        *(uint32_u *)&local_a8[40] = v10;
        if ((uint8_t)sub_144eb1010(local_a8, v10) != 0) break;
        if ((uint8_t)sub_144eb1250(v5, v10) == 0) break;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    if (v10 == -1) {
        return (void *)&g_148fe3e90;
    }
    do {
        v24 = (struct s_1452fb970_37 *)sub_144f3f250(local_a8);
        v25 = v24->f0x8_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 != 0x1ffff) {
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                v30 = v27->f0x30_32;
                v28 = (((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) != 0 ? 0 : v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
            }
        } else {
            v28 = 0;
        }
        if (v28 == (uint64_t)a2) {
            return (void *)v24;
        }
        if (v6) {
            v31 = 63;
        } else {
            v32 = v5->f0x1c_32;
            v31 = v32 == 0 ? 63 : v32 - 1;
        }
        v33 = v31 >> 6;
        for (;;) {
            v34 = v10 + 1;
            v35 = v34 >> 6;
            if (v35 > v33) {
                v10 = 0xffffffff;
            } else {
                v36 = *(uint64_u *)(local_c8 + ((uint64_t)v35 << 3) + 48);
                if (v36 != 0) {
                    v37 = v34 & 0x3f;
                    if (v37 == 0) {
                        v38 = v35;
                        v39 = (v38 << 6) - (uint32_t)clz64(-v36 & v36) + 63;
                        v10 = v39 > v31 ? 0xffffffff : v39;
                        goto L_b28;
                    }
                    v40 = shl64(lshr64(v36, (uint8_t)v37), (uint8_t)v37);
                    if (v40 != 0) {
                        v41 = v35;
                        v42 = (v41 << 6) - (uint32_t)clz64(-v40 & v40) + 63;
                        v10 = v42 > v31 ? 0xffffffff : v42;
                        goto L_b28;
                    }
                    v43 = v35;
                } else {
                    v43 = v35;
                }
                for (;;) {
                    if (v33 == v43) {
                        v10 = 0xffffffff;
                        break;
                    }
                    v44 = *(uint64_u *)(local_c8 + (v43 << 3) + 56);
                    v43 = v43 + 1;
                    if (v44 != 0) {
                        v45 = v43;
                        v46 = (v45 << 6) - (uint32_t)clz64(-v44 & v44) + 63;
                        v10 = v46 > v31 ? 0xffffffff : v46;
                        break;
                    }
                }
            }
        L_b28:
            *(uint32_u *)&local_a8[40] = v10;
            if ((uint8_t)sub_144eb1010(local_a8, v10) != 0) break;
            if ((uint8_t)sub_144eb1250(v5, v10) == 0) break;
        }
    } while (v10 != -1);
    return (void *)&g_148fe3e90;
}
