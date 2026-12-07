#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144534a70.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

__regs_t sub_14040a820(struct s_14040a820_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint8_t v1, v4, v12, v16, v17, v19, v21, v23, v25, v26, v27, v28, v40;
    uint64_t v2, v3, v5, v9, v11, v13, v14, v18, v20, v22, v24, v29, v32, v33, v41, v44, v45, v47, v48;
    struct s_14040a820_33 *v6;
    void *v7;
    struct s_14040a820_34 *v8;
    uint32_t v10, v15, v31, v34, v35, v36, v37, v39, v43, v46, v49, v50;
    struct s_1451fcd90_0 *v30;
    struct s_14040a820_35 *v38;
    uint128_t v42;
    uint32_t local_424;
    uint8_t local_420[20];
    uint64_t local_408;
    uint8_t local_400[16];
    uint32_t local_3f0;
    uint8_t local_3ec[4];
    uint8_t local_3e8[72];
    uint8_t local_3a0[624];
    uint8_t local_6e[29];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = a1->f0xfa_8;
    v2 = a2;
    if ((uint8_t)(v1 - 9) > 2) {
        v3 = sub_144dd09f0(a1->f0x9c_32);
        if ((v1 & 0xfe) != 10 && (uint8_t)v3 != 0) goto L_b7;
    } else {
        v4 = ~v1;
        if ((v4 & 0xa) != 0) {
            v3 = v4;
            goto L_b7;
        }
        v3 = v4;
    }
    if (v1 > 7) {
        return __regs(  v3,   xmm0);
    }
    if (!(((uint32_t)173 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return __regs(  173,   xmm0);
    }
    v3 = 173;
L_b7:
    v5 = *(uint64_u *)&g_14ab56e38;
    if (v5 == 0) {
        return __regs(  v3,   xmm0);
    }
    v3 = VCALL(a1, 44)(a1,   &xmm0);
    if (v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v6->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6,   &xmm0);
    }
    if (*(uint8_t *)(v3 + 421) != 1 || (*(uint8_t *)(v3 + 288) & 1) != 0) {
        return __regs(  (uint64_t)v6,   xmm0);
    }
    if (a2 != 5) {
        v7 = (void *)g_149e2dda0 + (v2 << 2);
    } else {
        v8 = (struct s_14040a820_34 *)sub_144eb3750(a1->f0x9c_32);
        if (v8 == NULL) {
            return __regs(  (uint64_t)v8,   xmm0);
        }
        v9 = sub_144e23920(v8->f0x9c_32);
        if ((uint8_t)v9 != 0) {
            return __regs(  v9,   xmm0);
        }
        v7 = (void *)&g_149e2ddb4;
    }
    v10 = *(uint32_u *)&g_14abbef40;
    if (v10 - *(uint32_u *)v7 <= 249) {
        return __regs(  (uint64_t)v7,   xmm0);
    }
    v11 = *(int32_u *)(g_146768f70 + (v2 << 2)) + (uint64_t)g_146768f70;
    switch (v2) {
    case 0:
        v12 = a1->f0xfa_8;
        v13 = ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v12;
        if ((uint8_t)(v13 - 9) < 3) {
            v14 = 0xae4edd4b;
            v15 = 0x6a995453;
        } else {
            if (v12 > 7) {
                return __regs(  v13,   xmm0);
            }
            if (!(((uint32_t)141 >> ((uint32_t)v12 & 0x1f)) & 1)) {
                *(uint64_u *)local_420 = 0;
                *(uint64_u *)&local_420[8] = 0xffffffff00000000;
                *(uint32_u *)&local_420[16] = 0;
                if (v12 != 5) {
                    return __regs(  v13,   xmm0);
                }
                v14 = 0xae4edd4b;
                v15 = 0xec4a2ad2;
                goto L_b42;
            }
            v14 = 0xae4edd4b;
            v15 = 0x5dc6c41;
        }
        break;
    case 1:
        v16 = a1->f0xfa_8;
        if (v16 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v16,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v16 & 0x1f)) & 1)) {
            return __regs(  v16,   xmm0);
        }
        v15 = 0xad136a35;
        v14 = 0xae4edd4b;
        break;
    case 2:
        v17 = a1->f0xfa_8;
        if (v17 > 7) {
            return __regs(  v17,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v17 & 0x1f)) & 1)) {
            return __regs(  v17,   xmm0);
        }
        v18 = v10;
        v15 = 0xcb505b3a;
        sub_144534a70(a1->f0x9c_32, v18);
        v14 = 0xae4edd4b;
        break;
    case 3:
        v19 = a1->f0xfa_8;
        if (v19 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v19,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v19 & 0x1f)) & 1)) {
            return __regs(  v19,   xmm0);
        }
        v20 = 0;
        v15 = 0xdf52287c;
        sub_144534a70(a1->f0x9c_32, v20);
        v14 = 0xae4edd4b;
        break;
    case 4:
        v21 = a1->f0xfa_8;
        v22 = (r14 & 0xffffffffffffff00) | v21;
        if ((uint8_t)sub_144e24560(a1->f0x20_64, v21) != 0) {
            v14 = 0x630cc113;
            v15 = 0x3822027e;
        } else {
            if ((uint8_t)(v22 - 9) >= 3) {
                *(uint64_u *)local_420 = 0;
                *(uint64_u *)&local_420[8] = 0xffffffff00000000;
                *(uint32_u *)&local_420[16] = 0;
                if ((uint8_t)(v21 - 5) > 1) {
                    return __regs(  0xffffffff00000000,   xmm0);
                }
                v14 = 0x630cc113;
                v15 = 0x9c08cac5;
                goto L_b42;
            }
            v14 = 0x630cc113;
            v15 = 0x7ea5771;
        }
        break;
    case 5:
        v23 = a1->f0xfa_8;
        v24 = (r14 & 0xffffffffffffff00) | v23;
        if ((uint8_t)sub_144e24560(a1->f0x20_64, v23) != 0) {
            v14 = 0x630cc113;
            v15 = 0xa4938840;
        } else {
            if ((uint8_t)(v24 - 9) >= 3) {
                *(uint64_u *)local_420 = 0;
                *(uint64_u *)&local_420[8] = 0xffffffff00000000;
                *(uint32_u *)&local_420[16] = 0;
                if (v23 != 5) {
                    return __regs(  0xffffffff00000000,   xmm0);
                }
                v14 = 0x630cc113;
                v15 = 0x38479730;
                goto L_b42;
            }
            v14 = 0x630cc113;
            v15 = 0x4ce63c78;
        }
        break;
    case 6:
        v25 = a1->f0xfa_8;
        if (v25 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v25,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v25 & 0x1f)) & 1)) {
            return __regs(  v25,   xmm0);
        }
        v15 = 0x8f417e7f;
        v14 = 0xae4edd4b;
        break;
    case 7:
        v26 = a1->f0xfa_8;
        if (v26 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v26,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v26 & 0x1f)) & 1)) {
            return __regs(  v26,   xmm0);
        }
        v15 = 0x5aab2095;
        v14 = 0xae4edd4b;
        break;
    case 8:
        v27 = a1->f0xfa_8;
        if (v27 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v27,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v27 & 0x1f)) & 1)) {
            return __regs(  v27,   xmm0);
        }
        v15 = 0x35822acf;
        v14 = 0xae4edd4b;
        break;
    case 9:
        v28 = a1->f0xfa_8;
        if (v28 > 7) {
            return __regs(  ((uint64_t)g_146768f70 & 0xffffffffffffff00) | v28,   xmm0);
        }
        if (!(((uint32_t)141 >> ((uint32_t)v28 & 0x1f)) & 1)) {
            return __regs(  v28,   xmm0);
        }
        v15 = 0xa726ef8;
        v14 = 0xae4edd4b;
        break;
    default:
        __indirect_jump(__undef64(),   g_146768f70,   v11,   v10,   a3,   v2,   a1,   v3,   v5,   v2);
    }
    *(uint64_u *)local_420 = 0;
    *(uint64_u *)&local_420[8] = 0xffffffff00000000;
    *(uint32_u *)&local_420[16] = 0;
