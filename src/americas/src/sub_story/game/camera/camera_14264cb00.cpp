#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/physics/physics_140651d90.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/script/script_140c99d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/system/system_140f242c0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/animation/animation_1414826c0.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/control/control_141bbd6a0.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141ca3b50.h"
#include "americas/src/sub_story/game/physics/physics_141e12a90.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/script/script_141f950e0.h"
#include "americas/src/sub_story/game/script/script_141f95270.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_142651d50.h"
#include "americas/src/sub_story/game/camera/camera_142652120.h"
#include "americas/src/sub_story/game/camera/camera_142652540.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_1440ed4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458c48c0.h"
#include "americas/src/sub_story/game/system/system_145b50920.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a000.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70a60.h"

void sub_14264cb00(void)
{
    ((struct class_146206ab0 *)((struct class_146206ab0 *)&g_14a9b3dc0))->dtor(); return;
}

void sub_14264cb10(void)
{
    uint64_t v1;

    sub_142652120(((struct s_140003fc0_0 *)(&g_1476d4680)));
    v1 = *(uint64_u *)&g_1476d4688;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4680 = 0;
    *(uint64_u *)&g_1476d4688 = 0;
    return;
}

void sub_14264cb50(void)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;

    if (*(uint16_u *)&g_14a01ffba != 0) {
        v1 = *(uint64_u *)&g_14a01ffb0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a01fed0));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_14a01fed0);
    }
    *(uint64_u *)&g_14a01fed0 = 0;
    return;
}

void sub_14264cba0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1476d47a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1476d47a8;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14264cbd0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a9ec8f8 = (void *)&g_146206b20;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14a9ec900)));
    v1 = *(uint64_u *)&g_14a9ec908;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a9ec908 = 0;
    return;
}

void sub_14264cc10(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1476d47c2 != 0) {
        v1 = *(uint64_u *)&g_1476d47b8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14264cc30(void)
{
    uint64_t v1;

    sub_142651d50();
    v1 = *(uint64_u *)&g_1476d47d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476d47d0 = 0;
    return;
}

void sub_14264cc60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d47dc = 0;
    v1 = *(uint64_u *)&g_1476d47e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d47d8 = 0;
    *(uint64_u *)&g_1476d47e0 = 0;
    return;
}

void sub_14264cca0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d47ec = 0;
    v1 = *(uint64_u *)&g_1476d47f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d47e8 = 0;
    *(uint64_u *)&g_1476d47f0 = 0;
    return;
}

void sub_14264cce0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d47fc = 0;
    v1 = *(uint64_u *)&g_1476d4800;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d47f8 = 0;
    *(uint64_u *)&g_1476d4800 = 0;
    return;
}

void sub_14264cd20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d480c = 0;
    v1 = *(uint64_u *)&g_1476d4810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4808 = 0;
    *(uint64_u *)&g_1476d4810 = 0;
    return;
}

void sub_14264cd60(void)
{
    uint64_t v1;

    sub_145c70e20();
    v1 = *(uint64_u *)&g_1476d4820;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4818 = 0;
    *(uint64_u *)&g_1476d4820 = 0;
    return;
}

void sub_14264cda0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d482c = 0;
    v1 = *(uint64_u *)&g_1476d4830;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4828 = 0;
    *(uint64_u *)&g_1476d4830 = 0;
    return;
}

void sub_14264cde0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d483c = 0;
    v1 = *(uint64_u *)&g_1476d4840;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4838 = 0;
    *(uint64_u *)&g_1476d4840 = 0;
    return;
}

void sub_14264ce20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d484c = 0;
    v1 = *(uint64_u *)&g_1476d4850;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4848 = 0;
    *(uint64_u *)&g_1476d4850 = 0;
    return;
}

void sub_14264ce60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d485c = 0;
    v1 = *(uint64_u *)&g_1476d4860;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4858 = 0;
    *(uint64_u *)&g_1476d4860 = 0;
    return;
}

