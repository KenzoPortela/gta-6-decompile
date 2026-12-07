#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142328a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/control/control_142328a00.h"

int8_t class_1461ba890__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142328b30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461ba890__vf1(uint64_t a1, void *a2)
{
    sub_142328b30(a2);
    return a2;
}

struct class_14659e650 *class_1461ba890__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468693f8));
}

int32_t class_1461ba890::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return this->sub_142328ad0((uint8_t)a5);
}

int32_t class_1461ba890::sub_142328ad0(uint8_t a2)
{
    uint32_t v1, v2;
    struct s_1423098c0_0 *v3;
    uint8_t v4;
    uint8_t local_44[28];

    if ((a2 & 8) == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x8_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_14999abd8));
            v4 = this->f0x14_8;
            sub_142309db0(((struct s_14014ede0_33 *)(local_44)), this->f0x10_32);
            v1 = (uint32_t)sub_1423098a0(v3, v2, this->f0xc_32, local_44, v4) == 0;
        }
    }
    return v1;
}

void sub_142328b30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869408;
    return;
}
