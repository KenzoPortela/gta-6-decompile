#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_1417f7140.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68cb0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/text/text_142a477e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145874cc0.h"

int8_t class_14619ab60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b760(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14619ab60__vf1(uint64_t a1, void *a2)
{
    sub_14224b760(a2);
    return a2;
}

int32_t class_14619ab60__vf4(void)
{
    return *(uint32_u *)&g_1474556f0;
}

uint64_t class_14619ab60__vf6(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_146198220 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_146198220 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14630eb10 *)((struct class_14630eb10 *)v1))->ctor();
        v1->vt = ((struct class_146198220_vtbl *)((void *)&g_146198220));
        v1->f0x10_16 = 0;
        v2 = (uint64_t)&g_146198220;
    } else {
        v2 = (uint64_t)v1;
    }
    v3 = ((struct class_146198220 *)(*(ptr_u *)a3));
    if (v3 != NULL) {
        v2 = v3->vt->vf4(v3, 1);
    }
    *(ptr_u *)a3 = v1;
    return v2;
}

void class_14619ab60::vf8(struct s_140c192b0_35 *a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL && *(uint8_t *)(((char *)(v1)) + 17) == 1 && *(uint8_t *)(((char *)(v1)) + 16) == 0) {
        sub_1417f70e0(a2, this->f0x8_32);
    }
    sub_142a58300(((void *)(*(uint64_u *)&g_14999abd0)), a2->f0x140_32, this); return;
}

int32_t class_14619ab60::vf12(void *a2, void *a3)
{
    struct s_14224b660_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14224b660_32 *)(*(ptr_u *)a3));
    if (v1 == NULL) {
        return 2;
    }
    if (v1->f0x11_8 == 0) {
        sub_1417f7140(((struct s_140c192b0_35 *)(*(uint64_u *)a2)), this->f0x8_32, this);
        v1->f0x11_8 = 1;
    } else if (v1->f0x10_8 == 0) {
        v2 = sub_140dc15f0(v1->f0x8_32);
        if ((uint32_t)v2 > this->f0xc_32) {
            sub_1417f70e0(((struct s_140c192b0_35 *)(*(uint64_u *)a2)), this->f0x8_32);
            v1->f0x10_8 = 1;
        }
    }
    return 2;
}

int8_t class_146198220__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14224b750(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630eb10__vf0(((uint64_t)((struct class_14630eb10 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146198220__vf1(uint64_t a1, void *a2)
{
    sub_14224b750(a2);
    return a2;
}

void *sub_14224b730(uint64_t a1, void *a2)
{
    class_14630eb10__vf1(((uint64_t)((struct class_14630eb10 *)__noarg)), a2);
    return a2;
}

void sub_14224b750(void *a1)
{
    *(uint32_u *)a1 = 0xd62b76f5;
    return;
}

void sub_14224b760(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c0c0;
    return;
}