void sub_14264cea0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d486c = 0;
    v1 = *(uint64_u *)&g_1476d4870;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4868 = 0;
    *(uint64_u *)&g_1476d4870 = 0;
    return;
}

void sub_14264cee0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d487c = 0;
    v1 = *(uint64_u *)&g_1476d4880;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4878 = 0;
    *(uint64_u *)&g_1476d4880 = 0;
    return;
}

void sub_14264cf20(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1476d48b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1476d48b8;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14264cf50(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = *(ptr_u *)&g_1476d4e20;
    v2 = *(uint32_u *)&g_1476d4e1c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = ((char *)(v1)) + 23;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 104);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 112;
        } while (v3 != v5);
        v1 = *(ptr_u *)&g_1476d4e20;
    }
    *(uint32_u *)&g_1476d4e1c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476d4e18 = 0;
    *(uint64_u *)&g_1476d4e20 = 0;
    return;
}

void sub_14264cfd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d4ec4 = 0;
    v1 = *(uint64_u *)&g_1476d4ec8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4ec0 = 0;
    *(uint64_u *)&g_1476d4ec8 = 0;
    return;
}

void sub_14264d010(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856269c = 0;
    v1 = *(uint64_u *)&g_1485626a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148562698 = 0;
    *(uint64_u *)&g_1485626a0 = 0;
    return;
}

void sub_14264d050(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d7aa04 = 0;
    v1 = *(uint64_u *)&g_148d7aa08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d7aa00 = 0;
    *(uint64_u *)&g_148d7aa08 = 0;
    return;
}

void sub_14264d090(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1476d4ed4, 0));
    v1 = *(uint64_u *)&g_1476d4ed8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4ed0 = 0;
    *(uint64_u *)&g_1476d4ed8 = 0;
    return;
}

void sub_14264d0d0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1476d4ee4, 0));
    v1 = *(uint64_u *)&g_1476d4ee8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4ee0 = 0;
    *(uint64_u *)&g_1476d4ee8 = 0;
    return;
}

void sub_14264d110(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1476d4ef4, 0));
    v1 = *(uint64_u *)&g_1476d4ef8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4ef0 = 0;
    *(uint64_u *)&g_1476d4ef8 = 0;
    return;
}

void sub_14264d150(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1476d4f04, 0));
    v1 = *(uint64_u *)&g_1476d4f08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d4f00 = 0;
    *(uint64_u *)&g_1476d4f08 = 0;
    return;
}

void sub_14264d190(void)
{
    sub_1416dc0a0(((struct s_1401decb0_36 *)(&g_1476d4f18))); return;
}

int32_t sub_14264d1a0(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1476d4fe0)));
}

void sub_14264d1b0(void)
{
    sub_140093f70(&g_1476d5098); return;
}

void sub_14264d1c0(void)
{
    uint64_t v1;

    sub_141703e60(((struct s_140003fc0_0 *)(&g_1476d50a0)));
    v1 = *(uint64_u *)&g_1476d50a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d50a0 = 0;
    *(uint64_u *)&g_1476d50a8 = 0;
    return;
}

void sub_14264d200(void)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = *(ptr_u *)&g_1476d50b8;
    v2 = *(uint32_u *)&g_1476d50b4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1476d50b8;
    }
    *(uint32_u *)&g_1476d50b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476d50b0 = 0;
    *(uint64_u *)&g_1476d50b8 = 0;
    return;
}

void sub_14264d280(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d50c4 = 0;
    v1 = *(uint64_u *)&g_1476d50c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d50c0 = 0;
    *(uint64_u *)&g_1476d50c8 = 0;
    return;
}

void sub_14264d2c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d50d4 = 0;
    v1 = *(uint64_u *)&g_1476d50d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d50d0 = 0;
    *(uint64_u *)&g_1476d50d8 = 0;
    return;
}

