#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142334310.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/system/system_140f2c330.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/physics/physics_141c71b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_1423341a0.h"
#include "americas/src/sub_story/game/control/control_142a81bc0.h"
#include "americas/src/sub_story/game/audio/audio_142a85420.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461b90f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423344d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b90f0__vf4(uint64_t a1, void *a2)
{
    sub_1423344d0(a2);
    return a2;
}

uint64_t class_1461b90f0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_140f2c1b0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
        sub_142a85420(local_20);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_20)   == 0) {
            sub_140f2c1c0(local_24);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_24)   == 0) {
                return sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
            }
            if (this->f0x78_8 != 1) {
                return sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
            }
            sub_142334430(this);
            this->f0x78_8 = 0;
            return sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
        }
    }
    if (this->f0x78_8 != 0) {
        return sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
    }
    sub_142334480(this);
    this->f0x78_8 = 1;
    return sub_140f2c330(((struct class_1461b4170 *)(this)), ((struct s_140f2c110_1 *)(a2)));
}

void class_1461b90f0::vf14()
{
    this->f0x40_64 = 0;
    if (this->f0x78_8 == 1) {
        sub_142334430(this); return;
    }
    return;
}

uint64_t sub_142334430(struct class_1461b90f0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[16];

    v1 = ((char *)((void *)a1)) + 80;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)local_20 = (void *)&g_1461cbd80;
    sub_144ec8b40();
    v2 = sub_142a81bc0(((struct s_14014e5e0_33 *)(sub_1411407a0())), ((uint64_t)(local_20)));
    sub_1408038d0(((struct class_146351d60 *)(v1)));
    return v2;
}

void sub_142334480(struct class_1461b90f0 *a1)
{
    void *v1;
    uint8_t local_20[16];

    v1 = ((char *)((void *)a1)) + 80;
    sub_141c71b80(((struct class_146351d60 *)(v1)), a1->f0x48_32);
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)local_20 = (void *)&g_1461cbd30;
    sub_144ec8b40();
    sub_142a81bc0(((struct s_14014e5e0_33 *)(sub_1411407a0())), ((uint64_t)(local_20)));
    return;
}

void sub_1423344d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867cb8;
    return;
}
