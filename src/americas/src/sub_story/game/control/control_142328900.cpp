#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142328900.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/control/control_1423288b0.h"

int8_t class_1461bef50__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423289f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461bef50__vf1(uint64_t a1, void *a2)
{
    sub_1423289f0(a2);
    return a2;
}

int32_t class_1461bef50::vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5)
{
    this->sub_142328970(a3, (uint64_t)(a5));
    return 0;
}

void class_1461bef50::sub_142328970(struct s_14050c330_0 *a2, uint64_t x1)
{
    struct s_140591110_0 *v1;
    uint32_t v2;
    uint8_t local_28[12];

    if (a2 == NULL) {
        return;
    }
    sub_141ac87d0(local_28);
    v1 = (struct s_140591110_0 *)sub_140593f40(a2, local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 != 0x62996ffd) {
        *(ptr_u *)local_28 = (void *)&g_146316ec0;
        *(uint32_u *)&local_28[8] = v2;
    } else {
        *(ptr_u *)local_28 = (void *)&g_146316f10;
        *(uint8_t *)&local_28[8] = 1;
    }
    sub_140591110(v1, ((uint64_t)(local_28)));
    return;
}

void sub_1423289f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869460;
    return;
}