void sub_14264d300(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d50e4 = 0;
    v1 = *(uint64_u *)&g_1476d50e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d50e0 = 0;
    *(uint64_u *)&g_1476d50e8 = 0;
    return;
}

int32_t sub_14264d340(void)
{
    return sub_145b6a000();
}

int32_t sub_14264d350(void)
{
    return sub_145b6a0a0();
}

void sub_14264d360(void)
{
    sub_140093f70(&g_14788fb90); return;
}

void sub_14264d370(void)
{
    sub_140093f70(&g_1476d5128); return;
}

void sub_14264d380(void)
{
    sub_140093f70(&g_1476d5130); return;
}

void sub_14264d390(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1476d5140;
    v2 = *(uint32_u *)&g_1476d513c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1476d513c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476d5138 = 0;
    *(uint64_u *)&g_1476d5140 = 0;
    return;
}

void sub_14264d3f0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1476d5150;
    v2 = *(uint32_u *)&g_1476d514c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1476d514c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476d5148 = 0;
    *(uint64_u *)&g_1476d5150 = 0;
    return;
}

void sub_14264d450(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1476d519a != 0) {
        v1 = *(uint64_u *)&g_1476d5190;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_14264d470(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14264d470_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1476d51a8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14264d470_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476d51a0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14264d470_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1476d51a8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1476d51a0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1476d51a0 = 0;
    *(uint32_u *)&g_1476d51b0 = 0;
    *(uint32_u *)&g_1476d51a8 = 0;
    return 0;
}

uint64_t sub_14264d4f0(void)
{
    return sub_140c99d10(((struct s_14011cb40_33 *)(&g_1476d51d8)));
}

void sub_14264d500(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d51fc = 0;
    v1 = *(uint64_u *)&g_1476d5200;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d51f8 = 0;
    *(uint64_u *)&g_1476d5200 = 0;
    return;
}

void sub_14264d540(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_1476d5208)), *(uint16_u *)&g_1476d5212); return;
}

void sub_14264d560(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    *(ptr_u *)&g_149f16020 = (void *)&g_146207da0;
    sub_14264e810(((struct s_14264e810_0 *)(&g_149f16050)));
    *(ptr_u *)&g_149f16028 = (void *)&g_146206500;
    v1 = *(ptr_u *)&g_149f16038;
    v2 = *(uint32_u *)&g_149f16034;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = *(uint32_u *)&g_149f16034 - 1;
                *(uint32_u *)&g_149f16034 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_149f16038;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149f16030 = 0;
    *(uint64_u *)&g_149f16038 = 0;
    return;
}

void sub_14264d5f0(void)
{
    uint64_t v1, v2, v3, v4;

    sub_1403c9020(((struct s_140008d40_0 *)(&g_147c26380)));
    *(uint32_u *)&g_147c26334 = 0;
    v1 = *(uint64_u *)&g_147c26338;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c26340)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c26330 = 12;
    *(uint64_u *)&g_147c26338 = 0;
    *(uint32_u *)&g_147c262f4 = 0;
    v2 = *(uint64_u *)&g_147c262f8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_147c26300)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147c262f0 = 12;
    *(uint64_u *)&g_147c262f8 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&g_147c261b0)));
    *(uint32_u *)&g_147c26164 = 0;
    v3 = *(uint64_u *)&g_147c26168;
    if (((v3 == 0) | (v3 == (uint64_t)&g_147c26170)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147c26160 = 12;
    *(uint64_u *)&g_147c26168 = 0;
    *(uint32_u *)&g_147c26124 = 0;
    v4 = *(uint64_u *)&g_147c26128;
    if (((v4 == 0) | (v4 == (uint64_t)&g_147c26130)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_147c26120 = 12;
    *(uint64_u *)&g_147c26128 = 0;
    return;
}

uint64_t sub_14264d720(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5498))->dtor();
}

void sub_14264d730(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_1476d54e0;
    v2 = *(uint32_u *)&g_1476d54dc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1476d54e0;
    }
    *(uint32_u *)&g_1476d54dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476d54d8 = 0;
    *(uint64_u *)&g_1476d54e0 = 0;
    return;
}

