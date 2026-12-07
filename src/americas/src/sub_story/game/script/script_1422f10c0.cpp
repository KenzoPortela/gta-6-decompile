#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422f10c0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140626680.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/script/script_141833c20.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/control/control_1422f1050.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"

uint64_t class_1461adf90::vf3()
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140b86160_0 *v4;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_147c32790;
    if (this->f0x20_32 != 0xd90a8d1) {
        VCALL(v1, 18)(v1, &local_20);
        v2 = (uint64_t)&local_20;
    } else {
        VCALL(v1, 19)(v1, &local_20);
        v2 = (uint64_t)&local_20;
    }
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140b86160_0 *)sub_1422f11b0();
    sub_140b86160(v4, &local_20, this->f0x24_32, v3, this->f0x20_32, this->f0x3c_8);
    sub_1456f3520(((char *)((void *)this)) + 24, ((struct class_14630ebf8 *)(local_20)));
    sub_1456f3600(&local_20);
    if (this->f0x18_64 == 0) {
        v5 = 3;
    } else {
        sub_1422f11c0(this);
        v5 = 1;
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v5);
}

uint64_t class_1461adf90::vf4()
{
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
}

void class_1461adf90::vf6()
{
    sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
    sub_1456f36b0(sub_1422f11b0(), ((char *)((void *)this)) + 24); return;
}

void *sub_1422f11b0(void)
{
    return *(ptr_u *)&g_147bc7e60;
}

void sub_1422f11c0(struct class_1461adf90 *a1)
{
    void *v1, *v6, *v10;
    uint64_t v2;
    uint128_t v3, v4, v7, v8;
    uint32_t v5, v9;
    uint32_t local_ac;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_147c32790;
    VCALL(v1, 1)(v1, &local_a8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) {
        v2 = (uint64_t)&local_a8;
    } else {
        VCALL(v1, 30)(v1, local_48);
        v2 = (uint64_t)local_48;
    }
    v3 = *(uint128_t *)v2;
    sub_1456f32a0(((void *)(a1->f0x18_64)), a1->f0x28_8);
    local_58 = local_a8;
    sub_140626680(((void *)(a1->f0x18_64)), &local_58);
    v4 = a1->f0x30_32;
    v5 = a1->f0x2c_32;
    v6 = (void *)a1->f0x18_64;
    local_78 = v3;
    sub_1409e8460(v6, v5, v4, &local_78, 0);
    sub_140aca3d0(((void *)(a1->f0x18_64)), 0, a1->f0x34_32, a1->f0x38_32);
    sub_141833cd0(((void *)(a1->f0x18_64)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
        VCALL(v1, 30)(v1, &local_68);
        v7 = a1->f0x2c_32;
        local_90 = local_68;
        sub_142a7ecf0(v1, ((char *)((void *)a1)) + 24, ((struct s_140008a30_3 *)(&local_90)), v7, ((uint64_t)(&local_ac)));
        v8 = a1->f0x30_32;
        v9 = local_ac;
        v10 = (void *)a1->f0x18_64;
        local_88 = v3;
        sub_1409e8460(v10, v9, v8, &local_88, 0);
        sub_141833cd0(((void *)(a1->f0x18_64)));
    }
    sub_1456f32c0(((void *)(a1->f0x18_64)), 1);
    return;
}
