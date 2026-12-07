#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/audio/audio_141cbe1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14209f590.h"
#include "americas/src/sub_story/game/network/network_1427eea50.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fba00.h"
#include "americas/src/sub_story/game/audio/audio_145836680.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcda0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fc3d0.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a35980.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d460.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd2520.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd2580.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd2620.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd730.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd740.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd760.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd810.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd840.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd870.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd8a0.h"

void sub_141e3d620(uint32_t a1)
{
    struct class_1462fb500 *v1;
    void *v2, *v3, *v4;
    uint8_t local_b9[1];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_145ebd730(a1);
    sub_1428b7b40(a1);
    sub_1458dcda0(a1);
    sub_145a35980(a1);
    sub_145ebd740(a1);
    sub_1459eb0e0(a1);
    sub_145a4d460(a1);
    sub_145a2d220(a1);
    sub_145ebd760(a1);
    sub_145cd2520(a1);
    sub_1459fc3d0(a1);
    sub_145cd2580(a1);
    sub_145cd25e0(a1);
    sub_145cd2620(a1);
    sub_1428958c0();
    sub_1428b7b50(a1);
    sub_145ebd7b0(a1);
    sub_145ebd7f0(a1);
    sub_145ebd810(a1);
    sub_145ebd840(a1);
    sub_145ebd870(a1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2488))->vf1(a1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b24f8))->vf1(a1);
    ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2568))->vf1(a1);
    if (a1 == 8) {
        sub_14289b460();
        sub_145ebd6f0(1);
        sub_145ebd6e0(0);
        *(uint8_t *)&g_1478b2778 = 0;
        *(uint16_u *)&g_1478b2678 = 0;
        *(ptr_u *)local_b8 = local_b9;
        *(ptr_u *)&local_b8[8] = (void *)sub_1456fba80;
        *(ptr_u *)&local_b8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_b8[24] = (void *)sub_145955790;
        sub_1427eeb40(((struct s_1400548c0_2 *)(local_b8)));
    } else {
        if (a1 != 2) {
            return;
        }
        v1 = (struct class_1462fb500 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->vt = ((struct class_1462fb500_vtbl *)((void *)&g_1462fb500));
            *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xc00000000;
            *(uint64_u *)(((char *)((void *)v1)) + 16) = 0xffffffff;
        }
        *(ptr_u *)&g_1478b2680 = v1;
        sub_1459965f0(((struct s_141c99540_0 *)(&g_1478b2860)));
        *(uint64_u *)&g_1478b2888 = 0;
        *(ptr_u *)&g_1478b2890 = (void *)sub_1428b7bb0;
        sub_141b0bc20(((struct s_1419c5fc0_1 *)(&g_1478b2888)));
        sub_145ebd8a0();
        sub_145ebd8c0();
        sub_141c12e50(&g_1478b27c0, ((void *)("PlayerCrossSlot")), 22);
        *(uint8_t *)&g_1478b27f2 = 0;
        *(uint8_t *)&g_1478b27f3 = 0;
        *(uint8_t *)&g_1478b27f4 = 0;
        sub_14209f590();
        sub_145cd3fe0();
        sub_142894180();
        *(uint8_t *)&g_1478b2850 = 1;
        *(uint8_t *)&g_1478b2851 = 1;
        *(uint8_t *)&g_1478b2852 = 1;
        *(uint8_t *)&g_1478b2853 = 1;
        *(uint8_t *)&g_1478b2854 = 1;
        *(uint8_t *)&g_1478b2855 = 1;
        *(uint8_t *)&g_1478b2856 = 1;
        *(uint8_t *)&g_1478b2857 = 1;
        *(uint8_t *)&g_1478b2858 = 1;
        *(uint8_t *)&g_1478b2859 = 1;
        *(uint8_t *)&g_1478b285a = 1;
        *(uint8_t *)&g_1478b285b = 1;
        *(uint8_t *)&g_1478b285c = 1;
        *(ptr_u *)local_38 = local_b8;
        *(ptr_u *)&local_38[8] = (void *)sub_1428b7be0;
        *(ptr_u *)&local_38[16] = (void *)sub_145955790;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(uint64_u *)&g_1478b2840 = 0x10000000700000;
        *(uint64_u *)(((char *)((void *)&g_1478b2840)) + 8) = 0x7d00000100000;
        sub_1428d3f70(((struct s_1400548c0_2 *)(local_38)));
        *(uint64_u *)local_58 = 0;
        *(ptr_u *)&local_58[8] = (void *)sub_1428b7c00;
        *(uint128_u *)&local_58[16] = 0;
        sub_1428d4020(((struct s_1400548c0_2 *)(local_58)));
        *(uint64_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = (void *)sub_1456e7ce0;
        *(uint64_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = (void *)sub_1459ffa30;
        *(uint128_u *)&local_78[16] = 0;
        *(uint128_u *)&local_98[16] = 0;
        sub_1428d40d0(((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_2 *)(local_78)));
        v2 = (void *)sub_144f97130(4);
        if (v2 != NULL) {
            sub_141834470(v2);
        }
        *(ptr_u *)&g_1478b27d8 = v2;
        v3 = (void *)sub_144f97130(4);
        if (v3 != NULL) {
            sub_141834470(v3);
        }
        *(ptr_u *)&g_1478b27e0 = v3;
        v4 = (void *)sub_144f97130(4);
        if (v4 != NULL) {
            sub_141834470(v4);
        }
        *(ptr_u *)&g_1478b27e8 = v4;
        *(uint32_u *)&g_1478b2818 = 0;
    }
    return;
}
