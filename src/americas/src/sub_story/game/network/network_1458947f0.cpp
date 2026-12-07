#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458947f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_14190a050.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bb30.h"

uint64_t sub_1458947f0(void *a1, uint64_t a2)
{
    struct s_1458947f0_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab35f0)));
    v1 = (struct s_1458947f0_32 *)sub_1458948f0(((struct class_146188930 *)(&g_149ab3020)), a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
    } else {
        sub_145894850(v1->f0x8_64, a1);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab35f0)))));
}

void sub_145894850(uint64_t a1, void *a2)
{
    struct class_146187b80 *v1;

    v1 = (struct class_146187b80 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_146187b80 *)(v1))->ctor(sub_14580bb70(a1));
        sub_1407d50f0(((struct class_146568df0 *)(v1)));
    }
    *(ptr_u *)a2 = v1;
    return;
}

struct class_146187b80 *class_146187b80::ctor(uint64_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_16();
    this->f0x10_64 = a2;
    this->vt = ((struct class_146187b80_vtbl *)((void *)&g_146187b80));
    return this;
}

struct class_146187b70 *class_146187b70::ctor_16()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    this->f0x8_32 = 0;
    return this;
}

void *sub_1458948f0(struct s_1458948f0_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x2a8_64, 3))(((char *)((void *)a1)) + 680)   != 0) {
        if (VCALL(&a1->f0x2a8_64, 2)(((char *)((void *)a1)) + 680)   == a2) {
            v2 = ((char *)((void *)a1)) + 680;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x348_64, 3))(((char *)((void *)a1)) + 840)   != 0) {
        if (VCALL(&a1->f0x348_64, 2)(((char *)((void *)a1)) + 840)   == a2) {
            v2 = ((char *)((void *)a1)) + 840;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x3e8_64, 3))(((char *)((void *)a1)) + 1000)   != 0) {
        if (VCALL(&a1->f0x3e8_64, 2)(((char *)((void *)a1)) + 1000)   == a2) {
            v2 = ((char *)((void *)a1)) + 1000;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x488_64, 3))(((char *)((void *)a1)) + 1160)   != 0) {
        if (VCALL(&a1->f0x488_64, 2)(((char *)((void *)a1)) + 1160)   == a2) {
            v2 = ((char *)((void *)a1)) + 1160;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}
