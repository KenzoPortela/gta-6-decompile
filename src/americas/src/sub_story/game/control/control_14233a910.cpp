#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233a910.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_142333ce0.h"
#include "americas/src/sub_story/game/control/control_14233a810.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b7800__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233aa60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7800__vf4(uint64_t a1, void *a2)
{
    sub_14233aa60(a2);
    return a2;
}

void class_1461b7800::vf8(struct class_1463178b0 *a2)
{
    struct s_14224cd60_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    a2->vt->vf1(a2, &local_60);
    sub_140f2c1b0(&local_64);
    if (local_60 != local_64) {
        if (this->f0x50_8 != 1) {
            return;
        }
        a2->vt->vf1(a2, &local_6c);
        sub_140f2c1c0(&local_68);
        if (local_6c != local_68) {
            return;
        }
    }
    if (this->f0x40_32 == -1) {
        return;
    }
    v1 = (struct s_14224cd60_0 *)sub_142333df0();
    v2 = this->f0x48_64;
    v3 = (void *)sub_14059a980(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 0, 1);
    a2->vt->vf1(a2, &local_6c);
    ((struct class_1461ca300 *)((struct class_1461ca300 *)&local_60))->ctor_2(this->f0x40_32, &local_6c, v3, v2);
    sub_14224cd60(v1, ((struct s_140004ce0_1 *)(&local_60)));
    ((struct class_1461ca280 *)((struct class_1461ca280 *)&local_60))->dtor();
    return;
}

void sub_14233aa60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866540;
    return;
}
