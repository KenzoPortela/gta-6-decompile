#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427e7dd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/control/control_142234800.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7d60.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_144032dd0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"

int8_t class_1462ed560__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e7f30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e180__vf1(((uint64_t)((struct class_14658e180 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ed560__vf2(uint64_t a1, void *a2)
{
    sub_1427e7f30(a2);
    return a2;
}

uint64_t class_1462ed560::vf8()
{
    uint32_t local_1c;

    sub_142234800(&local_1c);
    this->f0x28_8 = local_1c == 0;
    return sub_1459af8c0(((void *)(this->f0x20_64)));
}

__regs_t class_1462ed560::vf14()
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v5;
    uint128_t v4;
    uint32_t v6;
    uint32_t local_30;
    uint32_t local_2c;

    if (this->f0x1c_8 == 1) {
        sub_142234800(&local_30);
        v1 = this->f0x28_8;
        v2 = local_30 == 0;
        if (v2) {
            if (v1 != 0) goto L_b4;
            v3 = 0x45ea8a8;
        } else {
            if (v1 == 0) goto L_b4;
            v3 = 0x615b8b9f;
        }
        sub_140864100(((struct class_1462f1ef0 *)(this)), v3);
    L_b4:
        this->f0x28_8 = v2;
    }
    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)this->f0x20_64,   &v4);
    v5 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v5 == 0) {
        v6 = *(uint32_u *)(this->f0x20_64 + 24);
        v5 = sub_14402ed60(v6);
        if ((uint8_t)v5 != 0) {
            sub_140019da0(v6, &local_2c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), local_2c));
        }
    }
    return __regs(  v5,   v4);
}

struct class_14659e650 *class_1462ed560__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917398));
}

void sub_1427e7f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469173a8;
    return;
}
