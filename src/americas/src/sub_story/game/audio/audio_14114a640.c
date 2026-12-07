#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_140862780.h"
#include "americas/src/sub_story/game/physics/physics_140862b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f8fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/network_1455c3810.h"
#include "americas/src/sub_story/game/network/network_1455c39e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14114a640(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752;
    *(uint32_u *)v1 = a1;
    sub_14114a670(a1, a2);
    *(uint32_u *)v1 = 0;
    return;
}

void sub_14114a670(uint32_t a1, uint32_t a2)
{
    bool v1, v9;
    uint64_t v2, v4, v6, v11, v15, v24, v25, v27, v28, v30, v31;
    struct s_1413b36e0_0 *v3;
    uint32_t v5, v10, v29;
    uint8_t v7, v14, v22, v23, v33;
    void *v8;
    struct s_144fc69b0_1 *v12;
    struct s_14114a670_37 *v13, *v20;
    uint16_t v16, v17, v18, v19, v26, v32;
    struct s_14114a670_43 *v21;
    uint16_t local_40;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    sub_144e57340(0, 255, 0, 0, 0, 1, 0, 0);
    sub_144e565a0(0, 8190);
    if (a2 == 60) {
        sub_1432ad870(0);
    }
    v1 = a1 != 2;
    v2 = (uint32_t)v1 << 5;
    v3 = *(ptr_u *)(g_14ab561d0 + v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v8 = *(ptr_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v6) << 3));
    if ((uint8_t)sub_140669740() == 0 || v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1455c39e0(a1, v8, &local_3a, &local_3c, &local_3e, &local_40) == 0) {
        return;
    }
    v9 = a1 == 2;
    sub_1455c3810();
    sub_1453f8fd0(a1);
    sub_140f5ae70(a1);
    v10 = (uint32_t)v9 ^ 0x27;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v11, v10);
    if (v1) {
        v12 = *(ptr_u *)&g_149188b78;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140862b10(*(uint64_u *)v11, v12, 0);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453fa0a0(*(uint64_u *)v11);
        sub_14013a5d0(1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v11;
    v14 = *(uint8_t *)&g_14a9583d8;
    if (v13->f0x1236c_8 != v14) {
        v13->f0x1236c_8 = v14;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v14) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v15 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(g_14ab561e0 + v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v11;
        v15 = (uint32_t)v15;
    }
    sub_1454793f0(v3, v13, v15, 0);
    v16 = local_40;
    v17 = local_3e;
    v18 = local_3c;
    v19 = local_3a;
    sub_1413b3b10(v19, v18, v17, v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v11;
    v21 = (struct s_14114a670_43 *)v20->f0x12748_64;
    if (v21 != NULL) {
        v22 = v21->f0xa_8;
        if ((v22 & 0xf) != 0) {
            if ((v22 & 1) != 0) {
                v23 = v20->f0x12750_8;
                if (v20->f0x1236c_8 != v23) {
                    v20->f0x1236c_8 = v23;
                    v24 = v20->f0x12520_64;
                    if (v20->f0x123ec_8 == v23) {
                        v25 = v24 & 0xfffffffffff7ffff;
                    } else {
                        v25 = v24 | 0x80000;
                    }
                    v20->f0x12520_64 = v25;
                }
            }
            if ((v22 & 2) != 0) {
                v26 = v20->f0x12752_16;
                if (v20->f0x1236e_16 != v26) {
                    v20->f0x1236e_16 = v26;
                    v27 = v20->f0x12520_64;
                    if (v20->f0x123ee_16 == v26) {
                        v28 = v27 & 0xffffffffffefffff;
                    } else {
                        v28 = v27 | 0x100000;
                    }
                    v20->f0x12520_64 = v28;
                }
            }
            if ((v22 & 8) != 0) {
                v29 = v20->f0x12758_32;
                if (v20->f0x12368_32 != v29) {
                    v20->f0x12368_32 = v29;
                    v30 = v20->f0x12520_64;
                    if (v20->f0x123e8_32 == v29) {
                        v31 = v30 & 0xfffffffffdffffff;
                    } else {
                        v31 = v30 | 0x2000000;
                    }
                    v20->f0x12520_64 = v31;
                }
            }
            if ((v22 & 4) != 0) {
                v32 = v20->f0x12754_16;
                if (v20->f0x12378_16 != v32) {
                    v20->f0x12378_16 = v32;
                    v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v20->f0x12748_64 = 0;
    v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1) {
        if (v33 == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v11;
        }
        sub_140862780(v20);
    } else {
        if (v33 == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v11;
        }
        sub_1453f9fa0(v20);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v11);
    sub_1413b36e0(v3, v19, v18, v17, v16);
    sub_144e58200(); return;
}
