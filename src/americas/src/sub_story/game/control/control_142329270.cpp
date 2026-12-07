#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142329270.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/network/network_142318f60.h"
#include "americas/src/sub_story/game/network/network_142318fa0.h"
#include "americas/src/sub_story/game/control/control_1423291c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

int8_t class_1461bef00__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142329330(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461bef00__vf1(uint64_t a1, void *a2)
{
    sub_142329330(a2);
    return a2;
}

int32_t class_1461bef00::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return this->sub_1423292d0((uint16_t)a5);
}

int32_t class_1461bef00::sub_1423292d0(uint64_t a2)
{
    uint32_t v1;
    uint32_t local_28;

    if (this->f0x8_32 == 0) {
        v1 = 0;
    } else {
        sub_142318f60(((struct s_140001830_35 *)(&local_28)), ((struct s_140003340_34 *)(((char *)((void *)this)) + 8)));
        if (((uint8_t)(((uint32_t)a2 & 8) >> 3) & (uint8_t)sub_145852eb0(local_28)) != 1) {
            v1 = 0;
        } else {
            sub_142318fa0(((struct s_14006aff0_33 *)(&local_28)));
            v1 = 1;
        }
    }
    return v1;
}

void sub_142329330(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468691b0;
    return;
}
