#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142322690.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/script/script_14074ba20.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/audio/audio_1422ddff0.h"
#include "americas/src/sub_story/game/audio/audio_1422de010.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/scene/scene_1423225e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461bafe0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142322870)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bafe0__vf4(uint64_t a1, void *a2)
{
    sub_142322870(a2);
    return a2;
}

uint64_t class_1461bafe0::vf8(struct class_1463178b0 *a2)
{
    struct s_1423226f0_32 *v1;
    uint32_t v2;
    struct s_1423226f0_33 *v3;
    uint64_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1423226f0_32 *)a2->vt->vf1(a2, &local_2c);
    sub_140f2c1b0(&local_30);
    v2 = local_2c;
    if (v2 != local_30) {
        sub_140f2c1c0(&local_34);
        if (v2 != local_34) {
            sub_1405916d0(&local_38);
            if (__builtin_expect(!!(v2 != local_38), 0)) {
                return (uint64_t)v1;
            }
            if (__builtin_expect(!!(this->f0x45_8 != 1), 0)) {
                return (uint64_t)v1;
            }
            v3 = ((struct s_1422ddff0_0 *)(*(ptr_u *)&g_1474fc260));
            if (a2->f0x28_8 == 1) {
                v4 = sub_142322850(this->f0x40_32, this->f0x44_8);
                v1 = (struct s_1423226f0_32 *)sub_1422ddff0(v3, (uint32_t)v4);
                return (uint64_t)v1;
            }
            if (v3->f0x4c0_32 == 0) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1423226f0_32 *)sub_142322850(this->f0x40_32, this->f0x44_8);
        } else {
            this->f0x45_8 = 0;
            v3 = ((struct s_1422ddff0_0 *)(*(ptr_u *)&g_1474fc260));
            if (v3->f0x4c0_32 == 0) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1423226f0_32 *)sub_142322850(this->f0x40_32, this->f0x44_8);
        }
        sub_1422de010(v3, (uint32_t)(uint64_t)v1);
        return (uint64_t)v1;
    }
    this->f0x45_8 = 1;
    v1 = (struct s_1423226f0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (__builtin_expect(!!(v1->f0x153_8 != 1), 0)) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_1422ddff0_0 *)(*(ptr_u *)&g_1474fc260));
    v4 = sub_142322850(this->f0x40_32, this->f0x44_8);
    v1 = (struct s_1423226f0_32 *)sub_1422ddff0(v3, (uint32_t)v4);
    return (uint64_t)v1;
}

void class_1461bafe0::vf14()
{
    this->f0x45_8 = 0;
    return;
}

void *class_1461bafe0::vf16(void *a2)
{
    struct class_1461bafe0 *self = this;
    struct s_1422ddff0_0 *v1;
    uint64_t v2;

    if ((void *)&self->f0x40_32 != a2 || self->f0x45_8 != 1) {
        return ((char *)((void *)self)) + 64;
    }
    v1 = ((struct s_1422ddff0_0 *)(*(ptr_u *)&g_1474fc260));
    v2 = sub_142322850(self->f0x40_32, self->f0x44_8);
    return ((void *)(sub_1422ddff0(v1, (uint32_t)v2)));
}

int32_t sub_142322850(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(((a1 == 0) & a2) != 1), 0)) {
        return a1;
    }
    return sub_14074ba20(((struct s_14074ba20_0 *)(*(uint64_u *)&g_1474fc260)));
}

void sub_142322870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14686a2e0;
    return;
}