uint64_t sub_14264d7c0(void)
{
    *(ptr_u *)&g_1476d54f0 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1476d54f0)))));
}

uint64_t sub_14264d850(void)
{
    *(ptr_u *)&g_147bba028 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_147bba028)))));
}

uint64_t sub_14264d8e0(void)
{
    *(ptr_u *)&g_1476d5538 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1476d5538)))));
}

void sub_14264d970(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1450cb0e0_0 *v6;

    v1 = *(uint16_u *)&g_14aaf3f78;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = (uint32_t)v1 << 4;
    v4 = 8;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1450cb0e0(v6, v5);
        }
        *(uint64_u *)v5 = 0;
        if (v4 - v3 != -8) {
            v4 = v4 + 16;
        } else {
            break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_14264d9f0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149096d08;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1458c48c0(((void *)(*(uint64_u *)&g_149096cf8)), v1); return;
    }
    return;
}

void sub_14264da10(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149096d20;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145b50d30(((void *)(*(uint64_u *)&g_149096d10)), v1); return;
    }
    return;
}

void sub_14264da30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d559c = 0;
    v1 = *(uint64_u *)&g_1476d55a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d5598 = 0;
    *(uint64_u *)&g_1476d55a0 = 0;
    return;
}

void sub_14264da70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    *(uint32_u *)&g_1476d56b4 = 0;
    v1 = *(uint64_u *)&g_1476d56b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d56b0 = 0;
    *(uint64_u *)&g_1476d56b8 = 0;
    *(uint32_u *)&g_1476d56a4 = 0;
    v2 = *(uint64_u *)&g_1476d56a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1476d56a0 = 0;
    *(uint64_u *)&g_1476d56a8 = 0;
    *(uint32_u *)&g_1476d5694 = 0;
    v3 = *(uint64_u *)&g_1476d5698;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1476d5690 = 0;
    *(uint64_u *)&g_1476d5698 = 0;
    *(uint32_u *)&g_1476d5684 = 0;
    v4 = *(uint64_u *)&g_1476d5688;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1476d5680 = 0;
    *(uint64_u *)&g_1476d5688 = 0;
    *(uint32_u *)&g_1476d5674 = 0;
    v5 = *(uint64_u *)&g_1476d5678;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1476d5670 = 0;
    *(uint64_u *)&g_1476d5678 = 0;
    *(uint32_u *)&g_1476d5664 = 0;
    v6 = *(uint64_u *)&g_1476d5668;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1476d5660 = 0;
    *(uint64_u *)&g_1476d5668 = 0;
    *(uint32_u *)&g_1476d5654 = 0;
    v7 = *(uint64_u *)&g_1476d5658;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1476d5650 = 0;
    *(uint64_u *)&g_1476d5658 = 0;
    *(uint32_u *)&g_1476d5644 = 0;
    v8 = *(uint64_u *)&g_1476d5648;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1476d5640 = 0;
    *(uint64_u *)&g_1476d5648 = 0;
    *(uint32_u *)&g_1476d5634 = 0;
    v9 = *(uint64_u *)&g_1476d5638;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1476d5630 = 0;
    *(uint64_u *)&g_1476d5638 = 0;
    *(uint32_u *)&g_1476d5624 = 0;
    v10 = *(uint64_u *)&g_1476d5628;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1476d5620 = 0;
    *(uint64_u *)&g_1476d5628 = 0;
    *(uint32_u *)&g_1476d5614 = 0;
    v11 = *(uint64_u *)&g_1476d5618;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1476d5610 = 0;
    *(uint64_u *)&g_1476d5618 = 0;
    *(uint32_u *)&g_1476d5604 = 0;
    v12 = *(uint64_u *)&g_1476d5608;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1476d5600 = 0;
    *(uint64_u *)&g_1476d5608 = 0;
    *(uint32_u *)&g_1476d55f4 = 0;
    v13 = *(uint64_u *)&g_1476d55f8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_1476d55f0 = 0;
    *(uint64_u *)&g_1476d55f8 = 0;
    *(uint32_u *)&g_1476d55e4 = 0;
    v14 = *(uint64_u *)&g_1476d55e8;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_1476d55e0 = 0;
    *(uint64_u *)&g_1476d55e8 = 0;
    *(uint32_u *)&g_1476d55d4 = 0;
    v15 = *(uint64_u *)&g_1476d55d8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_1476d55d0 = 0;
    *(uint64_u *)&g_1476d55d8 = 0;
    return;
}

