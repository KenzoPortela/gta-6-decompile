#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c61f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/task/ai_1436c6120.h"
#include "americas/src/sub_story/game/task/ai_1436c6140.h"

int32_t class_14649bf20::vf50(struct s_1436c6120_1 *a2)
{
    uint64_t v1;
    struct s_1436c61f0_32 *v2;

    v1 = class_14649a570__vf50(((uint64_t)((struct class_14649a570 *)__noarg)), a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = ((struct s_1404f6530_35 *)(*(ptr_u *)&g_14ab769a0));
    if (v2 == NULL) {
        v1 = 126;
    } else if ((uint8_t)sub_140083270(v2->f0x18c_32) == 0) {
        v1 = 126;
    } else if ((uint8_t)sub_1436c6140(a2) == 0) {
        v1 = 275;
    } else {
        v1 = (uint8_t)sub_1407d4520(*(uint32_u *)(a2->f0x0_64 + 156)) != 0 ? (uint32_t)63 : 1;
    }
    return v1;
}
