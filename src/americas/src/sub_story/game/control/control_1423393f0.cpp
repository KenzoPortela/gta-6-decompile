#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423393f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/system/system_140f2c330.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_142339150.h"
#include "americas/src/sub_story/game/control/control_142a85350.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461b7e30__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142339600)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7e30__vf4(uint64_t a1, void *a2)
{
    sub_142339600(a2);
    return a2;
}

void class_1461b7e30::vf8(struct class_1463178b0 *a2)
{
    struct s_140593f40_0 *v1;
    uint128_t v2, v3;
    void *v4;
    struct s_14059a980_0 *v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_2c);
    sub_142a85350(&local_24);
    if (local_2c != local_24) {
        sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
    } else if (this->f0x3c_8 == 1) {
        v1 = (struct s_140593f40_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        sub_141ac87d0(&local_2c);
        if (sub_140593f40(v1, &local_2c) != 0) {
            v2 = *(uint128_u *)(((char *)((void *)this)) + 76);
            v3 = v_eq32x4(v2, 0xffffffffffffffff);
            if ((~(v3 | v_eq32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 16))) & v_eq32x4(v3, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v4 = (void *)this->f0x40_64;
                v5 = (struct s_14059a980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                sub_1458ca660(&local_28, 4);
                sub_142339530(this, v5, v4, local_28);
            }
        }
    }
    return;
}

void sub_142339530(struct class_1461b7e30 *a1, struct s_14059a980_0 *a2, void *a3, uint32_t a4)
{
    struct class_1461ba660 *v1;
    void *v2, *v3, *v4;
    uint32_t local_28;

    if (a1->f0x78_32 != 0) {
        if ((uint32_t)sub_14230bb90(((char *)((void *)a1)) + 120, a3, (uint8_t)a4) == 2) {
            return;
        }
    }
    v1 = (struct class_1461ba660 *)a1->f0x68_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf6)(v1)   != 0) {
            ((struct class_1461ba660 *)((struct class_1461ba660 *)a1->f0x68_64))->vf10(__noarg, a2, a4);
        }
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 0) {
            v3 = (void *)a1->f0x70_64;
            local_28 = 0x7fffffff;
            if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140bb7060)(v3, &g_1474f8e98)   == 2) {
                return;
            }
        }
    }
    v4 = (void *)a1->f0x60_64;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 0) {
        return;
    }
    sub_14230bc50(((void *)(a1->f0x60_64)), a2, a3, a4); return;
}

void sub_142339600(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866c80;
    return;
}
