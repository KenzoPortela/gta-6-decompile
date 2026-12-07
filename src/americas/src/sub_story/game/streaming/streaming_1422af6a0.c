#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af6a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e430.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fc60.h"
#include "americas/src/sub_story/game/network/network_142262cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142263da0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b46b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/scene/scene_142391120.h"
#include "americas/src/sub_story/game/streaming/streaming_1423911b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142396e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142397150.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423c1290.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f8fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb290.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb650.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb850.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"

void sub_1422af6a0(struct s_1422af6a0_0 *a1, uint64_t a2)
{
    bool v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = (uint32_t)a2 != 1;
    if (v1) {
        v2 = a2;
    } else {
        sub_1423c13d0((void *)a1 + 0xa08d0);
        *(uint64_u *)&g_1474f8b08 = 0;
        sub_1427f8fc0((void *)a1 + 0xa0830);
        *(uint64_u *)&g_1474f8b20 = 0;
        sub_14225fae0((void *)a1 + 0xa0910);
        *(uint64_u *)&g_149e24de8 = 0;
        *(uint64_u *)&g_149e24df0 = 0;
        sub_1423b1760((void *)a1 + 0x89948);
        *(uint64_u *)&g_1474f8b18 = 0;
        *(uint64_u *)&g_1474f8b38 = 0;
        sub_1422b46b0();
        sub_1422b4780();
        sub_1427f7e90();
        sub_1427f85b0();
        sub_1422b4800();
        sub_142391150((void *)a1 + 0x89b80);
        sub_142358d20((void *)a1 + 0x85e78);
        VCALL(&a1->f0x880c0_64, 1)((void *)a1 + 0x880c0);
        v3 = (void *)a1 + 0x88150;
        sub_140004b40(v3);
        sub_1422ab440((void *)a1 + 0x880d8);
        sub_145897790((void *)a1 + 0x880f8);
        sub_144d9dab0(v3);
        VCALL(&a1->f0x880c0_64, 2)((void *)a1 + 0x880c0);
        sub_1427f75a0((void *)a1 + 0x87508);
        sub_142a87fc0((void *)a1 + 0x8c848);
        sub_1427f50b0((void *)a1 + 0x9fb70);
        sub_1422310d0(&g_1478ac9c8, *(uint32_u *)&g_1478acba0);
        v2 = 1;
    }
    sub_142396f30((void *)a1 + 0x892a8, v2);
    sub_1422b4830((void *)a1 + 0x87890);
    v4 = (void *)sub_145842220();
    v5 = (uint32_t)a2;
    sub_1422b4910(v4, (uint32_t)a2);
    sub_1437ea6f0((uint32_t)a2);
    sub_1422b4940((void *)a1 + 0x8b400, (uint32_t)a2);
    sub_1422b49a0((void *)a1 + 0x89fb0, (uint32_t)a2);
    sub_142a731b0((void *)a1 + 0x8b920, v5);
    sub_142a731b0((void *)a1 + 0x8c550, v5);
    sub_14226ca90((void *)a1 + 0x8a300, (uint32_t)a2);
    sub_14225fc60((void *)a1 + 0xa0ac0, (uint32_t)a2);
    if (v1) {
        sub_142263da0((void *)a1 + 0x8a340, (uint32_t)a2);
        sub_142391a30((void *)a1 + 0x89b38, (uint32_t)a2);
        if ((uint32_t)a2 != 8) {
            return;
        }
        sub_1422af960(a1);
        sub_1423911b0((void *)a1 + 0x89b80);
        sub_14225e430((void *)a1 + 0x875f0);
        sub_142246f00(); return;
    }
    sub_1422b49d0(a1);
    sub_142397150((void *)a1 + 0x89f20);
    v6 = (void *)a1 + 0xa0708;
    *(uint128_u *)v6 = 0;
    if ((uint8_t)sub_144fb0f10() != 0) {
        sub_143da30d0(v6);
    }
    v7 = (void *)a1 + 0xa0730;
    *(uint128_t *)v7 = 0;
    sub_143da33c0(v7);
    sub_1422b4c30(a1);
    sub_14235a4b0((void *)a1 + 0x9fc30);
    sub_142263da0((void *)a1 + 0x8a340, 1);
    sub_142391a30((void *)a1 + 0x89b38, 1); return;
}

uint64_t sub_1422af960(void *a1)
{
    if ((uint8_t)sub_145842ed0() != 0) {
        sub_1444fb4e0(8);
    }
    sub_1444fb650();
    sub_1444fb5d0();
    sub_1444fb850();
    sub_142262cd0(a1 + 0x8ccd0);
    return sub_1444fb930();
}