void sub_14264dcf0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    *(uint32_u *)&g_1476d57a4 = 0;
    v1 = *(uint64_u *)&g_1476d57a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d57a0 = 0;
    *(uint64_u *)&g_1476d57a8 = 0;
    *(uint32_u *)&g_1476d5794 = 0;
    v2 = *(uint64_u *)&g_1476d5798;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1476d5790 = 0;
    *(uint64_u *)&g_1476d5798 = 0;
    *(uint32_u *)&g_1476d5784 = 0;
    v3 = *(uint64_u *)&g_1476d5788;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1476d5780 = 0;
    *(uint64_u *)&g_1476d5788 = 0;
    *(uint32_u *)&g_1476d5774 = 0;
    v4 = *(uint64_u *)&g_1476d5778;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1476d5770 = 0;
    *(uint64_u *)&g_1476d5778 = 0;
    *(uint32_u *)&g_1476d5764 = 0;
    v5 = *(uint64_u *)&g_1476d5768;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1476d5760 = 0;
    *(uint64_u *)&g_1476d5768 = 0;
    *(uint32_u *)&g_1476d5754 = 0;
    v6 = *(uint64_u *)&g_1476d5758;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1476d5750 = 0;
    *(uint64_u *)&g_1476d5758 = 0;
    *(uint32_u *)&g_1476d5744 = 0;
    v7 = *(uint64_u *)&g_1476d5748;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1476d5740 = 0;
    *(uint64_u *)&g_1476d5748 = 0;
    *(uint32_u *)&g_1476d5734 = 0;
    v8 = *(uint64_u *)&g_1476d5738;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1476d5730 = 0;
    *(uint64_u *)&g_1476d5738 = 0;
    *(uint32_u *)&g_1476d5724 = 0;
    v9 = *(uint64_u *)&g_1476d5728;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1476d5720 = 0;
    *(uint64_u *)&g_1476d5728 = 0;
    *(uint32_u *)&g_1476d5714 = 0;
    v10 = *(uint64_u *)&g_1476d5718;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1476d5710 = 0;
    *(uint64_u *)&g_1476d5718 = 0;
    *(uint32_u *)&g_1476d5704 = 0;
    v11 = *(uint64_u *)&g_1476d5708;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1476d5700 = 0;
    *(uint64_u *)&g_1476d5708 = 0;
    *(uint32_u *)&g_1476d56f4 = 0;
    v12 = *(uint64_u *)&g_1476d56f8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1476d56f0 = 0;
    *(uint64_u *)&g_1476d56f8 = 0;
    *(uint32_u *)&g_1476d56e4 = 0;
    v13 = *(uint64_u *)&g_1476d56e8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_1476d56e0 = 0;
    *(uint64_u *)&g_1476d56e8 = 0;
    *(uint32_u *)&g_1476d56d4 = 0;
    v14 = *(uint64_u *)&g_1476d56d8;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_1476d56d0 = 0;
    *(uint64_u *)&g_1476d56d8 = 0;
    *(uint32_u *)&g_1476d56c4 = 0;
    v15 = *(uint64_u *)&g_1476d56c8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_1476d56c0 = 0;
    *(uint64_u *)&g_1476d56c8 = 0;
    return;
}

