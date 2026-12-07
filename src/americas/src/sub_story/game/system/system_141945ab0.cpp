#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141945ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/system/system_142b6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/system/system_1457e15a0.h"
#include "americas/src/sub_story/game/system/system_1457e1640.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

int32_t class_146333ee0::vf28()
{
    struct s_141945ab0_32 *v1;
    uint16_t v2;
    int8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141945ab0_32 *)sub_1410bf0a0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x240_32);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = v1->f0x14_16;
    if (((uint8_t)v2 & 2) != 0) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 640)));
        sub_14584cd90(this);
        v3 = v1->f0x14_16;
    } else {
        v3 = v2;
    }
    if ((v3 & 4) != 0) {
        sub_142b6d7b0(this);
        v3 = v1->f0x14_16;
    }
    if (v3 < 0) {
        sub_141945b60(this);
    }
    sub_141945b40(((struct s_141945b40_0 *)(v1)));
    sub_144ecf9b0();
    return 0;
}

void sub_141945b40(struct s_141945b40_0 *a1)
{
    a1->f0xb0_64 = 8;
    a1->f0xd8_64 = 8;
    return;
}

void sub_141945b60(struct class_146333ee0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x278_32;
    if (sub_141945be0(v1) == 0) {
        return;
    }
    v2 = sub_1457e15a0(v1);
    v3 = ((uint64_t)(sub_1457e1640(a1, 1)));
    if (v3 != 0) {
        *(uint16_u *)v3 = ((uint32_t)(uint8_t)v2 << 9) | ((uint32_t)*(uint16_u *)v3 & 0xfffffdff);
    }
    v4 = ((uint64_t)(sub_1457e1640(a1, 0)));
    if (v4 != 0) {
        *(uint16_u *)v4 = ((uint32_t)(uint8_t)v2 << 9) | ((uint32_t)*(uint16_u *)v4 & 0xfffffdff);
    }
    return;
}
