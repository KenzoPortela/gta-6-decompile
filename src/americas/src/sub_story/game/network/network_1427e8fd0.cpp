#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427e8fd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_140269c40.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e4aa0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/system/system_14220ee40.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8f90.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"

int8_t class_1462f40c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e92a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f40c0__vf2(uint64_t a1, void *a2)
{
    sub_1427e92a0(a2);
    return a2;
}

uint128_t class_1462f40c0::vf8()
{
    struct s_140269c40_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = ((struct s_140269c40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_143241f70(((struct s_141d26d70_0 *)(v1)), 0);
    if ((uint8_t)sub_1409d3e70(0x5be91c81, 0) != 0) {
        sub_140269c40(v1);
    } else if ((uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_147bb4ca0)), *(uint32_u *)&g_1478acba0) != 0) {
        sub_140269c40(v1);
    } else if ((uint8_t)sub_1432420b0(((struct s_140392b40_0 *)(v1))) == 0) {
        sub_140269c40(v1);
    } else {
        sub_143241f70(((struct s_141d26d70_0 *)(v1)), 1);
    }
    this->f0x20_32 = 0;
    v2 = sub_141849450(0x9aa7c52a, 0x2710);
    v3 = ((char *)((void *)this)) + 36;
    if ((uint32_t)v2 == 0) {
        return sub_141288090(v3);
    }
    return sub_1413d7480(((struct s_14007c4d0_32 *)(v3)), (uint32_t)v2);
}

uint64_t class_1462f40c0::vf14()
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_1427e90d0_32 *v5;
    uint32_t local_1c;

    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 36)));
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = sub_140392c10(((struct s_140392c10_0 *)(v1)));
    v3 = sub_1432421d0(((struct s_140392c10_0 *)(v1)));
    v4 = this->f0x20_32;
    if (((v4 < 2) & (uint8_t)v3) != 1) {
        if (v4 == 1) {
            local_1c = 0;
            if ((uint8_t)sub_143242120(((struct s_143242120_0 *)(v1)), &local_1c) == 0) {
                if ((uint8_t)sub_143242270(v1, 1) == 0) {
                    sub_1427e9230(this);
                } else {
                    sub_143241f70(((struct s_141d26d70_0 *)(v1)), 1);
                    this->f0x20_32 = 0;
                }
            } else {
                sub_1427e9270(this);
            }
        } else {
            if (v4 != 0) {
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            sub_1432415f0(((struct s_141d26d70_0 *)(v1)));
            if ((uint8_t)sub_143242230(((struct s_140392c10_0 *)(v1))) != 0) {
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            if ((uint8_t)v2 == 0) {
                if ((uint8_t)sub_1407e4aa0(v1) != 0) {
                    return ((uint64_t)(sub_144d9dab0(v1)));
                }
            }
            v5 = ((struct s_14002dec0_2 *)(*(ptr_u *)&g_14aad4500));
            if (v5 == NULL || v5->f0x20_8 != 1) {
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            if ((uint8_t)sub_143242270(v1, (uint8_t)v2) == 0) {
                if ((uint8_t)sub_14220ee40() == 0) {
                    sub_1427e9230(this);
                    return ((uint64_t)(sub_144d9dab0(v1)));
                }
            }
            sub_143241f20(((struct s_141d26d70_0 *)(v1)), 0);
            this->f0x20_32 = 1;
        }
    } else {
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_1450496f0(this->f0x24_32, this->f0x30_32) != 0 && this->f0x34_8 == 0) {
                sub_143241f70(((struct s_141d26d70_0 *)(v1)), 1);
                this->f0x20_32 = 0;
            }
        }
        sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 10, 6.0f);
    }
    return ((uint64_t)(sub_144d9dab0(v1)));
}

void sub_1427e9230(struct class_1462f40c0 *a1)
{
    a1->f0x20_32 = 3;
    sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xff420245);
    sub_143241f70(((struct s_141d26d70_0 *)(*(uint64_u *)&g_14aae3b68)), 0);
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 10); return;
}

void sub_1427e9270(struct class_1462f40c0 *a1)
{
    a1->f0x20_32 = 2;
    sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xebd19c80);
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 10); return;
}

void sub_1427e92a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469170a0;
    return;
}
