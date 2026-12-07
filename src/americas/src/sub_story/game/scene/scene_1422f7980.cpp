#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422f7980.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461abfc0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f7bf0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f6080(__noarg, &local_18);
    }
    return v3;
}

void *class_1461abfc0__vf8(uint64_t a1, void *a2)
{
    sub_1422f7bf0(a2);
    return a2;
}

uint64_t class_1461abfc0::vf12()
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
    uint8_t local_39;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    local_39 = 0;
    v1 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v2 = this->vt->vf2(this);
    v3 = this->vt->vf3(this);
    v4 = this->vt->vf4(this, local_38);
    if (v1 != NULL && v2 != 0 && (uint8_t)v3 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)&local_28[4] = 0xff00;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        v4 = sub_140592930(v1, v2, (uint32_t)v3, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_39)), 1, 0, ((uint64_t)(local_28)));
    }
    return v4;
}

uint64_t sub_1422f7a90(struct s_140594c10_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t local_48[9];
    uint8_t local_38[16];

    v1 = sub_14530d6f0(a1);
    if (a2 == 0) {
        v2 = 0;
    } else if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        ((struct class_1461ad2c0 *)((struct class_1461ad2c0 *)local_48))->ctor();
        ((struct class_1461ad4a0 *)((struct class_1461ad4a0 *)local_38))->ctor(a2);
        v2 = sub_140594c10(a1);
        if ((uint8_t)v2 != 0) {
            *(uint8_t *)a3 = *(uint8_t *)&local_48[8];
        }
    }
    return v2;
}

int8_t class_1461ad3e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140ea8870(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6590(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad3e0__vf1(uint64_t a1, void *a2)
{
    sub_140ea8870(a2);
    return a2;
}

struct class_1461ad2c0 *class_1461ad2c0::ctor()
{
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->vt = ((struct class_1461ad2c0_vtbl *)((void *)&g_1461ad2c0));
    this->f0x8_8 = 0;
    return this;
}

int8_t class_1461ad2c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1405950d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad5e0__vf0(((uint64_t)((struct class_1461ad5e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad2c0__vf1(uint64_t a1, void *a2)
{
    sub_1405950d0(a2);
    return a2;
}

void sub_1422f7bf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bb28;
    return;
}