void sub_14264df70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149588ad4 = 0;
    v1 = *(uint64_u *)&g_149588ad8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149588ad0 = 0;
    *(uint64_u *)&g_149588ad8 = 0;
    return;
}

void sub_14264dfb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498f6094 = 0;
    v1 = *(uint64_u *)&g_1498f6098;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498f60a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f6090 = 300;
    *(uint64_u *)&g_1498f6098 = 0;
    return;
}

void sub_14264e000(void)
{
    *(uint64_u *)&g_1490964e8 = 512;
    return;
}

int32_t sub_14264e010(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1476d57d4, 0);
    *(uint32_u *)&g_1476d57d0 = 16;
    return v1;
}

void sub_14264e030(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d5b44 = 0;
    v1 = *(uint64_u *)&g_1476d5b48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476d5b40 = 0;
    *(uint64_u *)&g_1476d5b48 = 0;
    sub_1440ed4c0(((struct s_141992b00_0 *)(&g_1476d5930)));
    sub_140109530(((struct s_140109540_0 *)(&g_1476d58d0))); return;
}

uint64_t sub_14264e090(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    *(ptr_u *)&g_148002788 = (void *)&g_146207f00;
    v1 = *(ptr_u *)&g_148002858;
    v2 = *(uint32_u *)&g_148002854;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_148002854 - 1;
                *(uint32_u *)&g_148002854 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_148002858;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148002850 = 0;
    *(uint64_u *)&g_148002858 = 0;
    return ((struct class_146208020 *)((struct class_146208020 *)&g_148002788))->dtor();
}

