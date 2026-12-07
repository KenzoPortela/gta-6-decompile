#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/audio/audio_14194e140.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_1422f8e20.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ba660 *class_1461ba660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1461ba660::vf6()
{
    return this->f0x10_32 != -1;
}

struct class_14659e650 *class_1461ba660__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146869108));
}

int8_t class_1461ba660::vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5)
{
    return sub_142329450(((struct s_142329450_0 *)(this)), a3, a5, 0);
}

int8_t class_1461ba660::vf10(uint64_t a2, struct s_14050c330_0 *a3, uint32_t a4)
{
    return sub_142329450(((struct s_142329450_0 *)(this)), a3, a4, 0);
}

int8_t sub_142329450(struct s_142329450_0 *a1, struct s_14059a980_0 *a2, uint32_t a3, struct class_1461ca4e0 *a4)
{
    uint32_t v1;
    struct class_1461ca4e0 *v2, *v4;
    struct s_14224cd60_0 *v3;
    void *v5;
    uint64_t v6, v7, v8;
    uint8_t local_68[48];

    v1 = a1->f0x10_32;
    if (v1 == -1) {
        return v1 != -1;
    }
    v2 = (struct class_1461ca4e0 *)a1->f0x8_64;
    v3 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
    v4 = v2 != NULL ? v2 : a4;
    v5 = (void *)sub_14059a980(a2, 0, 1);
    v6 = sub_1422f8fb0(a2);
    v7 = sub_142329530(a3);
    if ((a3 & 0x378) == 0) {
        ((struct class_1461ca300 *)((struct class_1461ca300 *)local_68))->ctor(a1->f0x10_32, (uint32_t)v7, v5, ((uint64_t)(v4)), (uint32_t)v6);
        v8 = (uint64_t)local_68;
    } else {
        ((struct class_1461ca340 *)((struct class_1461ca340 *)local_68))->ctor(a1->f0x10_32, (uint32_t)v7, v5, ((uint64_t)(v4)), (uint32_t)v6);
        v8 = (uint64_t)local_68;
    }
    sub_14224cd60(v3, ((struct s_140004ce0_1 *)(v8)));
    ((struct class_1461ca280 *)((struct class_1461ca280 *)v8))->dtor();
    return v1 != -1;
}

uint64_t sub_142329530(uint32_t a1)
{
    bool v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(((uint8_t)a1 & 1) == 0), 0)) {
        if (((uint8_t)a1 & 8) != 0) {
            return 0xb841988c;
        }
        if (((uint8_t)a1 & 0x10) != 0) {
            return 0x29eb385c;
        }
        if (((uint8_t)a1 & 0x20) != 0) {
            return 0xd4e9057d;
        }
        if (((uint8_t)a1 & 0x40) != 0) {
            v1 = ((uint8_t)~a1 & 0xc0) == 0;
            v2 = 0xbb5c7348;
            return v1 ? 0x60624708 : v2;
        }
        if ((a1 >> 8) & 1) {
            v3 = 0x37104afd;
        } else {
            v3 = (uint32_t)((int32_t)(a1 << 22) >> 31) & 0x9ba74c01;
        }
        return v3;
    }
    v1 = ((uint8_t)~a1 & 3) == 0;
    v2 = 0xda4d50f6;
    return v1 ? 0x984750e7 : v2;
}

void class_1461ba660::dtor()
{
    void *v1;

    this->vt = ((struct class_1461ba660_vtbl *)((void *)&g_1461ba660));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, 1); return;
}
