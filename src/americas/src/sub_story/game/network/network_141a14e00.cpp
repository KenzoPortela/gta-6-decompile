#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a14e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/system/system_1416f5230.h"
#include "americas/src/sub_story/game/network/network_1417b2430.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/audio/audio_142079580.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/task/ai_143c61d20.h"
#include "americas/src/sub_story/game/task/ai_143c63840.h"
#include "americas/src/sub_story/game/task/ai_143c63850.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145806560.h"
#include "americas/src/sub_story/game/frontend/frontend_1458065b0.h"

int32_t class_146538838::vf1(uint32_t a2, uint64_t a3, uint64_t a4)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 != 1) {
        if (a2 > 8) {
            return 2;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_1458065b0(this);
            break;
        case 1:
            return 2;
        case 2:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c61d20(this);
            break;
        case 3:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c61f30(this, __noarg, 64, a4);
            break;
        case 4:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c62070(this);
            break;
        case 5:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c620b0(this);
            break;
        case 6:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c620e0(this);
            break;
        case 7:
            if ((uint32_t)a4 != 1) {
                return 0;
            }
            sub_143c62150(this);
            break;
        case 8:
            if ((uint32_t)a4 != 1) {
                if ((uint32_t)a4 != 0) {
                    return 0;
                }
                sub_145806560(((struct s_140755c60_0 *)(this->f0xa0_64)));
                return 0;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        if ((uint32_t)a4 != 1) {
            return 0;
        }
        sub_141a14f00(this);
    }
    return 1;
}

__regs_t sub_141a14f00(struct class_146538838 *a1)
{
    uint64_t v1, v5, v6, v8, v14;
    uint128_t v2;
    v256_t v3;
    struct s_141a14f00_33 *v4;
    uint32_t v7, v10, v11;
    struct s_141a14f00_37 *v9;
    void *v12;
    struct s_141a14f00_38 *v13;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[80];

    if ((uint8_t)sub_1416f4fc0(a1) != 0) {
        return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), 8));
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1417b2430)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    sub_1416f5230(a1, &local_b8);
    v3 = *(v256_u *)&g_1492def50;
    *(v256_u *)&local_98[16] = *(v256_u *)&g_1492def60;
    *(v256_u *)local_98 = v3;
    sub_140b9a9a0(((struct s_140b9a9a0_0 *)(local_98)), a1->f0xa8_32);
    v1 = ((int32_t (*)(FD_ANYARGS))sub_142079580)(local_98, &local_b8,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v4 = (struct s_141a14f00_33 *)sub_1416f5150(a1->f0x48_64, a1->f0xa8_32);
    if (v4 == NULL) {
        v5 = (__clobbered_rdx & 0xffffffffffff0000) | 8;
    } else {
        v1 = sub_142085f50(v4->f0x264_32);
        if ((uint8_t)v1 != 0) {
            return __regs(  v1,   v2);
        }
        local_bc = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v6 == 0) {
            local_bc = 0;
        }
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1409f56d0)(a1->f0x48_64, &g_1492db2c0, &local_bc,   &v2);
        if ((uint8_t)v1 != 0) {
            return __regs(  v1,   v2);
        }
        local_c0 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v6 == 0) {
            local_c0 = 0;
        }
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1409f56d0)(a1->f0x48_64, &g_1492db338, &local_c0,   &v2);
        if ((uint8_t)v1 != 0) {
            return __regs(  v1,   v2);
        }
        sub_140862600(((struct s_140862600_0 *)(local_68)), v4, 0xffffffff, v4->f0x218_32);
        local_a8 = local_b8;
        v1 = ((int32_t (*)(FD_ANYARGS))sub_144f93fb0)(&local_a8, local_68, 0,   &v2);
        if ((uint8_t)v1 != 0) {
            return __regs(  v1,   v2);
        }
        v7 = a1->f0x40_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((struct s_1419e6300_33 *)(*(ptr_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 32)));
                            if (v13 != NULL) {
                                if ((uint8_t)sub_143c63840(v7, a1->f0xd1_8) != 0) {
                                    if (a1->f0x50_64 == 0) {
                                        v14 = ((uint64_t)(sub_143c63850(((struct s_143c63850_0 *)(*(uint64_u *)*(uint64_u *)&g_14a02df78)), v13->f0x274_32)));
                                        a1->f0x50_64 = v14;
                                        if (v14 != 0) {
                                            sub_143c62960(a1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v4 = (struct s_141a14f00_33 *)((int8_t (*)(FD_ANYARGS))sub_143c62870)(a1,   &v2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return __regs(  (uint64_t)v4,   v2);
        }
        v5 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
    }
    sub_140813660(((struct class_1463da560 *)(a1)), v5);
    return __regs(  (uint64_t)v4,   v2);
}
