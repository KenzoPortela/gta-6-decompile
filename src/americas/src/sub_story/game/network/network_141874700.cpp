#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141874700.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"

void class_1461a9ca0::sub_141874700(void *a2, struct s_14050c330_0 *a3, uint64_t a4)
{
    struct class_1461a9ca0 *self = this;
    uint32_t v1;
    uint32_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[6];

    local_44 = 0;
    sub_140593f30(local_38);
    *(uint16_u *)&local_38[4] = 0xff02;
    *(uint32_u *)local_40 = 9;
    *(uint16_u *)&local_40[4] = 1;
    VCALL(&self->f0x40_64, 3)(((char *)((void *)self)) + 64, &local_44, 4, 11, local_40, a2, 8, 12, local_38);
    v1 = local_44;
    if (v1 != 0) {
        sub_1418747a0(a3, v1);
    }
    return;
}
