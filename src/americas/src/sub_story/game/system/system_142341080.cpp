#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142341080.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/system/system_140f2c3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/control/control_142340ea0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461b5f80__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423411f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6a70__vf3(((uint64_t)((struct class_1461b6a70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5f80__vf4(uint64_t a1, void *a2)
{
    sub_1423411f0(a2);
    return a2;
}

uint64_t class_1461b5f80::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_140593f40_0 *v2;
    struct s_1423410e0_32 *v3;
    uint64_t v4;
    uint8_t local_38[4];
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_2c);
    sub_140f2c3d0(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_140591240(&local_34);
        if (v1 != local_34) {
            return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->vf8(a2);
        }
        if (this->f0x58_64 != 0) {
            return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->vf8(a2);
        }
        v2 = (struct s_140593f40_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        sub_141ac87d0(local_38);
        v3 = (struct s_1423410e0_32 *)sub_140593f40(v2, local_38);
        if (v3 == NULL) {
            return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->vf8(a2);
        }
        v4 = v3->f0x2f8_64;
    } else {
        v4 = a2->f0x10_64;
    }
    this->f0x58_64 = v4;
    return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->vf8(a2);
}

void class_1461b5f80::vf19()
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
        v3 = this->f0x58_64;
        sub_1458ca660(&local_2c, 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, v2, v3, local_2c)   != 0) {
            sub_14230bc50(((void *)(this->f0x60_64)), ((void *)(v2)), ((void *)(v3)), local_2c);
        }
    }
    return;
}

void sub_1423411f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865118;
    return;
}