uint64_t class_146208020::dtor()
{
    this->vt = ((struct class_146208020_vtbl *)((void *)&g_146208020));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_146208020_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_146207f00 *class_146207f00::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_146207f00_vtbl *)((void *)&g_146207f00));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_146208020 *)((struct class_146208020 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_146207f00::vf3(uint64_t a2, void *a3)
{
    struct class_146207f00 *self = this;
    struct s_14264e210_32 *v1;
    uint64_t v2, v15, v17, v25, v27, v30;
    uint32_t v3, v4, v6, v7, v9, v10, v11, v12, v14, v16, v19, v22, v23, v26, v28, v29, v31, v33, v35;
    bool v5, v8, v20, v24, v32, v37, v41;
    struct s_14264e210_33 *v13;
    void *v18;
    uint8_t v21;
    uint64_t v34, v36, v38, v39, v40;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = ((struct s_140274950_32 *)(*(ptr_u *)a3));
    local_5c = a2;
    v2 = self->vt->vf34(self, a2, v1->f0x8_64, v1->f0x20_64);
    v3 = self->f0xb0_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (__builtin_expect(!!(v3 != v4), 1)) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = local_5c;
            *(ptr_u *)&local_58[16] = ((char *)((void *)self)) + 200;
            v7 = v6 & 0x3fffff;
            v8 = v7 != 0x3fffff;
            v9 = v8 ? v7 : 0xffffffff;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = ((struct s_1408477a0_0 *)(((char *)((void *)self)) + 200));
            for (;;) {
                v14 = v13->f0x0_32;
                if (v14 == 0) goto continue_b25;
                v15 = self->f0xd0_64;
                v16 = v14 - 1;
                v17 = v12 & v16;
                v18 = (void *)(v15 + (v17 << 4));
                v19 = *(uint32_u *)v18 & 0x3fffff;
                v20 = v19 == 0x3fffff;
                v21 = v20;
                v22 = v7 == 0x3fffff;
                if (__builtin_expect(!!((uint8_t)(v20 ? v22 : (uint32_t)((v7 == v19) & v8)) == 0), 0)) {
                    while ((v21 & 1) == 0) {
                        *(uint64_u *)&local_58[8] = v2;
                        v17 = (uint32_t)(((uint64_t)v18 - v15 + 16) >> 4) & v16;
                        v18 = (void *)(v15 + (v17 << 4));
                        v23 = *(uint32_u *)v18 & 0x3fffff;
                        v24 = v23 == 0x3fffff;
                        if ((uint8_t)(v24 ? v22 : (uint32_t)((v7 == v23) & v8)) != 0) goto L_b32;
                        v21 = v24;
                        v2 = *(uint64_u *)&local_58[8];
                    }
                    if (self->f0xcc_32 == v14 * 75 / 100) goto continue_b25;
                    *(uint32_u *)v18 = local_5c;
                    self->f0xcc_32 = self->f0xcc_32 + 1;
                    v25 = self->f0xd0_64;
                    v26 = self->f0xc8_32;
                    v27 = (uint64_t)v18 - v25;
                    v28 = v27 >> 4;
                    if (v26 != (uint32_t)(v27 >> 4)) {
                        do {
                            if ((~*(uint32_u *)(v25 + ((uint64_t)v28 << 4)) & 0x3fffff) != 0) {
                                *(uint64_u *)(v25 + ((uint64_t)v28 << 4) + 8) = v2;
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                            }
                            v29 = v28 + 1;
                            v28 = v29;
                        } while (v26 != v28);
                        v28 = v26;
                    }
                    *(uint64_u *)(v25 + ((uint64_t)v28 << 4) + 8) = v2;
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                }
            L_b32:
                if (v14 == (uint32_t)v17) break;
                for (;;) {
                    if ((~*(uint32_u *)(v15 + ((uint64_t)(uint32_t)v17 << 4)) & 0x3fffff) != 0) {
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                    }
                    if (v16 != (uint32_t)v17) {
                        v17 = (uint32_t)(v17 + 1);
                    } else {
                        break;
                    }
                }
                break;
            continue_b25:
                v13 = ((struct s_1408477a0_0 *)(*(ptr_u *)&local_58[16]));
                sub_1408477a0(v13, v14 << 1);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v30 = v3;
        v31 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 + 0x10000);
        v32 = v3 == v31;
        if (v3 != v31) {
            v3 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        if (v33 != 0) {
            v34 = self->f0xc0_64;
            v35 = v33;
            for (;;) {
                if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                    pause();
                    v34 = self->f0xc0_64;
                } else {
                    v36 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b17;
                    v34 = v38;
                }
                if (v35 == 1) break;
                v35 = v35 - 1;
            }
        }
        v39 = self->f0xc0_64;
        do {
            *(uint64_u *)local_58 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_58) != 0) goto L_b17;
            }
            v40 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
        } while (*(uint64_u *)local_58 != (uint64_t)v39);
    L_b17:
        v3 = v30;
    }
}

