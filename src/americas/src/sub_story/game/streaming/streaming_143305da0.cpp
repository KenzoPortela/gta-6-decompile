#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/system/system_1412d1fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143305ce0.h"

void class_1463f5250::vf1()
{
    struct s_141228130_0 *v1;
    void *v2, *v5;
    uint32_t v3, v4, v6;
    uint32_t local_2c;

    v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1412d1fc0(v1, this->f0x20_32, this->f0x24_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 9))(v2, 0);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (void *)VCALL(v2, 13)(v2, v4);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5, &local_2c);
            sub_143305e30(this, local_2c);
        }
        v6 = v4 + 1;
        v4 = v6;
    } while (v3 != v4);
    return;
}

struct class_14659e650 *class_1463f5250__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b096a0));
}

void sub_143305e30(struct class_1463f5250 *a1, uint32_t a2)
{
    if (a2 != 0) {
        ((struct class_1463f31c0 *)(a1))->sub_140a0ef30(a2); return;
    }
    return;
}
