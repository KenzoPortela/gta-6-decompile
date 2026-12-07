#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9760.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1432af080.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c5d0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/audio/audio_14545bfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d3ac60(struct s_140369a80_0 *a1)
{
    return sub_140d3ac70(a1);
}

int8_t sub_140d3ac70(struct s_140369a80_0 *a1)
{
    void *v1;
    uint64_t v2, v7;
    struct s_140d3ac70_35 *v3, *v6;
    struct s_140d3ac70_37 *v4;
    struct s_140d3ac70_39 *v5;
    uint8_t local_28[6];

    sub_140369a80(a1, 36, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_145003ee0((void *)a1 + 1920, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 21);
    if (*(uint8_t *)&g_1485284b4 == 0) {
        sub_1452d22e0(v3, 15);
        sub_1428f9850(*(uint32_u *)(g_149188ef8 + (int64_t)*(int32_u *)&g_14a210d14 * 73296));
        sub_144fa7ab0(v3);
        *(uint8_t *)&g_1485284b4 = 1;
    }
    v4 = (struct s_140d3ac70_37 *)sub_1450cc950();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = (struct s_140d3ac70_39 *)v4->f0x28_64;
        v6 = *(ptr_u *)v2;
        *(uint16_u *)&local_28[4] = v5->f0x16_16;
        *(uint32_u *)local_28 = v5->f0x12_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v4, local_28, 259);
    }
    sub_1401025a0();
    sub_1403c9760(0);
    sub_14249d0f0(1, v3, 0x65555136);
    v7 = sub_141f91a10();
    sub_144e7f410((uint8_t)v7);
    sub_14249d1a0(v3, 0x65555136);
    sub_145003f30(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 0x65555101);
    sub_14545bfa0();
    sub_14337c5d0(__noarg, __noarg);
    sub_1452d22e0(v3, 1);
    sub_1435d6320(0);
    sub_144fa7ab0(v3);
    sub_141217ca0();
    sub_141d26950();
    sub_1425e4f60();
    sub_1439ea440();
    sub_143382da0();
    sub_140cfd9e0();
    sub_1411707d0();
    sub_14011f840();
    sub_140b5c790();
    sub_1432af080();
    return sub_145004160();
}