L_b42:
    v29 = ((int32_t (*)(FD_ANYARGS))sub_14132ad80)(local_420, v14,   &xmm0);
    if ((uint8_t)v29 == 0) {
        return __regs(  v29,   xmm0);
    }
    v30 = *(ptr_u *)local_420;
    local_424 = v15;
    *(uint64_u *)&local_400[8] = v2;
    v31 = (uint32_t)sub_1451fcdb0(v30);
    if (v31 == 0) {
        *(uint64_u *)local_400 = 0xffffffffffffffff;
    } else if (v30 == NULL) {
        *(uint64_u *)local_400 = 0xffffffffffffffff;
    } else {
        v32 = 0;
        v33 = v31 - 1;
        do {
            v34 = (uint32_t)(v32 + v33) >> 1;
            v35 = (uint32_t)sub_1451fcd90(v30, v34);
            v36 = local_424;
            if (v35 < v36) {
                v32 = v34 + 1;
            } else {
                if (v35 <= v36) {
                    sub_145213f90(local_400, v30, *(uint32_u *)&local_420[12], v34);
                    goto L_b53;
                }
                v33 = v34 - 1;
            }
        } while ((int32_t)v32 <= (int32_t)v33);
        *(uint64_u *)local_400 = 0xffffffffffffffff;
    }