uint64_t class_146207f00::vf6(uint32_t a2)
{
    struct class_146207f00 *self = this;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v14, v18, v19, v20, v24, v25, v28, v29, v30, v33, v34,
        v35, v37, v39, v41;
    bool v3, v15, v38, v43, v47;
    uint64_t v9, v13, v17, v21, v22, v26, v27, v31, v32, v36;
    void *v10, *v16, *v23;
    uint64_t v40, v42, v44, v45, v46;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_144da24a0(((struct class_1461ced80 *)(self)), a2)));
    v1 = self->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0xc8_32;
            if (v4 != 0) {
                v5 = a2 & 0x3fffff;
                if (__builtin_expect(!!(v5 != 0x3fffff), 1)) {
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = self->f0xd0_64;
                    v10 = (void *)(v9 + ((uint64_t)(((v8 >> 16) ^ v8) & v6) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v9;
                        if (v5 != v12) goto continue_14264e64c;
                        v14 = v13 >> 4;
                        for (;;) {
                            v15 = v4 == v14;
                            if (v15) goto L_b23;
                            v16 = (void *)(v9 + ((uint64_t)v14 << 4));
                            if ((~*(uint32_u *)v16 & 0x3fffff) == 0) goto continue_14264e7c4;
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v16)) + 8);
                            if (v15) {
                                v17 = v4;
                                goto L_b24;
                            }
                            for (;;) {
                                v17 = v14;
                                if ((~*(uint32_u *)(v9 + (v17 << 4)) & 0x3fffff) != 0) break;
                                v18 = v14 + 1;
                                if (v4 == v18) {
                                    v17 = v4;
                                    goto L_b24;
                                }
                                v14 = v18;
                            }
                            goto L_b24;
                        continue_14264e7c4:
                            v14 = v14 + 1;
                        }
                    continue_14264e64c:
                        v10 = (void *)(v9 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v6) << 4));
                        v19 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v19;
                    }
                }
            }
            v9 = self->f0xd0_64;
        L_b23:
            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v9 + ((uint64_t)v4 << 4) + 8);
            v17 = v4;
        L_b24:
            v20 = self->f0xc8_32;
            v21 = (uint64_t)(uint32_t)v17 << 4;
            v22 = v21 + v9;
            v23 = (void *)(v9 + ((uint64_t)((uint32_t)((v21 + 16) >> 4) & (v20 - 1)) << 4));
            v24 = *(uint32_u *)v23 & 0x3fffff;
            v25 = v24;
            v26 = v20;
            while (v25 != 0x3fffff) {
                v27 = (uint32_t)v26;
                v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v30 = v26 - 1;
                v31 = ((uint64_t)(((v29 >> 16) ^ v29) & v30) << 4) + v9;
                if (v22 < v31) {
                    v32 = v27;
                } else {
                    v32 = 0;
                }
                if ((uint64_t)v23 >= v31) {
                    v27 = 0;
                }
                if ((uint32_t)(((v32 << 4) + v22 - v31) >> 4) >= (uint32_t)(((v27 << 4) + (uint64_t)v23 - v31) >> 4)) {
                    v33 = v30;
                } else {
                    *(uint128_u *)v22 = *(uint128_u *)v23;
                    v34 = self->f0xc8_32;
                    v9 = self->f0xd0_64;
                    v33 = v34 - 1;
                    v26 = v34;
                    v22 = (uint64_t)v23;
                }
                v23 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v9 + 16) >> 4) & v33) << 4));
                v35 = *(uint32_u *)v23 & 0x3fffff;
                v25 = v35;
            }
            *(uint32_u *)v22 = 0x3fffff;
            self->f0xcc_32 = self->f0xcc_32 - 1;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        v40 = self->f0xc0_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = self->f0xc0_64;
            } else {
                v42 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = self->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_50) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_50 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void sub_14264e810(struct s_14264e810_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    (void)(atomic_xchg32((uint64_t)&a1->f0xa4_32, 0));
    a1->f0xa0_32 = 8192;
    a1->f0x94_32 = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    sub_1416dc0a0(((struct s_1401decb0_36 *)(((char *)((void *)a1)) + 128)));
    a1->f0x74_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v3 = a1->f0x60_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)&a1->f0x60_64 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_t *)&a1->f0x50_64 = 0;
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_t *)&a1->f0x40_64 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint128_t *)&a1->f0x30_64 = 0;
    v7 = a1->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_t *)&a1->f0x20_64 = 0;
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint128_t *)&a1->f0x10_64 = 0;
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint128_t *)a1 = 0;
    return;
}

struct class_146206500 *class_146206500::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_146206500_vtbl *)((void *)&g_146206500));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = this->f0xc_32 - 1;
                this->f0xc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146206500 *class_146206500::deleting_dtor_2(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_146206500_vtbl *)((void *)&g_146206500));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = this->f0xc_32 - 1;
                this->f0xc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_146207da0 *class_146207da0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_146207da0_vtbl *)((void *)&g_146207da0));
    sub_14264e810(((struct s_14264e810_0 *)(((char *)((void *)this)) + 48)));
    this->f0x8_64 = (uint64_t)&g_146206500;
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = this->f0x14_32 - 1;
                this->f0x14_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
