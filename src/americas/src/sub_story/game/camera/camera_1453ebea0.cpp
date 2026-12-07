#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/script/script_140810e60.h"
#include "americas/src/sub_story/game/script/script_140810f00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_14081b200.h"
#include "americas/src/sub_story/game/system/system_14081b270.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

uint64_t sub_1453ebea0(struct class_1463da560 *a1)
{
    uint128_t v1;
    uint16_t v2, v8;
    uint16_t v3, v6;
    uint64_t v4, v5, v7, v9, v10, v11, v12, v13;

    v1 = *(uint32_u *)&g_14abbef4c;
    a1->f0x8_64 = v_fadd32x4((uint128_t)a1->f0x8_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    for (;;) {
        v2 = a1->f0x12_16;
        v3 = a1->f0x10_16;
        v4 = (uint32_t)v3;
        if (__builtin_expect(!!((uint16_t)v3 != v2), 1)) {
            a1->f0x10_16 = v2;
            v5 = a1->vt->vf1__purecall(a1, v4, 0xffffffff, 2);
            a1->f0x16_8 = a1->f0x16_8 | 2;
            a1->f0x8_32 = 0;
        } else {
            v6 = a1->f0x14_16;
            v7 = (uint32_t)v6;
            if (v6 != -1) {
                v5 = a1->vt->vf1__purecall(a1, v4, v7, 3);
                if ((uint32_t)v5 != 0) {
                    a1->f0x14_16 = 0xffff;
                } else {
                    v5 = a1->vt->vf1__purecall(a1, 0xffffffff, (uint32_t)(int16_t)a1->f0x14_16, 3);
                    a1->f0x14_16 = 0xffff;
                }
            } else {
                v8 = a1->f0x16_16;
                a1->f0x16_16 = v8 & 0xfffd;
                v9 = (uint64_t)a1->vt->vf1__purecall;
                if (((uint8_t)v8 & 2) != 0) {
                    v10 = 0xffffffff;
                    v11 = 0;
                    v5 = ((fn_t)v9)(a1, v4, v10, v11);
                } else if (v9 != (uint64_t)class_1463da560__vf1) {
                    if (v9 != (uint64_t)sub_1453ebfe0) {
                        if (v9 != (uint64_t)class_1463cbb20__vf1) {
                            v12 = 0xffffffff;
                            v13 = 1;
                            v5 = ((fn_t)v9)(a1, v4, v12, v13);
                        } else {
                            v5 = class_1463cbb20__vf1((struct class_1463cbb20 *)a1, v4, (uint8_t)v6, 1);
                        }
                    } else {
                        v5 = sub_1453ebfe0(a1, v4, v7, 1);
                    }
                } else {
                    v5 = class_1463da560__vf1(a1, (uint32_t)v3, __noarg, 1);
                }
            }
        }
        if ((uint32_t)v5 != 0) {
            return v5;
        }
    }
}

int32_t sub_1453ebfe0(struct s_140813660_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_1453ec0c0((uint32_t)a2);
    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2 - 1;
        if (v1 > 5) {
            return 2;
        }
        v2 = *(int32_u *)(g_14674c108 + ((uint64_t)v1 << 2)) + (uint64_t)g_14674c108;
        switch ((uint64_t)v1) {
        case 0:
            if (a4 != 1) {
                return 0;
            }
            sub_14081b200(a1);
            return 1;
        case 1:
            if (a4 != 1) {
                return 0;
            }
            sub_14081b270(a1);
            return 1;
        case 2:
            if (a4 == 1) {
                sub_140812620(a1);
                return 1;
            }
            if (a4 != 0) {
                return 0;
            }
            sub_14081afb0(((uint64_t)(g_14674c108)), v2);
            return 1;
        case 3:
            if (a4 != 1) {
                return 0;
            }
            sub_1421b68d0(a1);
            return 1;
        case 4:
            if (a4 != 1) {
                return 0;
            }
            sub_1421b6910(a1);
            return 1;
        case 5:
            if (a4 != 1) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1421b6950)(8);
            break;
        default:
            __unreachable();
        }
        return 2;
    }
    if (__builtin_expect(!!(a4 != 1), 0)) {
        if (a4 != 2) {
            if (a4 != 0) {
                return 0;
            }
            sub_1408163b0();
        }
    } else {
        sub_140810f00(a1);
    }
    return 1;
}

void sub_1453ec0c0(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_147446510 != a1), 0)) {
        *(uint64_u *)&g_147446508 = (uint32_t)sub_144e4ba80();
        *(uint32_u *)&g_147446510 = a1;
    }
    return;
}

int32_t class_1463cbb20__vf1(struct class_1463cbb20 *self, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 != 3) {
        if (a2 > 4) {
            return 2;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a4 != 1) {
                return 0;
            }
            sub_140813400(self);
            return 0;
        case 1:
            if (__builtin_expect(!!(a4 == 1), 1)) {
                return sub_1430ccdd0(self);
            }
            if (a4 != 0) {
                return 0;
            }
            sub_1430ccd40(self);
            return 0;
        case 2:
            if (__builtin_expect(!!(a4 == 1), 1)) {
                return sub_140812770(self);
            }
            if (__builtin_expect(!!(a4 == 0), 0)) {
                sub_140812dc0(self);
                return 0;
            }
            if (a4 != 2) {
                return 0;
            }
            sub_1408129c0(self->f0x18_32);
            return 0;
        case 3:
            break;
        case 4:
            if (a4 != 1) {
                if (__builtin_expect(!!(a4 != 0), 0)) {
                    return 0;
                }
                sub_140813680(self);
                return 1;
            }
            sub_140815190(self);
            break;
        default:
            __unreachable();
        }
        v1 = 2;
    } else {
        if (a4 == 1) {
            return sub_140810f10(self);
        }
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (a4 != 2) {
                v1 = 0;
            } else {
                sub_140814fc0(self);
                v1 = 0;
            }
        } else {
            ((struct class_1463cbb20 *)(self))->sub_140812af0();
            v1 = 0;
        }
    }
    return v1;
}
