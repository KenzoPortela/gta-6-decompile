#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145211e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_145211e10(struct s_145211e10_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4c_32 - 1;
    if (v1 < 4) {
        switch ((uint64_t)v1) {
        case 0:
            if ((uint8_t)sub_14243c4c0(a1->f0x8_32) == 0) {
                a1->f0x4c_32 = 0;
            } else {
                VCALL(a1, 4)(a1);
                a1->f0x4c_32 = 2;
            }
            break;
        case 1:
            if ((uint8_t)sub_14243c4c0(a1->f0x8_32) == 0) {
                sub_14243c4f0(a1, 1);
            } else {
                sub_14243c500(a1);
            }
            break;
        case 2:
            VCALL(a1, 5)(a1);
            a1->f0x4c_32 = (uint32_t)(a1->f0x5c_32 != 0) << 2;
            break;
        case 3:
            if (*(uint32_u *)&g_14abbef40 - a1->f0x58_32 >= a1->f0x5c_32) {
                a1->f0x4c_32 = 0;
                a1->f0x58_32 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    v2 = (void *)a1->f0x0_64;
    if (a1->f0x65_8 == 1) {
        VTCALL(v2, 7)(a1);
    } else {
        v3 = *(uint64_u *)(v2 + 64);
        if (v3 != (uint64_t)class_1461dde10__vf8) {
            ((fn_t)v3)(a1);
        } else {
            class_1461dde10__vf8((struct class_1461dde10 *)a1);
        }
    }
    VCALL(a1, 6)(a1);
    v4 = a1->f0x48_32;
    if (v4 != 0xe38fcf16) {
        sub_141d28d60(&g_14ab43450, v4, a1->f0x38_32, 0, 0, 0xc2c80000);
        a1->f0x48_32 = 0xe38fcf16;
    }
    return;
}

uint64_t class_1461dde10__vf8(struct class_1461dde10 *self)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)self + 40);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    self->f0x65_8 = 0;
    return (uint64_t)v1;
}