L_b53:
    sub_14068bfd0(&local_3f0, *(uint64_u *)local_400, local_3ec, 0, 0, 1);
    v37 = local_3f0;
    if (v37 > 0xfffffffd) {
        v38 = NULL;
    } else {
        v38 = (struct s_14040a820_35 *)((void * (*)(FD_ANYARGS))sub_144e665b0)(&g_14ab73a30, v37, 0xffffffff, 0, 0,   &xmm0);
        if (v38 == NULL) {
            return __regs(  (uint64_t)v38,   xmm0);
        }
    }
    if (v5 == a3) {
        sub_144ec35b0(a1, 46, 1);
    }
    sub_1452b3070(local_3e8);
    *(uint8_t *)&local_6e[22] = 0;
    v39 = local_424;
    v40 = *(uint8_t *)&local_6e[28];
    *(uint32_u *)&local_3a0[604] = 0;
    if (v38 == NULL) {
        v41 = 0;
    } else {
        v41 = v38->f0x10_64;
    }
    *(uint64_u *)&local_3a0[616] = v41;
    *(uint8_t *)&local_6e[28] = v40 | 0x8a;
    *(uint32_u *)&local_3a0[600] = 2000;
    if ((uint8_t)sub_1453b65a0(a1, 46) != 0) {
        v42 = 0x3f800000;
    } else {
        v42 = 0;
    }
    v43 = *(uint32_u *)&local_3e8[68];
    if (v43 == 0) {
        sub_14544b920(local_3e8, 0x594030d4, v42, 1);
    } else {
        v44 = (uint64_t)local_3a0;
        v45 = (uint64_t)v43 << 3;
        while (*(uint32_u *)v44 != 0x594030d4) {
            if (v45 == 8) {
                sub_14544b920(local_3e8, 0x594030d4, v42, 1);
                goto L_b85;
            }
            v44 = v44 + 8;
            v45 = v45 - 8;
        }
        *(uint32_u *)(v44 + 4) = v42;
    }
L_b85:
    v46 = (uint32_t)sub_1451fcdb0(v30);
    if (v46 == 0) {
        local_408 = 0xffffffffffffffff;
    } else if (v30 == NULL) {
        local_408 = 0xffffffffffffffff;
    } else {
        v47 = 0;
        v48 = v46 - 1;
        do {
            v49 = (uint32_t)(v47 + v48) >> 1;
            v50 = (uint32_t)sub_1451fcd90(v30, v49);
            if (v50 < v39) {
                v47 = v49 + 1;
            } else {
                if (v50 <= v39) {
                    sub_145213f90(&local_408, v30, *(uint32_u *)&local_420[12], v49);
                    goto L_b95;
                }
                v48 = v49 - 1;
            }
        } while ((int32_t)v47 <= (int32_t)v48);
        local_408 = 0xffffffffffffffff;
    }
L_b95:
    ((int32_t (*)(FD_ANYARGS))sub_141327fb0)(v3, local_408, a1, local_3e8, 1, 0, 0, 0,   &xmm0);
    *(uint32_u *)(g_149e2dda0 + (*(uint64_u *)&local_400[8] << 2)) = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_144de1380)(local_6e,   &v3);
    return __regs(  v3,   xmm0);
}
