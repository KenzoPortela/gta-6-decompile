#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/camera/camera_140746f00.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/peds/peds_1409b1440.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_140e4f470.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/network/network_1412dac60.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_1414a7140.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/task/ai_141abe5e0.h"
#include "americas/src/sub_story/game/task/ai_141abe600.h"
#include "americas/src/sub_story/game/task/ai_141abe680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abe780.h"
#include "americas/src/sub_story/game/task/ai_141abea90.h"
#include "americas/src/sub_story/game/task/ai_141abf010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef780.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141ba2a00.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/peds/peds_141c39690.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/system/system_141e835b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feee90.h"
#include "americas/src/sub_story/game/network/network_1420a8bb0.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246bc10.h"
#include "americas/src/sub_story/game/audio/audio_14246bc50.h"
#include "americas/src/sub_story/game/audio/audio_14246bc90.h"
#include "americas/src/sub_story/game/audio/audio_14246bcd0.h"
#include "americas/src/sub_story/game/audio/audio_14246bd10.h"
#include "americas/src/sub_story/game/system/system_14246c080.h"
#include "americas/src/sub_story/game/system/system_14246c0c0.h"
#include "americas/src/sub_story/game/system/system_14246c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/script/script_142af82a0.h"
#include "americas/src/sub_story/game/peds/peds_142d5ab00.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/peds/peds_142dc4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/peds/peds_1430149f0.h"
#include "americas/src/sub_story/game/peds/peds_143014d70.h"
#include "americas/src/sub_story/game/peds/peds_143015420.h"
#include "americas/src/sub_story/game/peds/peds_14301b9b0.h"
#include "americas/src/sub_story/game/peds/peds_14301f320.h"
#include "americas/src/sub_story/game/peds/peds_14301fe50.h"
#include "americas/src/sub_story/game/peds/peds_14301ff80.h"
#include "americas/src/sub_story/game/peds/peds_1430200f0.h"
#include "americas/src/sub_story/game/peds/peds_143020980.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_1440b3b20.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/peds/peds_1447547b0.h"
#include "americas/src/sub_story/game/peds/peds_1447548d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a80.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_145835130.h"
#include "americas/src/sub_story/game/vfx/vfx_145835360.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"
#include "americas/src/sub_story/game/script/script_145b1cab0.h"
#include "americas/src/sub_story/game/physics/physics_145ba52d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ecf0.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"
#include "americas/src/sub_story/game/physics/physics_145d276a0.h"
#include "americas/src/sub_story/game/system/system_145eaafe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1930.h"

uint64_t sub_142dbecc0(struct s_142dbecc0_0 *a1)
{
    struct s_142dbee10_0 *v1;
    void *v2, *v4, *v11;
    uint64_t v3;
    uint8_t v5, v6, v9;
    uint32_t v7, v8, v10;
    uint32_t local_34;

    v1 = (struct s_142dbee10_0 *)a1->f0x0_64;
    sub_142dbf5c0(((struct s_142dbeea0_0 *)(v1)), a1->f0xc_32);
    v2 = ((char *)((void *)v1)) + (uint64_t)a1->f0x8_32 * 480;
    v3 = ((uint64_t)(sub_1452fb8a0(*(uint32_u *)(((char *)(v2)) + 0x56f0), 0)));
    if (v3 == 0) {
        v4 = ((char *)(v2)) + 0x58cc;
        v5 = *(uint8_t *)v4;
        v6 = v5;
        if ((v5 & 2) == 0) {
            v7 = a1->f0x8_32;
            v3 = sub_143020d50(((struct s_140031a00_38 *)(sub_14550f150(v1, v7))), &local_34, 0);
            v8 = local_34;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = 0;
            } else {
                v3 = sub_142dbee10(v1, v8, v7);
                v6 = *(uint8_t *)v4;
                v9 = (uint8_t)v3 << 1;
            }
            *(uint8_t *)v4 = (v6 & 0xfd) | v9;
        }
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(((char *)(v2)) + 0x58ac) = v10;
        v11 = ((char *)(v2)) + 0x58cc;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfd;
        v3 = v10;
    }
    return v3;
}

void sub_142dbed80(struct s_142dbed80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_142dbed80_32 *v2;
    void *v6, *v8;
    struct s_142dbed80_33 *v7;
    uint64_t v9;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_142dbed80_33 *)a1->f0x0_64;
                v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
                sub_142dbef90(v7, ((struct class_146399310 *)(v8)));
                v9 = sub_142dbf060(v7, *(uint32_u *)(((char *)(v8)) + 0x2b50), 1);
                v10 = (uint32_t)v9 + v7->f0x5f28_32;
                sub_145828eb0(v7, v10, 0); return;
            }
        }
    }
    return;
}

int8_t sub_142dbee10(struct s_142dbee10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6;
    struct s_142dbee10_32 *v2;
    uint32_t v4;
    uint8_t local_18[8];

    if ((uint8_t)sub_1400ea470(a1, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140f4b9a0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2) != 0) {
        v1 = sub_142dbeea0(((struct s_142dbeea0_0 *)(a1)), local_18, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    v2 = (struct s_142dbee10_32 *)sub_140081740(a1, a2);
    v3 = sub_144fd53c0();
    v4 = v2->f0x1b8_32;
    if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v3) <= 0x240c83ff) {
        v5 = sub_144fd53c0();
        v6 = sub_144db7780(v4, (uint32_t)v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142dbeea0(struct s_142dbeea0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142dbeea0_33 *v1;
    uint32_t v2, v5, v9;
    uint64_t v3, v11;
    struct s_142dbeea0_35 *v4;
    struct s_142dbeea0_36 *v6;
    struct s_142dbeea0_37 *v7;
    uint16_t v8;
    void *v10;

    if (*(uint32_u *)(((char *)(sub_140081740(a1, a3))) + 468) != 0) {
        v1 = ((struct s_14092e950_0 *)(*(ptr_u *)&g_149e40a68));
        v2 = *(uint32_u *)(((char *)(sub_140081740(a1, a3))) + 468);
        v3 = ((uint64_t)(sub_141c39670(((void *)(v1->f0x168_64)), v1->f0x170_16, v2)));
        if (v3 != 0) {
            *(uint64_u *)a2 = v3;
            return 1;
        }
    }
    if (a3 != 0) {
        v4 = (struct s_142dbeea0_35 *)sub_140c5f790(a3);
        if (v4 != NULL) {
            v5 = v4->f0x70_32;
            if (v5 != 0) {
                v6 = ((struct s_14092e950_0 *)(*(ptr_u *)&g_149e40a68));
                v3 = ((uint64_t)(sub_141c39670(((void *)(v6->f0x168_64)), v6->f0x170_16, v5)));
                if (v3 != 0) {
                    *(uint64_u *)a2 = v3;
                    return 1;
                }
            }
        }
    }
    v7 = ((struct s_1417068c0_35 *)(*(ptr_u *)&g_149e40a68));
    v8 = v7->f0x170_16;
    v9 = a1->f0xcc04_32;
    v10 = (void *)v7->f0x168_64;
    if (v9 != 0) {
        v3 = ((uint64_t)(sub_141c39670(v10, v8, v9)));
        if (v3 != 0) {
            *(uint64_u *)a2 = v3;
            return 1;
        }
    }
    v11 = ((uint64_t)(sub_141c39670(v10, v8, v7->f0xc8_32)));
    *(uint64_u *)a2 = v11;
    return v11 != 0;
}

void sub_142dbef90(struct s_142dbef90_0 *a1, struct s_142dbef90_1 *a2)
{
    void *v1, *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_148[57];
    uint8_t local_108[240];

    v1 = ((char *)((void *)a1)) + (uint64_t)a2->f0xb238_32 * 480;
    sub_14573dcb0(((struct s_141abe680_0 *)(((char *)(v1)) + 0x56f0)), a2);
    *(uint32_u *)(((char *)(v1)) + 0x58ac) = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)(v1)) + 0x58cc;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    sub_14573ddb0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2);
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = a2->f0x2b58_32;
    *(uint128_t *)&local_148[32] = *(uint128_t *)(((char *)((void *)a2)) + 0x2ad0);
    *(uint32_u *)&local_148[52] = a2->f0x2b50_32;
    *(uint8_t *)&local_148[56] = 0;
    *(uint32_u *)&local_148[48] = a2->f0x2c2c_32;
    ((struct class_1463a6030 *)((struct class_1463a6030 *)local_108))->ctor(local_148, ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_108, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}

int32_t sub_142dbf060(struct s_141ba2a00_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141acfbc0_0 *v1;
    uint32_t v2, v11, v14;
    uint8_t v3;
    uint64_t v4, v5, v7, v9, v12;
    struct s_142dbf060_34 *v6;
    struct s_142dbf060_33 *v8;
    struct s_142dbf060_35 *v10;
    struct s_142dbf060_32 *v13;
    uint8_t local_138[40];
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[2];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
    local_110 = 0;
    v1 = (struct s_141acfbc0_0 *)sub_141ba2a00(a1, a2);
    *(uint16_u *)local_108 = 24;
    if ((uint8_t)sub_143020cc0(v1, ((struct s_140031a00_38 *)(local_108))) == 0) {
        v2 = local_110;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
        return v2;
    }
    v3 = *(uint8_t *)&local_108[1];
    if (v3 == 0) {
        v2 = local_110;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
        return v2;
    }
    v4 = (uint32_t)v3 << 3;
    if (a2 == 0) {
        if (a3 == 0) {
            v5 = 0;
            do {
                v6 = (struct s_142dbf060_34 *)sub_14582c9c0(v1, *(uint64_u *)(local_138 + v5 + 56));
                if (v6 != NULL && (v6->f0xe0_8 & 4) == 0) {
                    sub_142dbf2b0(a1, v6, v1, &local_110);
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            do {
                v8 = (struct s_142dbf060_33 *)sub_14582c9c0(v1, *(uint64_u *)(local_138 + v7 + 56));
                if (v8 == NULL || (v8->f0xe0_8 & 4) != 0) goto continue_b19;
                if ((uint8_t)sub_143014d70(v8) != 0) {
                    sub_142dbf2b0(a1, v8, v1, &local_110);
                }
            continue_b19:
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    } else {
        if (a3 == 0) {
            v9 = 0;
            for (;;) {
                v10 = (struct s_142dbf060_35 *)sub_14582c9c0(v1, *(uint64_u *)(local_138 + v9 + 56));
                if (v10 == NULL || (v10->f0xe0_8 & 4) != 0) goto continue_b33;
                sub_141c89ea0(&local_10c, v10->f0xb8_32, v10->f0x100_32);
                v11 = local_10c;
                if (v11 != a2) {
                    if ((uint8_t)sub_141166950(a2, 1) == 0) goto continue_b33;
                    if ((uint8_t)sub_141166950(v11, 1) == 0) goto continue_b33;
                }
                sub_142dbf2b0(a1, v10, v1, &local_110);
            continue_b33:
                v9 = v9 + 8;
                if (__builtin_expect(!!(v4 == v9), 0)) {
                    v2 = local_110;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
                    return v2;
                }
            }
        }
        v12 = 0;
        do {
            v13 = (struct s_142dbf060_32 *)sub_14582c9c0(v1, *(uint64_u *)(local_138 + v12 + 56));
            if (v13 == NULL || (v13->f0xe0_8 & 4) != 0) goto continue_b12;
            if ((uint8_t)sub_143014d70(v13) == 0) goto continue_b12;
            sub_141c89ea0(&local_10c, v13->f0xb8_32, v13->f0x100_32);
            v14 = local_10c;
            if (__builtin_expect(!!(v14 != a2), 0)) {
                if ((uint8_t)sub_141166950(a2, 1) == 0) goto continue_b12;
                if ((uint8_t)sub_141166950(v14, 1) == 0) goto continue_b12;
            }
            sub_142dbf2b0(a1, v13, v1, &local_110);
        continue_b12:
            v12 = v12 + 8;
        } while (v4 != v12);
    }
    v2 = local_110;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
    return v2;
}

void sub_142dbf2b0(struct s_142dbf2b0_0 *a1, struct s_142dbf2b0_1 *a2, struct s_141acfbc0_0 *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v6, v9, v10, v11;
    uint64_t v3, v4, v8, v13, v14;
    struct s_142dbf2b0_32 *v5;
    uint16_t v7;
    struct s_142dbf2b0_33 *v12;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a2->f0xe0_8 & 2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a2->f0x158_16;
    }
    v3 = sub_142dbf440(a1, a2, *(uint32_u *)a4 + a1->f0x5f28_32);
    a2->f0x158_16 = (uint16_t)v2 > (uint16_t)v3 ? v2 : (uint32_t)v3;
    local_54 = 0;
    local_58 = 0;
    v4 = a2->f0x160_64;
    local_50 = v4;
    if (v1 == 0) {
        sub_143020f30(a3, &local_50, &local_54, &local_58);
    }
    v5 = (struct s_142dbf2b0_32 *)sub_14582c9c0(a3, v4);
    if (v5 == NULL) {
        return;
    }
    v6 = local_54;
    if (v6 == 0) {
        v7 = v5->f0x158_16;
    } else {
        v8 = sub_142dbf440(a1, v5, a1->f0x5f28_32 - v6 + *(uint32_u *)a4);
        v9 = (uint16_t)v2 > (uint16_t)v8 ? v2 : (uint32_t)v8;
        v5->f0x158_16 = v9;
        v7 = v9;
    }
    v10 = (uint16_t)v2 + local_58;
    sub_141c89ea0(&local_44, v5->f0xb8_32, v5->f0x100_32);
    v11 = *(uint32_u *)sub_140081740(a1, local_44);
    v12 = (struct s_142dbf2b0_33 *)sub_140e4f370(v11, 0);
    if (v12 == NULL) {
        v13 = 4;
    } else {
        v14 = ((uint64_t)(sub_1451ad2b0(v12->f0x2a78_32)));
        if (__builtin_expect(!!(v14 == (a1->f0x8_64 & 0xfffffffffffffff0)), 0)) {
            sub_14595d3a0(v12, v7 - v10 + v12->f0xb1f0_32);
            v13 = 6;
        } else {
            v13 = 4;
        }
    }
    *(uint32_u *)a4 = v5->f0x158_16 + *(uint32_u *)a4 - v6;
    v5->f0xe0_64 = v5->f0xe0_64 | v13;
    return;
}

int32_t sub_142dbf440(struct s_142dbf440_0 *a1, struct s_142dbf440_1 *a2, uint32_t a3)
{
    uint16_t v1, v9;
    struct s_142dbf440_32 *v2;
    uint32_t v3, v6, v7, v11, v12, v13, v15;
    uint64_t v4;
    int32_t v5, v10, v14;
    struct s_142dbf440_33 *v8;

    v1 = a2->f0x158_16;
    if (__builtin_expect(!!(a2->f0x15c_8 != 5), 0)) {
        if (__builtin_expect(!!(v1 == 0 && a2->f0xc0_32 != 0xaf074f6d), 0)) {
            return 0;
        }
        v2 = (struct s_142dbf440_32 *)a2->f0x150_64;
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v2->f0xa4_8) != 0) {
            v3 = v1;
        } else {
            v3 = (uint32_t)v1 >> ((uint8_t)((uint32_t)a2->f0xe0_16 >> 14) & 1);
        }
    } else {
        v2 = (struct s_142dbf440_32 *)a2->f0x150_64;
        v3 = v1;
    }
    v4 = sub_1409b1490(a3);
    v5 = v2->f0xb0_32;
    if (v5 > (int32_t)v4) {
        v6 = (uint32_t)sub_1409b1520((uint32_t)v5);
        v7 = v6 - a3;
        if (v6 > a3) {
            v3 = (uint16_t)v7 <= (uint16_t)v3 ? v3 : v7;
        }
    }
    v8 = (struct s_142dbf440_33 *)sub_143015420(a1->f0x1180_32, ((void *)(a1->f0x1188_64)), a2->f0xc0_32, 0, 1);
    if (v8 != NULL) {
        v9 = v8->f0x14_16;
        v10 = v8->f0x18_32;
        if (v10 <= (int32_t)v4) {
            v11 = v9;
        } else {
            v12 = (uint32_t)sub_1409b1520((uint32_t)v10);
            v13 = v12 - a3;
            if (v12 <= a3) {
                v11 = v9;
            } else {
                v11 = (uint16_t)v13 <= v9 ? (uint32_t)v9 : v13;
            }
        }
        v3 = (uint16_t)v11 == 0 ? v3 : ((uint16_t)v3 > (uint16_t)v11 ? v3 : v11);
    }
    if ((int32_t)a1->f0x5f84_32 < 3) {
        return v3;
    }
    v14 = *(uint32_u *)&g_149e447cc;
    if ((int32_t)v4 >= v14) {
        return v3;
    }
    v15 = (uint32_t)sub_1409b1520((uint32_t)v14);
    if ((uint16_t)v3 + a3 >= v15) {
        return v3;
    }
    return v15 - a3;
}

void sub_142dbf570(struct s_142dbf570_0 *a1, struct s_142dbf570_1 *a2)
{
    uint64_t v1, v2;

    if (a2 != NULL) {
        v1 = ((uint64_t)(sub_144f68b80(a2->f0x9c_32)));
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_1452fb8a0(*(uint32_u *)(v1 + (uint64_t)a1->f0x8_32 * 480 + 0x56f0), 0)));
            if (v2 != 0) {
                *(uint64_u *)a1->f0x0_64 = v2;
            }
        }
    }
    return;
}

void sub_142dbf5c0(struct s_142dbeea0_0 *a1, uint32_t a2)
{
    struct s_142dbf5c0_32 *v1;
    uint32_t v2;
    struct s_142dbf9e0_2 *v3;
    uint64_t local_30;
    uint128_t local_28;

    local_30 = 0;
    if ((uint8_t)sub_142dbeea0(a1, &local_30, a2) != 0) {
        v1 = (struct s_142dbf5c0_32 *)sub_140081740(a1, a2);
        v2 = v1->f0x1d4_32;
        v3 = (struct s_142dbf9e0_2 *)local_30;
        local_28 = 0;
        sub_142dbf640(((struct s_1400ea470_0 *)(a1)), a2, v3, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v2 == 0), v1->f0x1d8_32, 0, ((uint64_t)(&local_28)));
    }
    return;
}

int8_t sub_142dbf640(struct s_142dbf640_0 *a1, uint32_t a2, struct s_142dbf9e0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6;
    uint32_t v2, v3, v11, v15, v16, v19, v20, v23, v24;
    struct s_142dbf640_32 *v4;
    uint128_t v5;
    struct s_1452e2b10_0 *v7;
    struct s_142dbf640_33 *v8;
    uint64_t v9, v10, v12, v14, v17, v18;
    uint8_t v13;
    struct s_1412dac60_1 *v21;
    struct s_142dbf640_35 *v22;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[4];
    uint8_t local_a0[48];
    uint128_t local_68;
    uint128_t local_58;

    if (*(int8_t *)&g_14a1e8940 < 0) {
        return 0;
    }
    v1 = (void *)a7;
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(a1->f0xcc00_32, local_a8);
        v2 = *(uint32_u *)local_a8;
    }
    local_bc = 0xfffcffff;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_b8 = *(uint128_t *)v1;
        local_c0 = (uint32_t)sub_144fd53c0();
    } else {
        sub_142dbf9e0(a1, v2, a3, &local_b8, ((uint64_t)(&local_c0)), ((uint64_t)(&local_bc)));
    }
    v3 = *(uint32_u *)sub_140081740(a1, v2);
    v4 = (struct s_142dbf640_32 *)sub_140e4f370(v3, 1);
    if (v4 == NULL) {
        v5 = local_b8;
        v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        *(ptr_u *)local_a0 = v6;
        if (v6 != NULL) {
            *(uint16_u *)local_a8 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v6)), local_a0);
        }
        *(uint32_u *)&local_a0[8] = 0x1ffff;
        *(ptr_u *)&local_a0[16] = a3;
        *(uint128_t *)&local_a0[24] = v5;
        *(uint32_u *)&local_a0[40] = v2;
        *(uint32_u *)&local_a0[44] = 1;
        v4 = (struct s_142dbf640_32 *)sub_141c39690(((struct s_141c39690_0 *)(local_a8)), 1);
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a0));
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)local_a8);
        }
        if (v4 == NULL) {
            return 0;
        }
    }
    if (v4->f0x2b58_32 != 1) {
        return 0;
    }
    v8 = (struct s_142dbf640_33 *)sub_145d27550(((struct s_140031a00_38 *)(sub_1410a9d40(a1, v2))), 1, 1);
    if (v8 != NULL) {
        v9 = VCALL(v8, 3)(v8);
        sub_142f521d0(v4, (uint32_t)v9);
        sub_145ba5580(((struct s_140f4b760_0 *)(v4)), v8->f0x118_32, v8->f0x130_32);
    }
    if ((uint8_t)sub_141166950(v2, 1) != 0) {
        v10 = sub_142dbf060(a1, v2, 1);
        v11 = (uint32_t)v10 + a1->f0x5f28_32;
        sub_145828eb0(a1, v11, 0);
    }
    v12 = sub_142dbfcd0(a1, v2);
    sub_14595d3a0(v4, (uint32_t)v12);
    v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4);
    if (v13 != 0) {
        v14 = local_c0;
        local_58 = local_b8;
        sub_140f50c40(v4, &local_58, v14);
        sub_142f51c10(v4);
    }
    if (a1->f0x8_64 >= 16 && (a1->f0xcc64_8 & 1) != 0) {
        v4->f0xb26e_8 = v4->f0xb26e_8 | 2;
    }
    v15 = a5;
    if ((a1->f0xcc64_8 & 2) != 0) {
        v4->f0xb26e_8 = v4->f0xb26e_8 | 1;
    }
    v16 = a6;
    v4->f0x2b60_32 = local_bc;
    v4->f0xb260_32 = v15;
    if (v13 == 0) {
        v17 = local_c0;
        local_68 = local_b8;
        sub_140f50c40(v4, &local_68, v17);
    }
    v4->f0x2c28_32 = v16;
    v4->f0x2c23_8 = (v4->f0x2c23_8 & 0x7f) | ((uint8_t)a4 << 7);
    if ((uint8_t)sub_145d276a0(((struct s_140031a00_38 *)(sub_1410a9d40(a1, v2)))) == 0) {
        v18 = 0;
    } else {
        sub_14595d420(v4, 1);
        v18 = 0x20000000;
    }
    v4->f0xb240_64 = (v4->f0xb240_64 & 0xffffffffdfffffff) | v18;
    if (a1->f0x5ddd_8 == 1) {
        sub_14595d420(v4, 1);
    }
    v19 = a1->f0x5f84_32;
    if ((int32_t)v19 >= 1) {
        v4->f0xb268_32 = v19;
        v4->f0xb1dc_32 = a1->f0x5dc4_32;
        if (v19 >= 3) {
            sub_14595d420(v4, 1);
        }
    }
    v20 = *(uint32_u *)(((char *)(sub_140081740(a1, v2))) + 252);
    if (v20 == 0x1ffff) {
        v21 = NULL;
    } else {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v23 = v20 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = NULL;
        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v21 = NULL;
        } else {
            v21 = (struct s_1412dac60_1 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
        }
    }
    sub_1412dac60(v4, v21);
    sub_14573dad0(a1, v4);
    return 1;
}

void sub_142dbf9e0(struct s_142dbf9e0_0 *a1, uint32_t a2, struct s_142dbf9e0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11;
    struct s_14572dde0_0 *v3;
    struct s_142dbf9e0_32 *v4;
    uint64_t v5, v12, v15, v16, v25;
    uint32_t v6, v7, v10;
    struct s_144efaf60_0 *v8;
    struct s_142dbf9e0_33 *v9;
    float v13, v14, v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[95];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_14572dde0_0 *)sub_1410a9d40(a1, a2);
    v4 = (struct s_142dbf9e0_32 *)sub_145ed1930(v3);
    if (v4 == NULL) {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        local_f8 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_f8, local_e8);
        *(uint128_t *)a4 = *(uint128_t *)local_e8;
        *(uint32_u *)v1 = *(uint32_u *)(v5 + 160);
        v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    } else {
        sub_14572dde0(v3, ((struct s_14572dde0_1 *)(local_e8)));
        if (*(uint8_t *)&local_e8[94] == 1) {
            v7 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            v8 = (struct s_144efaf60_0 *)sub_143531340(a2);
            if (v8 != NULL) {
                v9 = (struct s_142dbf9e0_33 *)sub_144efaf60(v8, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                if (v9 != NULL) {
                    v10 = v9->f0x50_32;
                    v11 = (void *)a6;
                    *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v9)) + 16);
                    *(uint32_u *)v11 = v9->f0x58_32;
                    *(uint32_u *)v2 = v10;
                    v7 = v10;
                }
            }
            v12 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v7, (uint32_t)v12) <= 0x240c83ff) {
                if ((uint8_t)sub_144e3f230(v7, v4->f0xc4_32) != 0) goto L_b10;
            }
        }
        VCALL(v4, 4)(v4, local_108);
        *(uint128_t *)a4 = *(uint128_t *)local_108;
        VCALL(v4, 2)(v4, local_108);
        *(uint32_u *)a6 = *(uint32_u *)local_108;
        v6 = v4->f0xc4_32;
    }
    *(uint32_u *)v2 = v6;
L_b10:
    if (a3 != NULL) {
        v13 = a3->f0x74_f32;
        v14 = a3->f0x70_f32;
        if (v13 > 0.0f || v14 > 0.0f) {
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            v17 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 0.00019175345f, -3.1415927f);
            v18 = cosf(v17);
            v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            if (v13 > v14) {
                v25 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)&g_146df5b88 = v25;
                v14 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), (v13 - v14) * 3.051851e-5f, v14);
            }
            *(uint128_t *)a4 = v_fmuladd32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), *(uint128_u *)a4);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)v2 == -1), 0)) {
        *(uint32_u *)v2 = (uint32_t)sub_144fd53c0();
    }
    return;
}

uint32_t sub_142dbfcd0(struct s_142dbfcd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v17, v25, v26, v27;
    void *v2, *v10;
    uint64_t v3, v4, v12, v18, v19, v21, v22, v23;
    struct s_142dbfcd0_32 *v7;
    struct s_142dbfcd0_33 *v13;
    struct s_141acfbc0_0 *v15;
    int8_t v16;
    struct s_142dbfcd0_34 *v20;
    struct s_142dbfcd0_35 *v24;
    uint8_t local_148[64];
    uint8_t local_108[4];

    v1 = a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_140e6b1c0(a2);
    v4 = (uint32_t)v3;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 * 480 + 0x56f4);
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                v6 = 0;
            } else {
                sub_1401331f0(local_108, ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                v11 = *(uint32_u *)local_108;
                if (v11 == 0) {
                    v6 = 0;
                } else if ((uint8_t)sub_142af82a0(v11) == 0) {
                    v6 = 0;
                } else {
                    if (v2 == NULL) {
                        v12 = 0x1ffff;
                    } else {
                        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v14 = (uint32_t)(((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    }
                    *(uint128_u *)&local_148[40] = 0;
                    v6 = (uint32_t)sub_141c89f30(v11, ((struct s_1400016d0_33 *)(v2)), v12, 0, 0, __unset(stack_30), __unset(stack_38));
                }
                v3 = v4;
            }
        }
    }
    v15 = (struct s_141acfbc0_0 *)sub_141abe5e0(a1, (uint32_t)v3);
    *(uint16_u *)local_108 = 24;
    sub_143020cc0(v15, ((struct s_140031a00_38 *)(local_108)));
    v16 = *(uint8_t *)&local_108[1];
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        v17 = 0;
        do {
            v20 = (struct s_142dbfcd0_34 *)sub_14582c9c0(v15, *(uint64_u *)(local_148 + v19 + 72));
            if (v20 == NULL) goto continue_b19;
            v21 = v20->f0xe0_64;
            if (!((v21 >> 18) & 1)) goto continue_b19;
            v20->f0xe0_64 = v21 | 2;
            if (((uint8_t)v21 & 4) != 0) {
                v22 = v20->f0x158_16;
            } else {
                *(ptr_u *)&local_148[56] = a1;
                v22 = sub_142dbf440(a1, v20, v17);
                v20->f0x158_16 = v22;
                a1 = ((struct s_1400ea470_0 *)(*(ptr_u *)&local_148[56]));
                v1 = v1;
            }
            v17 = v17 + (uint16_t)v22;
        continue_b19:
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    if (v2 == NULL) {
        v23 = 0x1ffff;
    } else {
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = (uint32_t)(((uint64_t)v2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v23 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    }
    *(uint128_u *)&local_148[40] = 0;
    v26 = (uint32_t)sub_141c89f30(v1, ((struct s_1400016d0_33 *)(v2)), v23, 0, 0, __unset(stack_30), __unset(stack_38));
    v27 = v26 == 0 ? v6 : (v26 > v6 ? v26 : v6);
    return v17 == 0 ? v27 : (v17 > v27 ? v17 : v27);
}

void sub_142dbff20(void *a1, uint32_t a2, void *a3, struct s_140074070_0 *a4, uint64_t a5, uint8_t a6)
{
    int32_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    int8_t v13;
    uint8_t local_260[592];

    if (a6 == 0) {
        return;
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_260))->ctor_6(a2, a4, ((struct class_146399310 *)(a5)), ((uint64_t)(a3)));
    v1 = (uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_260)));
    if (v1 == 0) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
        return;
    }
    v2 = v1 - 461;
    if (v2 <= 8) {
        if (v2 > 7) {
            v3 = ((char *)(a1)) + 406;
            v4 = *(uint8_t *)v3;
            if ((v4 & 1) != 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                return;
            }
            *(uint8_t *)v3 = v4 | 1;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v5 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v5 & 1) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v5 | 1;
                break;
            case 1:
                v7 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v7 & 2) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v7 | 2;
                break;
            case 2:
                v8 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v8 & 4) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v8 | 4;
                break;
            case 3:
                v9 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v9 & 8) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v9 | 8;
                break;
            case 4:
                v10 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v10 & 0x10) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v10 | 0x10;
                break;
            case 5:
                v11 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v11 & 0x20) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v11 | 0x20;
                break;
            case 6:
                v12 = *(uint8_t *)(((char *)(a1)) + 405);
                if ((v12 & 0x40) != 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v12 | 0x40;
                break;
            case 7:
                v13 = *(uint8_t *)(((char *)(a1)) + 405);
                if (v13 < 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
                    return;
                }
                v6 = v13 | 0x80;
                break;
            default:
                __unreachable();
            }
            *(uint8_t *)(((char *)(a1)) + 405) = v6;
        }
    }
    sub_140365c60(((struct s_14019a870_32 *)(local_260)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
    return;
}

void sub_142dc0040(struct s_142dc0040_0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    uint32_t v1;
    uint8_t local_268[592];

    if (a4 == 0) {
        return;
    }
    if ((a1->f0x194_8 & 0x10) != 0) {
        return;
    }
    v1 = (uint32_t)sub_141b3cd50(a3);
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        sub_14246bc50(((struct class_1466e56c0 *)(local_268)), a2, a3);
    } else {
        sub_14246bc10(((struct class_1466e56c0 *)(local_268)), a2, a3);
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_268))) != 0) {
        sub_140365c60(((struct s_14019a870_32 *)(local_268)));
        a1->f0x194_8 = a1->f0x194_8 | 0x10;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
    return;
}

void sub_142dc00c0(struct s_142dc00c0_0 *a1, uint32_t a2, void *a3, struct s_142dc00c0_3 *a4)
{
    uint64_t v1, v6, v7, v8, v9, v10;
    v256_t v2, v3;
    uint32_t v4, v11, v12;
    uint8_t v5;
    uint8_t local_4d8[88];
    uint8_t local_480[17];
    uint8_t local_459[429];
    uint8_t local_2a8[28];
    uint8_t local_288[88];
    uint8_t local_230[17];
    uint8_t local_209[461];

    if ((a1->f0x194_8 & 2) != 0) {
        return;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d8))->ctor();
    *(ptr_u *)local_4d8 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2a8[24] = 0x1ffff;
    if (*(uint8_t *)(((char *)(a3)) + 92) == 1) {
        if (*(uint8_t *)(((char *)(a3)) + 93) != 1) {
            sub_14246c080(((struct class_1466e56c0 *)(local_288)), a2, a4);
            v1 = (uint64_t)local_288;
        } else {
            sub_14246c0c0(((struct class_1466e56c0 *)(local_288)), a2, a4);
            v1 = (uint64_t)local_288;
        }
        v2 = *(v256_u *)(v1 + 56);
        v3 = *(v256_u *)(v1 + 28);
        v4 = *(uint32_u *)(v1 + 24);
        *(uint128_u *)&local_4d8[8] = *(uint128_u *)(v1 + 8);
        *(uint32_u *)&local_4d8[24] = v4;
        *(v256_u *)&local_4d8[56] = v2;
        *(v256_u *)&local_4d8[28] = v3;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_480)), ((struct s_1400095e0_32 *)(local_230)));
        v5 = *(uint8_t *)&local_230[16];
        if (*(uint8_t *)&local_480[16] == 1) {
            if (v5 == 0) {
                v6 = *(uint64_u *)&local_459[417];
                if (v6 == 0) goto L_b7;
                ((fn_t)v6)((uint64_t)local_459 & 0xfffffffffffffff0);
                goto L_b7;
            }
            v7 = *(uint64_u *)&local_459[417];
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_459 & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)&local_209[409];
            if (v8 != 0) {
                ((fn_t)v8)((uint64_t)local_459 & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)&local_209[417];
            *(uint64_u *)&local_459[401] = *(uint64_u *)&local_209[401];
            *(uint64_u *)&local_459[409] = v8;
        } else {
            if (v5 == 0) goto L_b7;
            v10 = *(uint64_u *)&local_209[409];
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)local_459 & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)&local_209[417];
            *(uint64_u *)&local_459[401] = *(uint64_u *)&local_209[401];
            *(uint64_u *)&local_459[409] = v10;
        }
        v11 = *(uint32_u *)&local_209[425];
        *(uint64_u *)&local_459[417] = v9;
        *(uint32_u *)&local_459[425] = v11;
    L_b7:
        *(uint8_t *)&local_480[16] = *(uint8_t *)&local_230[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2a8)), ((struct s_1400095e0_32 *)(v1 + 560)));
        v12 = *(uint32_u *)&local_209[457];
        *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_209[449];
        *(uint32_u *)&local_2a8[24] = v12;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v1))->dtor();
        *(uint32_u *)&local_4d8[76] = f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(a4->f0xf8_16, 5.0f, 10.0f, 0xfad1a59e)) * 1000.0f);
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4d8))) != 0) {
        sub_140365c60(((struct s_14019a870_32 *)(local_4d8)));
        a1->f0x194_8 = a1->f0x194_8 | 2;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d8))->dtor();
    return;
}

void sub_142dc0370(struct s_142dc0370_0 *a1, uint32_t a2, struct s_142dc0370_2 *a3)
{
    struct s_142dc0370_32 *v1;
    struct s_142dc0370_33 *v2;
    uint32_t v3, v6, v13, v14, v19, v26, v27, v32, v39, v40;
    v256_t v4, v5, v17, v18, v30, v31;
    uint8_t v7, v16, v20, v29, v33, v42;
    uint64_t v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v34, v35, v36, v37, v38;
    void *v15, *v28, *v41;
    uint32_t local_4d4;
    uint8_t local_4d0[88];
    uint8_t local_478[17];
    uint8_t local_451[429];
    uint8_t local_2a0[28];
    uint8_t local_280[88];
    uint8_t local_228[17];
    uint8_t local_201[429];
    uint8_t local_50[28];

    v1 = (struct s_142dc0370_32 *)sub_144f3e9a0(a3->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dc0370_33 *)sub_140a09d30(((void *)(v1->f0x138_64)), v1->f0x140_16, 0);
    if (v2 == NULL) {
        return;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->ctor();
    *(ptr_u *)local_4d0 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2a0[24] = 0x1ffff;
    sub_142d5ab00(&local_4d4, v2->f0xd8_32);
    v3 = local_4d4;
    if ((uint8_t)sub_142dc0ff0(v3) == 0) {
        if ((uint8_t)sub_142dc1000(v3) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_142dc1010(v3) != 0), 0)) {
                if ((int8_t)a1->f0x194_8 >= 0) {
                    sub_14246bd10(((struct class_1466e56c0 *)(local_280)), a2, a3);
                    v4 = *(v256_u *)&local_280[28];
                    v5 = *(v256_u *)&local_280[56];
                    v6 = *(uint32_u *)&local_280[24];
                    *(uint128_u *)&local_4d0[8] = *(uint128_u *)&local_280[8];
                    *(uint32_u *)&local_4d0[24] = v6;
                    *(v256_u *)&local_4d0[28] = v4;
                    *(v256_u *)&local_4d0[56] = v5;
                    sub_14106a4a0(((struct s_140003fc0_0 *)(local_478)), ((struct s_1400095e0_32 *)(local_228)));
                    v7 = *(uint8_t *)&local_228[16];
                    if (__builtin_expect(!!(*(uint8_t *)&local_478[16] == 1), 0)) {
                        if (v7 == 0) {
                            v8 = *(uint64_u *)&local_451[417];
                            if (v8 == 0) goto L_b16;
                            ((fn_t)v8)((uint64_t)local_451 & 0xfffffffffffffff0);
                            goto L_b16;
                        }
                        v9 = *(uint64_u *)&local_451[417];
                        if (v9 != 0) {
                            ((fn_t)v9)((uint64_t)local_451 & 0xfffffffffffffff0);
                        }
                        v10 = *(uint64_u *)&local_201[409];
                        if (v10 != 0) {
                            ((fn_t)v10)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
                        }
                        v11 = *(uint64_u *)&local_201[417];
                        *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
                        *(uint64_u *)&local_451[409] = v10;
                    } else {
                        if (v7 == 0) goto L_b16;
                        v12 = *(uint64_u *)&local_201[409];
                        if (v12 != 0) {
                            ((fn_t)v12)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
                        }
                        v11 = *(uint64_u *)&local_201[417];
                        *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
                        *(uint64_u *)&local_451[409] = v12;
                    }
                    v13 = *(uint32_u *)&local_201[425];
                    *(uint64_u *)&local_451[417] = v11;
                    *(uint32_u *)&local_451[425] = v13;
                L_b16:
                    *(uint8_t *)&local_478[16] = *(uint8_t *)&local_228[16];
                    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2a0)), ((struct s_1400095e0_32 *)(local_50)));
                    *(uint64_u *)&local_2a0[16] = *(uint64_u *)&local_50[16];
                    v14 = *(uint32_u *)&local_50[24];
                    *(uint32_u *)&local_2a0[24] = v14;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                    v15 = ((char *)((void *)a1)) + 404;
                    v16 = 128;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | v16;
                }
            }
        } else if ((a1->f0x194_8 & 0x40) == 0) {
            sub_14246bcd0(((struct class_1466e56c0 *)(local_280)), a2, a3);
            v17 = *(v256_u *)&local_280[28];
            v18 = *(v256_u *)&local_280[56];
            v19 = *(uint32_u *)&local_280[24];
            *(uint128_u *)&local_4d0[8] = *(uint128_u *)&local_280[8];
            *(uint32_u *)&local_4d0[24] = v19;
            *(v256_u *)&local_4d0[28] = v17;
            *(v256_u *)&local_4d0[56] = v18;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_478)), ((struct s_1400095e0_32 *)(local_228)));
            v20 = *(uint8_t *)&local_228[16];
            if (*(uint8_t *)&local_478[16] == 1) {
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    v21 = *(uint64_u *)&local_451[417];
                    if (v21 == 0) goto L_b11;
                    ((fn_t)v21)((uint64_t)local_451 & 0xfffffffffffffff0);
                    goto L_b11;
                }
                v22 = *(uint64_u *)&local_451[417];
                if (v22 != 0) {
                    ((fn_t)v22)((uint64_t)local_451 & 0xfffffffffffffff0);
                }
                v23 = *(uint64_u *)&local_201[409];
                if (v23 != 0) {
                    ((fn_t)v23)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
                }
                v24 = *(uint64_u *)&local_201[417];
                *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
                *(uint64_u *)&local_451[409] = v23;
            } else {
                if (v20 == 0) goto L_b11;
                v25 = *(uint64_u *)&local_201[409];
                if (v25 != 0) {
                    ((fn_t)v25)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
                }
                v24 = *(uint64_u *)&local_201[417];
                *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
                *(uint64_u *)&local_451[409] = v25;
            }
            v26 = *(uint32_u *)&local_201[425];
            *(uint64_u *)&local_451[417] = v24;
            *(uint32_u *)&local_451[425] = v26;
        L_b11:
            *(uint8_t *)&local_478[16] = *(uint8_t *)&local_228[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2a0)), ((struct s_1400095e0_32 *)(local_50)));
            v27 = *(uint32_u *)&local_50[24];
            *(uint64_u *)&local_2a0[16] = *(uint64_u *)&local_50[16];
            *(uint32_u *)&local_2a0[24] = v27;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            v28 = ((char *)((void *)a1)) + 404;
            v29 = 64;
            *(uint8_t *)v28 = *(uint8_t *)v28 | v29;
        }
    } else if ((a1->f0x194_8 & 0x20) == 0) {
        sub_14246bc90(((struct class_1466e56c0 *)(local_280)), a2, a3);
        v30 = *(v256_u *)&local_280[28];
        v31 = *(v256_u *)&local_280[56];
        v32 = *(uint32_u *)&local_280[24];
        *(uint128_u *)&local_4d0[8] = *(uint128_u *)&local_280[8];
        *(uint32_u *)&local_4d0[24] = v32;
        *(v256_u *)&local_4d0[28] = v30;
        *(v256_u *)&local_4d0[56] = v31;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_478)), ((struct s_1400095e0_32 *)(local_228)));
        v33 = *(uint8_t *)&local_228[16];
        if (__builtin_expect(!!(*(uint8_t *)&local_478[16] == 1), 0)) {
            if (v33 == 0) {
                v34 = *(uint64_u *)&local_451[417];
                if (v34 == 0) goto L_b6;
                ((fn_t)v34)((uint64_t)local_451 & 0xfffffffffffffff0);
                goto L_b6;
            }
            v35 = *(uint64_u *)&local_451[417];
            if (v35 != 0) {
                ((fn_t)v35)((uint64_t)local_451 & 0xfffffffffffffff0);
            }
            v36 = *(uint64_u *)&local_201[409];
            if (v36 != 0) {
                ((fn_t)v36)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
            }
            v37 = *(uint64_u *)&local_201[417];
            *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
            *(uint64_u *)&local_451[409] = v36;
        } else {
            if (v33 == 0) goto L_b6;
            v38 = *(uint64_u *)&local_201[409];
            if (v38 != 0) {
                ((fn_t)v38)((uint64_t)local_451 & 0xfffffffffffffff0, (uint64_t)local_201 & 0xfffffffffffffff0);
            }
            v37 = *(uint64_u *)&local_201[417];
            *(uint64_u *)&local_451[401] = *(uint64_u *)&local_201[401];
            *(uint64_u *)&local_451[409] = v38;
        }
        v39 = *(uint32_u *)&local_201[425];
        *(uint64_u *)&local_451[417] = v37;
        *(uint32_u *)&local_451[425] = v39;
    L_b6:
        *(uint8_t *)&local_478[16] = *(uint8_t *)&local_228[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2a0)), ((struct s_1400095e0_32 *)(local_50)));
        *(uint64_u *)&local_2a0[16] = *(uint64_u *)&local_50[16];
        v40 = *(uint32_u *)&local_50[24];
        *(uint32_u *)&local_2a0[24] = v40;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
        v41 = ((char *)((void *)a1)) + 404;
        v42 = 32;
        *(uint8_t *)v41 = *(uint8_t *)v41 | v42;
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4d0))) != 0) {
        sub_140365c60(((struct s_14019a870_32 *)(local_4d0)));
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->dtor();
    return;
}

void sub_142dc09e0(struct s_142dc09e0_0 *a1, uint32_t a2, struct s_140081b10_0 *a3)
{
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[592];

    if ((a1->f0x194_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_140081770(a3, 0.0f) != 0) {
        local_298 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_298, local_288);
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_4(a2, local_288, a3);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(local_278)));
            a1->f0x194_8 = a1->f0x194_8 | 1;
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    }
    return;
}

void sub_142dc0a80(struct s_142dc0a80_0 *a1, uint32_t a2, struct s_142dc0a80_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v7, v9, v10, v11, v12, v14, v15;
    struct s_142dc0a80_32 *v2;
    struct s_142dc0a80_33 *v4;
    void *v6, *v8, *v16;
    struct s_142dc0a80_34 *v13;
    uint64_t v17, v22;
    uint8_t v18;
    uint128_t v19, v20, v21, v23, v24, v25;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[80];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_142dc0a80_32 *)sub_145226dc0(v1);
    if (v2 != NULL) {
        if ((uint32_t)sub_1439a6a70(v2->f0x680_32) != 0) {
            v3 = v2->f0x660_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = (void *)v4->f0x28_64;
                v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
                if ((~v7 & v4->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v8 = (void *)v4->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v4->f0x8_32;
                            v10 = v5 * v9;
                            if ((int32_t)sub_14075afb0(*(uint32_u *)(((char *)(v8)) + v10 + 156), 0, 0) >= 1) {
                                v11 = (v10 / v9) & 0x1ffff;
                                a1->f0xc_32 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = a1->f0xc_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) != 0) {
        return;
    }
    if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
        return;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v14 * v13->f0x8_32;
    v18 = a1->f0x196_8;
    if ((v18 & 2) != 0) {
        if (((a4 < 2001) | ((v18 & 4) >> 2)) != 0) {
            return;
        }
        local_2b8 = *(uint128_t *)(((char *)(v16)) + v17 + 112);
        sub_144dc3790(&local_2b8, local_288);
        local_2c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_2c8, &local_2a8);
        v19 = v_fsub32x4(*(uint128_t *)local_288, local_2a8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 22500.0f)) {
            return;
        }
        sub_14246c7b0(((struct class_1466e56c0 *)(local_288)), a2, a3);
        *(uint32_u *)&local_288[76] = 2000;
        sub_140365c60(((struct s_14019a870_32 *)(local_288)));
        a1->f0x196_8 = a1->f0x196_8 | 4;
        v22 = (uint64_t)local_288;
    } else {
        local_2d8 = *(uint128_t *)(((char *)(v16)) + v17 + 112);
        sub_144dc3790(&local_2d8, local_288);
        local_2e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_2e8, &local_298);
        v23 = v_fsub32x4(*(uint128_t *)local_288, local_298);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 22500.0f)) {
            return;
        }
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_288))->ctor_2(a2, 361, 0);
        *(uint32_u *)&local_288[76] = 2000;
        sub_140365c60(((struct s_14019a870_32 *)(local_288)));
        a1->f0x196_8 = a1->f0x196_8 | 2;
        v22 = (uint64_t)local_288;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
    return;
}

void sub_142dc0d30(struct s_142dc0d30_0 *a1, uint32_t a2, uint32_t a3, struct s_142dc0d30_3 *a4)
{
    uint8_t local_270[592];

    if ((a1->f0x196_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_142dc0fa0(a3, a4->f0x9c_32) != 0) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_270))->ctor_2(a2, 325, a4);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_270))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(local_270)));
            a1->f0x196_8 = a1->f0x196_8 | 8;
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    }
    return;
}

void sub_142dc0db0(struct s_142dc0db0_0 *a1, uint32_t a2, struct s_142dc0db0_2 *a3, struct s_1454eeef0_0 *a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct s_142dc0db0_32 *v2;
    uint32_t v4, v6, v7;
    struct s_142dc0db0_33 *v5;
    void *v8, *v11;
    struct s_142dc0db0_34 *v9;
    struct s_142dc0db0_35 *v10;
    uint8_t local_2e8[104];
    uint8_t local_280[80];

    if ((a1->f0x196_8 & 0x10) != 0) {
        return;
    }
    v1 = a5;
    v2 = (struct s_142dc0db0_32 *)sub_144dd7510(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xfa_8;
    if (v3 > 6 || !(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 0)   == 0) {
        return;
    }
    v4 = a1->f0xfc_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint64_t)v2 != (uint64_t)v8 + v6 * v5->f0x8_32) {
        return;
    }
    if ((a1->f0x108_8 & 1) == 0) {
        return;
    }
    if (v1 != 0) {
        v9 = (struct s_142dc0db0_34 *)sub_1454eeef0(a4, 5000, 0);
        if (v9 != NULL) {
            v10 = (struct s_142dc0db0_35 *)sub_141460980(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = (void *)sub_144fce000(v10->f0x14_32);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11)   != 0) {
                        if ((uint8_t)sub_144e8a1a0(v11, 111, 1) != 0) {
                            return;
                        }
                    }
                }
                sub_14195f600(v10->f0x14_32, 111, 0); return;
            }
        }
    }
    sub_14037d980(((struct s_14037d980_0 *)(local_2e8)));
    sub_14037e810(((struct s_14037d980_0 *)(local_2e8)), v2);
    sub_14246a5e0(((struct class_1466e56c0 *)(local_280)), a2, ((struct s_142464520_32 *)(local_2e8)), a3);
    *(uint32_u *)&local_280[76] = 1500;
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_280))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_280))) != 0) {
            a1->f0x196_8 = a1->f0x196_8 | 0x10;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
    return;
}

int8_t sub_142dc0fa0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != 0) {
        if (sub_1450a16e0(a2) != 0) {
            v1 = sub_143e49210(0, a1, 0, 0x2f77d9, 0xbe9e6c2);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142dc0ff0(uint32_t a1)
{
    return a1 == 0xa4d51bcc;
}

int8_t sub_142dc1000(uint32_t a1)
{
    return a1 == 0xa6231643;
}

int8_t sub_142dc1010(uint32_t a1)
{
    return (a1 == 0xa989d07f) | (a1 == 0x73fc4501);
}

uint64_t sub_142dc1030(struct s_142dc1030_0 *a1)
{
    return sub_14582c960(((struct s_1400ea470_0 *)(a1->f0x0_64)), a1->f0x8_32, ((char *)((void *)a1)) + 16);
}

void sub_142dc1050(struct s_142f48e70_0 *a1)
{
    struct s_142dc1050_32 *v1;
    uint32_t v2;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[32];

    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_30[8] = &local_34;
    local_39 = 1;
    local_34 = 0x42c80000;
    *(ptr_u *)&local_30[16] = &local_39;
    sub_142dc13d0(((struct s_140594db0_1 *)(local_30)));
    if (local_39 == 1) {
        if ((uint8_t)sub_142f48e70(a1) != 0) {
            v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            local_38 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_142dc14f0;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

uint64_t sub_142dc1100(struct s_1410a9d40_0 *a1, uint32_t a2)
{
    struct s_142dc1100_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142dc1100_32 *)sub_140081740(a1, a2);
    v2 = sub_144fd53c0();
    v3 = sub_144dc06d0(v1->f0x1b4_32, (uint32_t)v2);
    if ((uint32_t)v3 >= 0x240c8400) {
        v3 = sub_140887bf0(((struct s_140031a00_38 *)(sub_1410a9d40(a1, a2))));
        if ((uint8_t)v3 != 0) {
            v3 = sub_144fd53c0();
            v1->f0x1b4_32 = v3;
        }
    }
    return v3;
}

void sub_142dc1160(struct s_142dc1160_0 *a1)
{
    struct s_141acfbc0_0 *v1;
    struct s_142dc1160_32 *v2;
    uint32_t v3, v5, v6, v12;
    struct s_142dc1160_33 *v4;
    void *v7;
    uint64_t v8, v10;
    uint128_t v9, v13;
    uint8_t v11;
    struct class_1462b03e0 *v14;
    uint128_t local_128;
    uint8_t local_110[197];

    v1 = (struct s_141acfbc0_0 *)sub_1410a9d40(((struct s_1400ea470_0 *)(a1->f0x0_64)), a1->f0x14_32);
    v2 = (struct s_142dc1160_32 *)sub_141acfbc0(v1, a1->f0x8_64);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x100_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = v5 * v4->f0x8_32;
                local_128 = 0;
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + v8)), ((struct s_14007c4d0_32 *)(&local_128)), 2);
                v9 = v2->f0x15c_32;
                v10 = a1->f0x8_64;
                v12 = v2->f0xc0_32;
                v11 = a1->f0x10_8;
                ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
                v13 = local_128;
                v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                *(ptr_u *)local_110 = (void *)&g_14637b460;
                *(uint64_u *)&local_110[160] = v10;
                *(uint32_u *)&local_110[168] = v12;
                *(uint128_u *)&local_110[172] = v13;
                *(uint64_u *)&local_110[188] = v_ashr32x4(v_shlv32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x1800000010), 24);
                *(uint8_t *)&local_110[196] = v11;
                *(uint32_u *)&local_110[16] = 31;
                v14->vt->vf1(v14, local_110, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
            }
        }
    }
    return;
}

struct s_142dc12c0_16 *sub_142dc12c0(void *a1)
{
    struct s_142dc12c0_16 *v1;
    uint32_t v2;

    v1 = (struct s_142dc12c0_16 *)sub_141967a40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            v1->f0xe0_32 = v2 | 0x20;
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((struct s_14213b5b0_33 *)(((fn_t)v1->f0x100_64)(((char *)((void *)v1)) + 232, 5)));
            }
        }
    }
    return v1;
}

struct s_142dc1320_16 *sub_142dc1320(struct s_142dc1320_0 *a1)
{
    struct s_142dc1320_16 *v1;
    uint32_t v2;

    v1 = (struct s_142dc1320_16 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            v1->f0xe0_32 = v2 | 0x20;
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((struct s_14213b5b0_33 *)(((fn_t)v1->f0x100_64)(((char *)((void *)v1)) + 232, 5)));
            }
        }
    }
    return v1;
}

void sub_142dc1380(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142dc1380_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1440b3b20(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142dc13d0(struct s_142dc13d0_0 *a1)
{
    struct s_142dc13d0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v15;
    void *v3, *v5, *v9;
    uint64_t v10;
    uint128_t v11, v13, v14;
    float v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((((~*(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b6;
        v9 = ((char *)(v5)) + v8 * v6;
        if (*(uint32_u *)(((char *)(v9)) + 0x2b58) != 3) goto continue_b6;
        v10 = ((uint64_t)(sub_1451ad2b0(*(uint32_u *)(((char *)(v9)) + 0x2a78))));
        if (v10 == 0) goto continue_b6;
        local_88 = *(uint128_t *)(v10 + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_98, &local_78);
        v11 = v_fsub32x4(local_68, local_78);
        v12 = *(float_u *)a1->f0x8_64;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            *(uint8_t *)a1->f0x10_64 = 0;
            break;
        }
    continue_b6:
        v15 = v7 + 1;
        v7 = v15;
    } while (v2 != v7);
    return;
}

void sub_142dc14f0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142dc14f0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_142f48f90(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0, 0); return;
        }
    }
    return;
}

void sub_142dc1550(struct s_142dc1550_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v12;
    struct s_142dc1550_33 *v2;
    struct s_142dc1550_34 *v5;
    struct s_142dc1550_35 *v8;
    struct s_142dc1550_36 *v11;
    struct s_142dc1550_32 *v13;
    uint64_t v14;

    a1->f0x5f28_32 = 0;
    sub_1409b1440(a1, 0);
    sub_141abe680(((struct s_141abe680_0 *)(((char *)((void *)a1)) + 0x56f0)));
    sub_143020980(((struct s_140031a00_38 *)(sub_141abe5e0(a1, 0))));
    sub_141abe680(((struct s_141abe680_0 *)(((char *)((void *)a1)) + 0x58d0)));
    ((void (*)(FD_ANYARGS))sub_143020980)(sub_141abe5e0(a1, 1), 1);
    sub_141abe680(((struct s_141abe680_0 *)(((char *)((void *)a1)) + 0x5ab0)));
    ((void (*)(FD_ANYARGS))sub_143020980)(sub_141abe5e0(a1, 2), 2);
    a1->f0x5f38_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0xcc64_8 = a1->f0xcc64_8 & 0xf3;
    v1 = a1->f0x5d50_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            a1->f0x5d50_32 = 0x1ffff;
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x5d80)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 0x5d70)), 0);
    v4 = a1->f0x5d68_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                a1->f0x5d68_32 = 0x1ffff;
            }
        }
    }
    a1->f0x5d90_32 = 0x3f800000;
    a1->f0x5d98_64 = 0;
    a1->f0x5da0_32 = 0;
    a1->f0x5da4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5ec2_16 = 256;
    a1->f0x5dd8_16 = 0;
    a1->f0x5dda_8 = 0;
    a1->f0x5dcc_8 = a1->f0x5dcc_8 & 0xf8;
    sub_1456e3f90(a1);
    sub_142dc1980(((struct s_142dc1980_0 *)(a1)));
    sub_141abe780(((struct s_14037d980_0 *)(((char *)((void *)a1)) + 0x5df0)));
    a1->f0x5e50_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x5e60) = 0;
    a1->f0x5e74_8 = a1->f0x5e74_8 & 0xf0;
    v7 = a1->f0x5e90_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                a1->f0x5e90_32 = 0x1ffff;
            }
        }
    }
    v10 = a1->f0x5ea8_32;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
        if ((~v12 & v11->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0) {
                a1->f0x5ea8_32 = 0x1ffff;
            }
        }
    }
    a1->f0x5eb4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5eb8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5ebc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5ec0_16 = 0;
    v13 = (struct s_142dc1550_32 *)sub_145049640(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v13 != NULL) {
        v13->f0x51c_32 = 0xffffffff;
    }
    a1->f0x5d94_32 = 0;
    a1->f0x5ca0_64 = 32;
    a1->f0x5d28_32 = 0;
    a1->f0x5dc8_32 = 0;
    a1->f0xcbf0_32 = 0;
    a1->f0x56e0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x56e4_64 = 0xbf800000;
    a1->f0x5d38_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)a1 + 5600)))->vf1();
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)a1 + 5216)))->vf1();
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)a1 + 5984)))->vf1();
    sub_1406710d0(((struct s_1406710d0_0 *)(((char *)((void *)a1)) + 3952)));
    sub_141aef780(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4480)));
    sub_145828ea0(((char *)((void *)a1)) + 4496);
    sub_145835360(((struct s_141af03c0_0 *)(((char *)((void *)a1)) + 6368)));
    a1->f0x5504_32 = 0;
    v14 = a1->f0x5508_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x5508_64 = 0;
    a1->f0x5500_32 = 0;
    sub_145835130(((struct s_1402ec3d0_0 *)(((char *)((void *)a1)) + 0x5510)));
    a1->f0x5590_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x5580) = 0;
    sub_14301b9b0(((struct s_14301b9b0_0 *)(((char *)((void *)a1)) + 0x55a0)));
    sub_141abea90(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    a1->f0xcccc_32 = 0;
    return;
}

void sub_142dc1980(struct s_142dc1980_0 *a1)
{
    a1->f0x5f10_16 = 0;
    a1->f0x5f18_16 = 0;
    return;
}

int8_t sub_142dc19a0(struct s_142dc19d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_142dc19d0(a1);
    v2 = (uint8_t)sub_142dc1b30(a1) | (uint8_t)v1;
    return v2;
}

int8_t sub_142dc19d0(struct s_142dc19d0_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v13, v14;
    struct s_142dc19d0_32 *v2;
    void *v5, *v6, *v15;
    struct s_142dc19d0_33 *v7;
    int32_t v8;
    uint64_t v9;
    struct s_142dc19d0_34 *v12;

    v1 = a1->f0x5d50_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if ((a1->f0x10_8 & 0xc) == 0) {
                        v7 = (struct s_142dc19d0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
                        if (v7 != NULL && (v7->f0x3c2_8 & 4) != 0) {
                            v8 = v7->f0x3b8_32;
                            if (v8 >= 1) {
                                v9 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v9 << 2) + 850) << 16 == 0x520000) goto L_b17;
                                    v9 = v9 + 1;
                                } while ((uint64_t)v8 != v9);
                            }
                        }
                    } else if ((uint8_t)sub_141147520(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0) != 0) {
                        if ((uint8_t)sub_1416deaf0(((struct s_1400016d0_33 *)(v6)), *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) goto L_b17;
                    }
                    sub_142dc2a50(a1, 0, 0, 0);
                    goto L_b17;
                }
            }
        }
    }
    v10 = a1->f0x10_32;
    if (((uint8_t)v10 & 0xc) != 0) {
        a1->f0x10_32 = v10 & 0xfffffff3;
    }
L_b17:
    v11 = a1->f0x5d50_32;
    if (v11 == 0x1ffff) {
        sub_142dc2c90(a1);
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) == 0) {
        if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                sub_142dc2bd0(a1, ((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                return 1;
            }
        }
    }
    sub_142dc2c90(a1);
    return 0;
}

int8_t sub_142dc1b30(struct s_142dc1b30_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v15, v18, v25, v27, v28, v30, v33, v34, v35, v37, v42,
        v47, v50, v51, v52, v55, v56, v57, v60, v61, v62, v63, v65;
    struct s_142dc1b30_33 *v2;
    void *v3;
    uint64_t v10, v11, v14, v17, v26, v29, v40, v43, v44, v45, v46, v48, v53, v58;
    struct s_142dc1b30_36 *v16;
    struct s_142dc1b30_37 *v19;
    uint8_t v20;
    struct s_142dc1b30_38 *v21;
    struct s_142dc1b30_39 *v22;
    struct s_142dc1b30_40 *v23;
    struct s_142dc1b30_41 *v24;
    struct s_140522a80_2 *v31;
    struct s_142dc1b30_43 *v32;
    struct s_142dc1b30_44 *v36;
    struct s_142dc1b30_45 *v38;
    struct s_142dc1b30_46 *v39;
    struct s_142dc1b30_47 *v41;
    struct s_142dc1b30_42 *v49;
    struct s_142dc1b30_48 *v54;
    struct s_142dc1b30_49 *v59;
    struct s_142dc1b30_50 *v64;
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint64_t local_60;
    uint8_t local_58[48];

    sub_142dc22e0(a1);
    sub_142dc23a0(a1);
    a1->f0x5dde_8 = 0;
    v1 = a1->f0x5e90_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = (void *)v2->f0x28_64;
        v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
        v5 = v2->f0x30_32;
        if ((~v4 & v5) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v6 = a1->f0x5ea8_32;
                    if (v6 != 0x1ffff) {
                        v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v6 & 0x1ffff) << 2));
                        if ((~v7 & v5) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v8 = a1->f0x18_32;
                            if (v8 == 0) {
                                ((struct class_14670d520 *)((struct class_14670d520 *)local_e8))->ctor_2();
                                *(uint64_u *)&local_d8[8] = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    *(uint64_u *)&local_d8[16] = 0;
                                }
                                *(uint32_u *)&local_d8[24] = 0;
                                sub_14525fbb0(&local_d8[28]);
                                *(uint64_u *)&local_d8[40] = 0;
                                v10 = *(uint64_u *)&local_d8[16] | 0x40;
                                v9 = *(uint32_u *)&g_149e44790;
                                *(uint64_u *)&local_d8[16] = v10;
                                *(uint32_u *)&local_d8[36] = 9;
                                *(uint32_u *)local_d8 = v9;
                                v12 = *(uint32_u *)&local_d8[12];
                                *(uint32_u *)local_58 = *(uint32_u *)local_d8;
                                v11 = *(uint64_u *)&local_d8[4];
                                *(uint64_u *)&local_58[4] = v11;
                                *(uint32_u *)&local_58[12] = v12;
                                *(uint64_u *)&local_58[16] = v10;
                                v13 = *(uint32_u *)&local_d8[36];
                                v14 = *(uint64_u *)&local_d8[24];
                                v15 = *(uint32_u *)&local_d8[32];
                                *(uint64_u *)&local_58[40] = 0;
                                *(uint32_u *)&local_58[36] = v13;
                                *(uint64_u *)&local_58[24] = v14;
                                *(uint32_u *)&local_58[32] = v15;
                                ((struct class_14670d520 *)((struct class_14670d520 *)local_e8))->vf2(((struct s_14007d080_36 *)(local_58)), (uint64_t)((uint8_t)v15));
                                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) != 0) {
                                    a1->f0x18_64 = *(uint64_u *)&local_e8[8];
                                    sub_140522190(((struct class_14670d520 *)(local_e8)));
                                    sub_142dc2730(a1->f0x8_64, ((struct s_140066da0_32 *)(local_a8)));
                                    sub_140e2c600(((struct class_14670d520 *)(local_e8)), ((struct s_140118050_0 *)(local_a8)));
                                    rbx = (uint64_t)local_a8;
                                }
                                v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v17 = v16->f0x0_64 + (a1->f0x5e90_32 & 0x1ffff) * v16->f0x8_32;
                                v18 = *(uint32_u *)(v17 + 156);
                                v19 = (struct s_142dc1b30_37 *)sub_144da10f0(v18);
                                v20 = 1;
                                if (v19 != NULL) {
                                    v21 = (struct s_142dc1b30_38 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 139);
                                    if (v21 != NULL) {
                                        v22 = (struct s_142dc1b30_39 *)v21->f0x128_64;
                                        if (v22 == NULL || (v22->f0x7c_8 & 8) == 0) {
                                            v23 = (struct s_142dc1b30_40 *)sub_144eda700(v18);
                                            if (v23 == NULL) {
                                                v20 = 0;
                                            } else {
                                                if ((uint8_t)sub_140a46a90(v23->f0x10888_32) == 0) goto L_b57;
                                                v24 = ((struct s_14000e2a0_40 *)(*(ptr_u *)(((char *)((void *)v23)) + (int64_t)(int32_t)v23->f0xfaa0_32 * 1744 + 0xfed8)));
                                                if (v24 == NULL) {
                                                    v20 = 0;
                                                } else {
                                                    v25 = v24->f0xb0_32;
                                                    v20 = (uint8_t)v25 >> 5;
                                                    if ((v25 >> 5) & 1) goto L_b57;
                                                }
                                            }
                                            *(ptr_u *)local_a8 = &local_60;
                                            *(ptr_u *)&local_a8[8] = (void *)sub_142dc2900;
                                            *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                                            local_60 = v17;
                                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                                        }
                                    }
                                }
                            } else {
                                sub_140073530(((struct class_14670d520 *)(local_d8)), v8, a1->f0x1c_32);
                                if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_d8))) == 0) {
                                    v26 = sub_144fd53c0();
                                    v27 = a1->f0x20_32;
                                    v28 = (uint32_t)sub_144dc06d0(v27, (uint32_t)v26);
                                    v29 = sub_144fd53c0();
                                    if (__builtin_expect(!!(v28 > 0x240c83ff), 0)) {
                                        a1->f0x20_32 = v29;
                                        v20 = 0;
                                    } else {
                                        v20 = (uint32_t)sub_144dc06d0(v27, (uint32_t)v29) > 5000;
                                    }
                                    if ((uint8_t)sub_140e2bfc0(((struct s_140014c20_0 *)(local_d8))) == 0) {
                                        sub_1405222d0(((struct class_14670d520 *)(local_d8)));
                                    }
                                } else if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_d8)), 0) == 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_d8))) == 0), 1)) {
                                        sub_140522a80(((struct class_14670d520 *)(local_d8)), 0x5398865a, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 0);
                                        v30 = a1->f0x5e90_32;
                                        if (v30 == 0x1ffff) {
                                            v31 = NULL;
                                        } else {
                                            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                            v33 = v30 & 0x1ffff;
                                            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                            if ((~v34 & v32->f0x30_32) != 0 || (v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                                v31 = NULL;
                                            } else {
                                                v31 = (struct s_140522a80_2 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                                            }
                                        }
                                        sub_140522a80(((struct class_14670d520 *)(local_d8)), 0x57e454af, v31, 0, 0);
                                        v35 = a1->f0x5ea8_32;
                                        v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                        v37 = v35 & 0x1ffff;
                                        v38 = (struct s_142dc1b30_45 *)sub_144da10f0(*(uint32_u *)(v36->f0x0_64 + v37 * v36->f0x8_32 + 156));
                                        v20 = 1;
                                        if (v38 == NULL) goto L_b57;
                                        v39 = (struct s_142dc1b30_46 *)sub_144f3ea40(((struct class_146628a10 *)(v38->f0x650_64)), 82);
                                        if (v39 == NULL) goto L_b57;
                                        v40 = v39->f0x3b8_64;
                                        if ((v40 >> 33) & 1) goto L_b57;
                                        if (__builtin_expect(!!((v40 >> 32) & 1), 1)) {
                                            v20 = 0;
                                            goto L_b57;
                                        }
                                        v41 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                        v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v37 << 2));
                                        if ((~v42 & v41->f0x30_32) != 0 || (v42 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                                            v43 = 0;
                                        } else {
                                            v43 = v37 * v41->f0x8_32 + v41->f0x0_64;
                                        }
                                        *(uint64_u *)local_e8 = v43;
                                        *(ptr_u *)local_a8 = local_e8;
                                        *(ptr_u *)&local_a8[8] = (void *)sub_142dc2930;
                                        v44 = (uint64_t)sub_1401167b0;
                                        v45 = (uint64_t)local_a8;
                                        v46 = (uint64_t)sub_140004380;
                                    } else {
                                        a1->f0x5dde_8 = 1;
                                        v47 = a1->f0x5e90_32;
                                        if (v47 == 0x1ffff) {
                                            v48 = 0;
                                        } else {
                                            v49 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                            v50 = v47 & 0x1ffff;
                                            v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                                            if ((~v51 & v49->f0x30_32) != 0) {
                                                v48 = 0;
                                            } else if ((v51 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                                                v48 = 0;
                                            } else {
                                                v48 = v50 * v49->f0x8_32 + v49->f0x0_64;
                                            }
                                        }
                                        *(uint64_u *)local_e8 = v48;
                                        *(ptr_u *)local_a8 = local_e8;
                                        *(ptr_u *)&local_a8[8] = (void *)sub_142dc2970;
                                        v44 = (uint64_t)sub_1401167b0;
                                        v45 = (uint64_t)local_a8;
                                        v46 = (uint64_t)sub_140004380;
                                    }
                                    *(uint64_u *)(v45 + 16) = v44;
                                    *(uint64_u *)(v45 + 24) = v46;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v45)));
                                    v20 = 0;
                                } else {
                                    ((struct class_14670d520 *)((struct class_14670d520 *)local_d8))->vf3();
                                    sub_1454f86a0(((struct s_140005030_32 *)(local_a8)), 0, 0);
                                    a1->f0x18_64 = *(uint64_u *)local_a8;
                                    a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                                    v20 = 0;
                                }
                            }
                        L_b57:
                            if ((v20 & 1) == 0) goto L_b68;
                            sub_140073530(((struct class_14670d520 *)(local_d8)), a1->f0x18_32, a1->f0x1c_32);
                            ((struct class_14670d520 *)((struct class_14670d520 *)local_d8))->vf3();
                            sub_1454f86a0(((struct s_140005030_32 *)(local_a8)), 0, 0);
                            a1->f0x18_64 = *(uint64_u *)local_a8;
                            a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                            v52 = a1->f0x5e90_32;
                            if (v52 == 0x1ffff) {
                                v53 = 0;
                            } else {
                                v54 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v55 = v52 & 0x1ffff;
                                v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                                if ((~v56 & v54->f0x30_32) != 0 || (v56 & 0x7fe0000) != (v52 & 0xfffe0000)) {
                                    v53 = 0;
                                } else {
                                    v53 = v55 * v54->f0x8_32 + v54->f0x0_64;
                                }
                            }
                            v57 = a1->f0x5ea8_32;
                            if (v57 == 0x1ffff) {
                                v58 = 0;
                            } else {
                                v59 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v60 = v57 & 0x1ffff;
                                v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                                if ((~v61 & v59->f0x30_32) != 0) {
                                    v58 = 0;
                                } else if ((v61 & 0x7fe0000) != (v57 & 0xfffe0000)) {
                                    v58 = 0;
                                } else {
                                    v58 = v60 * v59->f0x8_32 + v59->f0x0_64;
                                }
                            }
                            *(uint64_u *)local_e8 = v53;
                            *(ptr_u *)local_a8 = local_e8;
                            *(ptr_u *)&local_a8[8] = (void *)sub_142dc29a0;
                            *(uint64_u *)&local_e8[8] = v58;
                            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                            goto L_b68;
                        }
                    }
                }
            }
        }
    }
    v62 = a1->f0x18_32;
    if (v62 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_a8)), v62, a1->f0x1c_32);
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_a8))) == 0) {
            ((struct class_14670d520 *)((struct class_14670d520 *)local_a8))->vf3();
            sub_1454f86a0(((struct s_140005030_32 *)(local_d8)), 0, 0);
            a1->f0x18_64 = *(uint64_u *)local_d8;
            a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        }
    }
L_b68:
    v63 = a1->f0x5e90_32;
    if (__builtin_expect(!!(v63 != 0x1ffff), 0)) {
        v64 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v65 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)(v63 & 0x1ffff) << 2));
        if ((~v65 & v64->f0x30_32) == 0) {
            if ((v65 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                return (a1->f0x18_32 != 0) | (v64->f0x0_64 != 0);
            }
        }
    }
    return (a1->f0x18_32 != 0) | 0;
}

void sub_142dc22e0(struct s_142dc22e0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_142dc22e0_32 *v3;
    void *v6;
    struct s_142dc22e0_33 *v7;
    struct s_142dc22e0_34 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_20)), v1, a1->f0x1c_32);
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_20))) != 0) {
            return;
        }
    }
    v2 = a1->f0x5e90_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142dc22e0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (struct s_142dc22e0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 82);
        if (v8 != NULL && (v8->f0x762_8 & 2) != 0) {
            return;
        }
    }
    a1->f0x5e90_32 = 0x1ffff;
    return;
}

void sub_142dc23a0(struct s_142dc23a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11, v12, v22, v23, v24, v25, v34, v35, v36, v40, v41, v43;
    struct s_142dc23a0_32 *v3;
    void *v5, *v8, *v18, *v20, *v39;
    struct s_142dc23a0_33 *v13;
    uint64_t v14, v17, v19, v26, v33, v37, v38;
    struct s_142dc23a0_34 *v15;
    uint32_t v16;
    float v21, v32;
    struct s_142dc23a0_35 *v27;
    struct s_1447547b0_0 *v28;
    uint128_t v29, v30, v31;
    struct s_142dc23a0_36 *v42;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(&local_a8)), v1, a1->f0x1c_32);
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(&local_a8))) != 0) {
            return;
        }
    }
    v2 = a1->f0x5e90_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = v3->f0x30_32;
        v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((~v7 & v6) == 0) {
            if ((v7 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v8 = (void *)v3->f0x0_64;
                if (v8 != NULL) {
                    v9 = v3->f0x8_32;
                    v10 = a1->f0x5ea8_32;
                    if (__builtin_expect(!!(v10 != 0x1ffff), 1)) {
                        v11 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v10 & 0x1ffff) << 2));
                        if ((~v11 & v6) == 0) {
                            if ((v11 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                                return;
                            }
                        }
                    }
                    v12 = v4 * v9;
                    local_c8 = v9;
                    v13 = (struct s_142dc23a0_33 *)sub_144edb7b0(*(uint32_u *)(((char *)(v8)) + v12 + 156));
                    v14 = local_c8;
                    if (v13 == NULL) {
                        return;
                    }
                    v15 = (struct s_142dc23a0_34 *)v13->f0x1888_64;
                    if (v15 == NULL) {
                        return;
                    }
                    v16 = v15->f0x1c98_32;
                    local_b0 = v10;
                    local_b8 = (uint64_t)v8;
                    if (v16 < 1) {
                        local_d0 = 0;
                    } else {
                        v17 = a1->f0x8_64;
                        local_d0 = 0;
                        local_c0 = (uint64_t)v5;
                        v18 = (void *)(v17 & 0xfffffffffffffff0);
                        v19 = 0;
                        v20 = ((char *)((void *)v15)) + 5336;
                        v21 = 100000000.0f;
                        do {
                            if (v19 >= (uint64_t)v16) goto continue_b23;
                            v22 = *(uint32_u *)v20;
                            if (v22 == 0x1ffff) goto continue_b23;
                            v23 = v22 & 0x1ffff;
                            v24 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v23 << 2));
                            if ((~v24 & v6) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b23;
                            v25 = v23 * (uint32_t)v14;
                            if (v25 == v12) goto continue_b23;
                            v26 = v25 + local_b8;
                            v27 = (struct s_142dc23a0_35 *)sub_144da10f0(*(uint32_u *)(v26 + 156));
                            if (v27 != NULL) {
                                v28 = (struct s_1447547b0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v27->f0x650_64)), 82);
                                if (v28 != NULL) {
                                    if ((uint8_t)sub_1447547b0(v28, v18) != 0) {
                                        local_88 = *(uint128_t *)(v26 + 112);
                                        sub_144dc3790(&local_88, &local_a8);
                                        local_98 = *(uint128_t *)(((char *)(v18)) + 112);
                                        sub_144dc3790(&local_98, &local_78);
                                        v29 = v_fsub32x4(local_a8, local_78);
                                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                                        local_d0 = v21 > v32 ? v26 : local_d0;
                                        v21 = f32_min_x86(v32, v21);
                                    }
                                }
                            }
                            v5 = (void *)local_c0;
                            v14 = local_c8;
                        continue_b23:
                            v19 = v19 + 1;
                            v20 = ((char *)(v20)) + 40;
                        } while ((uint64_t)v16 != v19);
                    }
                    v33 = local_b8;
                    v34 = local_b0;
                    if (v34 != 0x1ffff) {
                        v35 = v34 & 0x1ffff;
                        v36 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v35 << 2));
                        if ((~v36 & v6) != 0) {
                            v37 = local_d0;
                            v38 = 0;
                        } else {
                            v37 = local_d0;
                            if (__builtin_expect(!!((v36 & 0x7fe0000) != (v34 & 0xfffe0000)), 0)) {
                                v38 = 0;
                            } else {
                                v38 = v35 * (uint32_t)v14 + v33;
                            }
                        }
                    } else {
                        v37 = local_d0;
                        v38 = 0;
                    }
                    if (v38 == v37) {
                        return;
                    }
                    if (__builtin_expect(!!(v37 == 0), 1)) {
                        v39 = ((char *)((void *)a1)) + 0x5ea8;
                        *(uint32_u *)v39 = 0x1ffff;
                        return;
                    }
                    v40 = (uint32_t)((v37 - v33) / v14) & 0x1ffff;
                    a1->f0x5ea8_32 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                    return;
                }
            }
        }
    }
    v41 = a1->f0x5ea8_32;
    if (__builtin_expect(!!(v41 == 0x1ffff), 1)) {
        return;
    }
    v42 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v43 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)(v41 & 0x1ffff) << 2));
    if ((~v43 & v42->f0x30_32) != 0) {
        return;
    }
    if ((v43 & 0x7fe0000) != (v41 & 0xfffe0000) || v42->f0x0_64 == 0) {
        return;
    }
    v39 = ((char *)((void *)a1)) + 0x5ea8;
    *(uint32_u *)v39 = 0x1ffff;
    return;
}

void sub_142dc2730(uint64_t a1, struct s_142dc2730_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    v256_t v4;
    float v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)(v1)) + 64);
    a2->f0x20_64 = *(uint64_u *)(((char *)(v1)) + 96);
    a2->f0x28_64 = *(uint64_u *)(((char *)(v1)) + 104);
    *(v256_u *)a2 = v4;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = as_f32((uint32_t)sub_140440d80(((struct s_1400016d0_33 *)(v1))));
    v6 = (uint128_t)as_u32(v5 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v19, 4, 1, 2, 3), v18, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v18 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v19, 0, 4, 1, 5);
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0x3f8000003f800000;
    return;
}

struct s_142dc2900_16 *sub_142dc2900(void *a1)
{
    struct s_142dc2900_16 *v1;

    v1 = (struct s_142dc2900_16 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x610_64 = v1->f0x610_64 | 0x4420000000;
    }
    return v1;
}

uint64_t sub_142dc2930(void *a1)
{
    struct s_142dc2930_33 *v1;

    v1 = (struct s_142dc2930_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142dc2930_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 82);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1447548d0)(((struct s_140a39a50_33 *)(v1)))));
        }
    }
    return   (uint64_t)v1;
}

struct s_142dc2970_16 *sub_142dc2970(void *a1)
{
    struct s_142dc2970_16 *v1;

    v1 = (struct s_142dc2970_16 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x610_64 = v1->f0x610_64 & 0xffffffbbdfffffff;
    }
    return v1;
}

uint64_t sub_142dc29a0(struct s_142dc29a0_0 *a1)
{
    struct s_142dc29a0_32 *v1;
    uint32_t v2, v4;
    struct s_142dc29a0_33 *v3;
    struct s_14474bae0_0 *v5;
    struct s_142dc29a0_34 *v6;
    struct s_142dc29a0_35 *v7;

    v1 = (struct s_142dc29a0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_142dc29a0_33 *)sub_144da10f0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_14474bae0_0 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 82);
            if (v5 == NULL) {
                v4 = v2;
            } else {
                sub_14474bae0(v5);
                v4 = *(uint32_u *)(a1->f0x0_64 + 156);
            }
        }
        v6 = (struct s_142dc29a0_34 *)sub_144eda700(v4);
        if (v6 != NULL) {
            v6->f0x610_64 = v6->f0x610_64 & 0xffffffbbdfffffff;
        }
    }
    v7 = (struct s_142dc29a0_35 *)a1->f0x8_64;
    if (v7 != NULL) {
        v7 = (struct s_142dc29a0_35 *)sub_144da10f0(v7->f0x9c_32);
        if (v7 != NULL) {
            v7 = (struct s_142dc29a0_35 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v7)) + 1616))), 82);
            if (v7 != NULL) {
                return sub_14474bae0(((struct class_14666eff0 *)(v7)));
            }
        }
    }
    return (uint64_t)v7;
}

uint64_t sub_142dc2a50(struct s_142dc2a50_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    bool v1, v2;
    uint8_t v3, v15, v16;
    uint64_t v4, v6, v14;
    uint32_t v5, v8, v9, v10, v12, v13, v17, v18, v20;
    struct s_142dc2a50_32 *v7;
    struct s_142dc2a50_36 *v11;
    struct s_142dc2a50_35 *v19;

    v1 = a2 == NULL;
    v2 = a2 != NULL;
    v3 = v1 | (uint8_t)a3;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 == 0 && (a1->f0x10_8 & 8) != 0), 0)) {
        return v4;
    }
    v5 = a1->f0x5d50_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    if (v1 || v6 == (uint64_t)a2) {
        v10 = v5;
    } else {
        sub_1420a8bb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1720))), a1);
        v10 = a1->f0x5d50_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v14 = 0;
        } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    } else {
        v14 = 0;
    }
    v15 = (uint8_t)a3 & v2;
    v16 = (uint8_t)a4 & v2;
    if (v14 == (uint64_t)a2) {
        v17 = a1->f0x10_32;
        v4 = (v17 & 0xfffffff7) + ((uint64_t)v15 << 3);
        a1->f0x10_32 = ((-(uint32_t)v16 ^ v17) & 4) ^ (uint32_t)v4;
        return v4;
    }
    if (__builtin_expect(!!(v1), 0)) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    a1->f0x5d50_32 = v18;
    v17 = a1->f0x10_32;
    v4 = (v17 & 0xfffffff7) + ((uint64_t)v15 << 3);
    a1->f0x10_32 = ((-(uint32_t)v16 ^ v17) & 4) ^ (uint32_t)v4;
    return v4;
}

void sub_142dc2bd0(struct s_142dc2bd0_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xe73139d8;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a2, 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 1, 80, 250, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 0x5eb0, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_142dc2c90(struct s_142dc2c90_0 *a1)
{
    sub_14541a710(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((char *)((void *)a1)) + 0x5eb0, 0); return;
}

int32_t sub_142dc2cb0(struct s_1410a9d40_0 *a1)
{
    struct s_142dc2cb0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_142dc2cb0_32 *)sub_1410a9d40(a1, 0);
    v2 = v1->f0x1_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)v2 << 7) * 3;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)v1)) + v4;
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 352) + 12), 9) != 0) break;
        v4 = v4 + 384;
        if (v3 == v4) {
            return 0;
        }
    }
    return (uint32_t)*(uint16_u *)(((char *)(v5)) + 360);
}

int8_t sub_142dc2d10(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v16, v18, v20, v21, v24, v25, v26, v27;
    uint128_t v3, v7, v19, v23;
    void *v6, *v15, *v17, *v22;
    struct s_142dc2d10_32 *v13;
    uint16_t v14;

    v1 = a1 == 0;
    if (!v1) {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 80;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2) + 16) == a3) {
                        v11 = v5 << 4;
                        if ((v10 | v11) == -1) goto break_b9;
                        return 1;
                    }
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    v13 = (struct s_142dc2d10_32 *)sub_140c5f790(a3);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x48_16;
    if (v14 == 0 || v1) {
        return 0;
    }
    v15 = (void *)v13->f0x40_64;
    v16 = a1 - 1;
    v17 = ((char *)(v15)) + ((uint64_t)v14 << 2);
    do {
        v18 = *(uint32_u *)v15;
        v19 = (uint8_t)v18 & 0x7f;
        v20 = v18 >> 7;
        for (;;) {
            v21 = v20 & v16;
            v22 = ((char *)(a2)) + (uint64_t)v21 * 80;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2) + 16) != v18) goto continue_142dc2e09;
                    if ((v26 | (v21 << 4)) == -1) goto break_142dc2e2e;
                    return 1;
                continue_142dc2e09:
                    v27 = (v25 - 1) & v25;
                    v25 = v27;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    break_142dc2e2e:
        v15 = ((char *)(v15)) + 4;
    } while (v15 != v17);
    return 0;
}

void sub_142dc2e50(struct s_142dc2e50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v22, v23, v24, v27, v32, v33, v35, v36,
        v37;
    void *v2, *v7, *v20, *v30;
    uint128_t v4, v8, v21, v31;
    uint64_t v16, v18, v19, v25, v26, v28, v29, v34;
    struct s_142dc2e50_32 *v17;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a3 == 0) {
        v1 = a1->f0xcc68_32;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0xcc70_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != a2) goto continue_142dc2f13;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return;
                    }
                    v13 = v12 >> 4;
                    local_68 = (uint64_t)&a1->f0xcc68_32;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    v16 = v1;
                    v17 = ((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 0xcc68));
                    for (;;) {
                        v18 = v13;
                        v19 = v18 * 80;
                        v20 = ((char *)(v2)) + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v13 != v14) {
                            if (v23 == 0) break;
                            v24 = v16 + 0x1ffffff;
                            v25 = 0;
                            for (;;) {
                                v26 = (uint64_t)v20 + (v25 << 2) + 16;
                                v27 = (*(uint32_u *)v26 >> 7) & v24;
                                if ((v14 < v27 ? (uint32_t)v16 : 0) + (v14 - v27) <= v13 - v27 + (v13 < v27 ? (uint32_t)v16 : 0)) break;
                                v25 = v25 + 1;
                                if (__builtin_expect(!!(v23 == v25), 1)) {
                                    v28 = v23;
                                    v17 = (struct s_142dc2e50_32 *)local_68;
                                    goto L_b24;
                                }
                            }
                            v29 = v15;
                            v30 = ((char *)(v2)) + (uint64_t)v14 * 80;
                            *(uint8_t *)(((char *)(v30)) + v29) = *(uint8_t *)(((char *)(v20)) + v25);
                            *(uint32_u *)(((char *)(v30)) + (v29 << 2) + 16) = *(uint32_u *)v26;
                            v2 = (void *)a1->f0xcc70_64;
                            v20 = ((char *)(v2)) + v19;
                            v31 = *(uint128_t *)v20;
                            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            v28 = v32 == 0 ? 16 : ctz32(v32);
                            v17 = (struct s_142dc2e50_32 *)local_68;
                        } else {
                            v28 = v23;
                            v25 = v15;
                        }
                        v33 = v28 - 1;
                        if (v33 != (uint32_t)v25) {
                            v34 = (uint32_t)v25;
                            *(uint8_t *)(((char *)(v20)) + v34) = *(uint8_t *)(((char *)(v20)) + v33);
                            *(uint32_u *)(((char *)(v20)) + (v34 << 2) + 16) = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v33 << 2) + 16);
                            v2 = (void *)a1->f0xcc70_64;
                            v14 = v18;
                            v15 = v33;
                        } else {
                            v14 = v18;
                            v15 = v25;
                        }
                    L_b24:
                        if ((uint32_t)v28 != 16) break;
                        v35 = v17->f0x0_32;
                        v13 = (v13 + 1) & (v35 - 1);
                        v16 = v35;
                    }
                    *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 80 + v15) = 128;
                    a1->f0xcc6c_32 = a1->f0xcc6c_32 - 1;
                    return;
                continue_142dc2f13:
                    v36 = (v10 - 1) & v10;
                    v10 = v36;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    } else {
        local_5c = a2;
        sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 0xcc68)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v37 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v37 & 0xf) << 2) + 16) = a2;
        }
    }
    return;
}

void sub_142dc30c0(struct s_142dc30c0_0 *a1, struct s_142dc30c0_1 *a2, struct s_1401331f0_1 *a3)
{
    int32_t v1, v4, v10;
    struct s_141acfbc0_0 *v2;
    struct s_142dc30c0_34 *v3;
    uint64_t v5, v6, v7;
    struct s_142dc30c0_32 *v8;
    struct s_142dc30c0_33 *v9;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if ((a2->f0xe1_8 & 0x10) != 0) {
        a1->f0xcc64_8 = a1->f0xcc64_8 | 1;
    }
    if (a2->f0x15c_8 == 2) {
        a1->f0x5d30_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_141feee90(a2->f0xb8_32) != 0) {
        if ((uint8_t)sub_1400ea540(((struct s_1400ea540_0 *)(a1)), 0) != 0) goto L_b6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
    sub_141c89ea0(&local_34, a2->f0xb8_32, a2->f0x100_32);
    v1 = local_34;
    v2 = (struct s_141acfbc0_0 *)sub_141ba2a00(a1, v1);
    local_39 = 0;
    v3 = (struct s_142dc30c0_34 *)sub_145bc5140(v2, a2, &local_39);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_142dc30c0_34 *)sub_145a85580(v2, a2);
        if (v3 == NULL) goto L_b17;
    }
    sub_145a855b0(((struct class_1463b7340 *)(((char *)((void *)a1)) + 5216)), v3);
    if (__builtin_expect(!!(local_39 == 1 && (v3->f0xe2_8 & 4) != 0), 0)) {
        v4 = a1->f0x5f2c_32;
        if ((uint8_t)sub_141166950(v1, 1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_143014d70(v3) != 0), 0)) {
                v5 = v3->f0x160_64;
                v6 = sub_142dbf060(a1, v1, 0);
                v3 = (struct s_142dc30c0_34 *)sub_14582c9c0(v2, v5);
                if (v3 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0))); return;
                }
                v7 = sub_145eaafe0((uint32_t)(int8_t)v3->f0x15c_8);
                sub_145828eb0(a1, (uint32_t)v6 + a1->f0x5f28_32, (uint32_t)v7);
            }
        }
        sub_141e835b0(a1, v3, v4 != a1->f0x5f2c_32);
    }
L_b17:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
L_b6:
    if (a3 != NULL) {
        sub_1401331f0(&local_38, a3);
        v8 = (struct s_142dc30c0_32 *)sub_140081740(a1, local_38);
        if (sub_1452fb8a0(v8->f0x0_32, 0) == 0) {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8->f0x4_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
    }
    return;
}

int8_t sub_142dc32b0(void *a1, void *a2)
{
    if ((uint8_t)sub_143020bf0(((struct s_140031a00_38 *)(sub_14550f150(a1, 0))), ((uint64_t)(a2))) == 0) {
        if ((uint8_t)sub_143020bf0(((struct s_140031a00_38 *)(sub_14550f150(a1, 1))), ((uint64_t)(a2))) == 0) {
            return sub_143020bf0(((struct s_140031a00_38 *)(sub_14550f150(a1, 2))), ((uint64_t)(a2)));
        }
    }
    return 1;
}

void sub_142dc3320(struct s_142dc3320_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v9, v10, v11, v12;
    uint32_t v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a1->f0x1c8_64;
    v2 = a1->f0x1b0_32;
    v3 = a1->f0x1c4_32;
    if (a3 == 0) {
        v4 = NULL;
        v5 = 0;
    } else {
        v6 = a1->f0x1a4_32;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v4 = NULL;
            v5 = 0;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = a1->f0x1a4_32;
            if (v7 == 0) {
                v5 = 0;
            } else {
                v9 = (uint64_t)v7 << 2;
                v8 = (void *)a1->f0x1a8_64;
                if (v6 < v7) {
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    v4 = (void *)sub_144d9c140(4, v9);
                    if (v4 == NULL) {
                        __trap("bp");
                    }
                }
                memcpy(v4, v8, v9);
                v5 = v7;
            }
        }
    }
    sub_141abe680(a1);
    a1->f0x1b0_32 = v2 + 1;
    if (a2 == 0) {
        a1->f0x1cc_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        a1->f0x1c8_32 = (uint32_t)sub_144fd53c0();
        v3 = (uint32_t)sub_144fd53c0();
    } else {
        a1->f0x1c8_64 = v1;
    }
    a1->f0x1c4_32 = v3;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if (v4 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    a1->f0x1a4_32 = 0;
    v10 = (uint64_t)v5 << 2;
    if (a1->f0x1a0_32 < v5) {
        v11 = a1->f0x1a8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x1a8_64 = 0;
        a1->f0x1a0_32 = 0;
        v12 = sub_144d9c140(4, v10);
        a1->f0x1a8_64 = v12;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            __trap("bp");
        }
        a1->f0x1a0_32 = v5;
    }
    memcpy(((void *)(a1->f0x1a8_64)), v4, v10);
    a1->f0x1a4_32 = v5;
    if (v4 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4))); return;
}

void sub_142dc3510(struct s_142dc3510_0 *a1)
{
    a1->f0x5d38_32 = (uint32_t)sub_144fd53c0();
    sub_141abea90(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0); return;
}

void sub_142dc3540(void *a1, uint32_t a2, void *a3)
{
    void *v1;

    if (a2 != 0) {
        v1 = ((char *)(a1)) + 3952;
        if (sub_1414a7140(v1, a2) != 0) {
            sub_143020470(v1, a2, ((uint64_t)(a3))); return;
        }
    }
    return;
}

void sub_142dc3590(void *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_58[32];
    uint8_t local_38[45];

    if (a2 != 0) {
        v1 = a7;
        v2 = a6;
        v3 = a5;
        *(ptr_u *)local_38 = a1;
        *(uint32_u *)&local_38[8] = a2;
        *(ptr_u *)&local_38[16] = a4;
        *(ptr_u *)local_58 = local_38;
        *(uint32_u *)&local_38[24] = v3;
        *(uint64_u *)&local_38[32] = v2;
        *(uint32_u *)&local_38[40] = v1;
        *(uint8_t *)&local_38[44] = a3;
        *(ptr_u *)&local_58[8] = (void *)sub_142dc3610;
        *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

uint64_t sub_142dc3610(struct s_142dc3610_0 *a1)
{
    struct s_142dc3610_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142dc3610_32 *)a1->f0x0_64;
    sub_14301fdb0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 4480)), ((char *)((void *)a1)) + 8, v1->f0x8_64 & 0xfffffffffffffff0, a1->f0x10_64, a1->f0x20_64);
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        v2 = a1->f0x20_64;
    }
    v3 = sub_14301ff80(v1->f0x1180_32, ((void *)(v1->f0x1188_64)), a1->f0x8_32, v2, a1->f0x18_32, a1->f0x28_32, a1->f0x2c_8);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v3 = sub_14301fe50(((char *)((void *)v1)) + 4480, a1->f0x8_32, v2, a1->f0x18_32, a1->f0x28_32);
    }
    return v3;
}

void sub_142dc36b0(struct s_142dc36b0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6, v11, v13, v15, v16, v22;
    struct s_142dc36b0_32 *v3;
    uint16_t v7;
    float v8;
    uint128_t v9, v10, v19, v20, v21;
    struct s_142dc36b0_33 *v12;
    struct s_142dc36b0_34 *v14;
    void *v17, *v18;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    sub_140019da0(a1->f0xcc00_32, &local_dc);
    v2 = *(uint32_u *)sub_140081740(a1, local_dc);
    v3 = (struct s_142dc36b0_32 *)sub_1452fb8a0(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144dc06c0(a1->f0x5dc8_32);
    if ((uint32_t)v4 < *(uint32_u *)&g_149e44798) {
        return;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = atomic_xchg32((uint64_t)&a1->f0x5dc8_32, v5);
    if (v6 == v5) {
        return;
    }
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v7 = v3->f0x20_16;
    if (v7 == 0) {
        return;
    }
    v8 = *(float_u *)&g_149e447c4;
    v9 = local_98;
    v10 = (uint128_t)as_u32(v8 * v8);
    v11 = 0;
    do {
        v12 = (struct s_142dc36b0_33 *)sub_1454382e0(((void *)(v3->f0x18_64)), v3->f0x20_16, v11);
        if (v12 == NULL) goto continue_b14;
        v13 = v12->f0x58_32;
        if (v13 == 0x1ffff) goto continue_b14;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) goto continue_b14;
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b14;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b14;
        v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
        if ((uint8_t)sub_144e3fa30(*(uint32_u *)(((char *)(v18)) + 156)) != 0) goto continue_b14;
        local_b8 = *(uint128_t *)(((char *)(v18)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v19 = v_fsub32x4(local_a8, v9);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            local_e8 = (uint64_t)v18;
            *(ptr_u *)local_d8 = &local_e8;
            *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_d8[8] = (void *)sub_142dc38f0;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        }
    continue_b14:
        v22 = v11 + 1;
        v11 = v22;
    } while (v7 != v11);
    return;
}

void *sub_142dc38f0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145478af0(((char *)(v1)) + 16, 35, *(uint32_u *)&g_14abbef40)));
}

void sub_142dc3930(struct s_142dc3930_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = a1->f0x5dd0_8 + 1;
    a1->f0x5dd0_8 = v1;
    if (v1 >= *(uint8_t *)&g_14a94b8fd) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 3, (a3 & 0xffffffffffffff00) | 1, 0, 0);
    }
    return;
}

int32_t sub_142dc3970(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v8;
    struct s_142dc3970_32 *v2;
    void *v5;
    struct s_142dc3970_33 *v6;
    struct s_142dc3970_34 *v7;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = (struct s_142dc3970_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 == NULL) {
                    v1 = 0;
                } else {
                    v7 = (struct s_142dc3970_34 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 82);
                    if (v7 == NULL) {
                        v1 = 0;
                    } else {
                        v8 = v7->f0xd0_32 & 0x1fc0000;
                        v1 = (rsi & 0xffffffffffffff00) | 1;
                        if (v8 == 0x200000) {
                            return v1;
                        }
                        if (__builtin_expect(!!(v8 != 0x540000), 0)) {
                            v1 = 0;
                        } else if ((uint8_t)sub_14474de10(((struct class_14666eff0 *)(v7))) == 0) {
                            v1 = 0;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

void sub_142dc3a20(uint64_t a1, struct s_142dc3a20_1 *a2)
{
    struct s_142dc3a20_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142dc3a20_32 *)sub_140d01e10(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x5dbc_32 = (uint32_t)sub_144fd53c0();
        }
    }
    return;
}

int32_t sub_142dc3a50(struct s_142dc3a50_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;

    v1 = sub_144fd53c0();
    v2 = a1->f0x5db4_32;
    if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v1) > 0x240c83ff) {
        v3 = 2;
    } else {
        v4 = sub_144fd53c0();
        v3 = (uint32_t)((uint32_t)sub_144dc06d0(v2, (uint32_t)v4) - 1 < 0x752f) + 2;
    }
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v3, 0, ((void *)(a2)), 0);
    v5 = sub_144fd53c0();
    a1->f0x5db4_32 = v5;
    a1->f0x5de2_8 = 1;
    return v5;
}

void sub_142dc3ad0(struct s_142dc3ad0_0 *a1, uint8_t a2)
{
    a1->f0x5ec0_8 = a2;
    return;
}

void sub_142dc3ae0(struct s_142dc3ae0_0 *a1)
{
    a1->f0x5ec0_8 = a1->f0x5ec0_8 + 1;
    return;
}

int8_t sub_142dc3af0(uint8_t a1, uint32_t a2)
{
    return a1 < a2;
}

void sub_142dc3b00(struct s_142dc3b00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_142d9f320_0 *v4;

    v1 = a1->f0x5dcc_32;
    if ((uint32_t)((int32_t)(v1 << 29) >> 29) == a2) {
        return;
    }
    v2 = a2 & 7;
    a1->f0x5dcc_32 = (v1 & 0xfffffff8) | v2;
    if (v2 != 1) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v3)) + 156)) != 0) {
        v4 = (struct s_142d9f320_0 *)sub_141248370(((struct s_1400016d0_33 *)(v3)));
        if (v4 != NULL) {
            sub_142d9f320(v4, v2);
        }
        sub_14156df90(((void *)(*(uint64_u *)&g_14a9b3e18)), 8, 0x57164eb9); return;
    }
    return;
}

void sub_142dc3b80(void *a1, uint32_t a2, uint32_t a3)
{
    sub_142dc3ba0(((struct s_142dc3ba0_0 *)(sub_140081740(a1, a2))), a3); return;
}

void sub_142dc3ba0(struct s_142dc3ba0_0 *a1, uint32_t a2)
{
    struct s_142dc3ba0_32 *v1;
    bool v2;
    struct s_142dc3ba0_33 *v3;
    struct s_142dbeea0_0 *v4;
    uint64_t local_18;

    v1 = (struct s_142dc3ba0_32 *)sub_140e4f370(a1->f0x0_32, 0);
    if (v1 == NULL) {
        a1->f0x1d4_32 = a2;
    } else {
        v2 = a2 == 0;
        v1->f0x2c23_8 = (v1->f0x2c23_8 & 0x7f) | (v2 << 7);
        if (!v2) {
            sub_142f40e20(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
        v3 = (struct s_142dc3ba0_33 *)sub_1451ad2b0(v1->f0x2a78_32);
        if (v3 != NULL) {
            v4 = (struct s_142dbeea0_0 *)sub_144f68b80(v3->f0x9c_32);
            if (v4 != NULL) {
                local_18 = 0;
                sub_142dbeea0(v4, &local_18, v1->f0x2b50_32);
                sub_142f40e90(v1, local_18, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return;
}

void sub_142dc3c50(struct s_142dc3c50_0 *a1, struct s_142dc3c50_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v6, v7;
    void *v3, *v4;
    bool v5;
    struct s_142dc3c50_32 *v8;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a2->f0xb238_32;
    v2 = a1->f0x8_64;
    v3 = ((char *)((void *)a1)) + (uint64_t)v1 * 480;
    sub_141abf010(a1, a2, ((struct s_1400668b0_32 *)(((char *)(v3)) + 0x5820)), a3);
    v4 = ((char *)(v3)) + 0x56f0;
    v5 = v1 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
        sub_141abe600(((struct s_140031a00_38 *)(sub_141ba2a00(a1, a2->f0x2b50_32))));
        sub_145828eb0(a1, 0, 8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
        if (a3 != 0) goto L_b11;
        if ((a2->f0xb26e_8 & 4) == 0) {
            sub_1451acce0(((struct s_14012ea30_0 *)(local_58)));
            sub_140e4fdb0(local_58);
            *(v256_u *)local_78 = *(v256_u *)local_58;
            sub_1430149f0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 5152)), a2->f0xb150_32, ((struct s_14012ea30_0 *)(local_78)));
        }
    } else if (a3 != 0) goto L_b11;
    v6 = VCALL(a2, 17)(a2);
    sub_142dc3320(((struct s_141abe680_0 *)(v4)), (uint8_t)v6, (uint8_t)v6 ^ 1);
    goto L_b3;
L_b11:
    sub_142dc3320(((struct s_141abe680_0 *)(v4)), 0, 1);
    sub_14573dcb0(((struct s_141abe680_0 *)(v4)), a2);
L_b3:
    if (v5) {
        a1->f0xcc64_8 = a1->f0xcc64_8 & 0xfc;
        v7 = v2 & 0xfffffffffffffff0;
        a1->f0x5dd8_8 = 0;
        sub_145d0ecf0(a1, 0);
        a1->f0x5ed9_8 = 0;
        a1->f0x5f0c_8 = 0;
        a1->f0x11_8 = a1->f0x11_8 & 0x7f;
        sub_1409b1ba0(a1, 0);
        a1->f0x5ec0_16 = 0;
        v8 = (struct s_142dc3c50_32 *)sub_145049640(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            v8->f0x51c_32 = 0xffffffff;
        }
        sub_1456e3f90(a1);
        sub_1456e3a40(((struct s_142dc1980_0 *)(a1)));
    }
    return;
}

uint64_t sub_142dc3e00(struct s_1400ea540_0 *a1, struct s_1401331f0_1 *a2)
{
    int32_t v1, v5, v7, v8, v11;
    uint64_t v2, v3;
    struct s_142dc3e00_32 *v4;
    struct s_142dc3e00_33 *v6;
    void *v9;
    struct s_142dc3e00_34 *v10;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1401331f0(&local_2c, a2);
    v1 = local_2c;
    v2 = sub_142af82a0(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = sub_140e6b1c0(v1);
    v2 = sub_1400ea540(a1, (uint32_t)v3);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v4 = (struct s_142dc3e00_32 *)sub_140081740(a1, v1);
    v5 = v4->f0x4_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    sub_1401331f0(&local_30, ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)));
                    v2 = sub_142af82a0(local_30);
                    if ((uint8_t)v2 != 0) {
                        return v2;
                    }
                }
            }
        }
    }
    v2 = sub_140887bf0(((struct s_140031a00_38 *)(sub_1410a9d40(((struct s_1400ea470_0 *)(a1)), v1))));
    if ((uint8_t)v2 == 0) {
        v2 = ((uint64_t)(sub_1452fb8a0(v4->f0x0_32, 0)));
        if (v2 == 0) {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v4->f0x4_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v2 = v11;
        }
    }
    return v2;
}

int32_t sub_142dc3f20(struct s_142dc3f20_0 *a1)
{
    uint64_t v1, v4, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v3, v5, v6, v8, v10, v12, v14, v16, v18, v20, v22;

    v1 = sub_144fd53c0();
    v2 = a1->f0x5edc_32;
    v3 = (uint32_t)sub_144dc06d0(v2, (uint32_t)v1) < 0x240c8400 ? v2 : 0;
    v4 = sub_144fd53c0();
    v5 = a1->f0x5ee0_32;
    if (((v5 == 0) | ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) > 0x240c83ff)) != 0) {
        v6 = v3;
    } else if (v3 == 0) {
        v6 = v5;
    } else {
        v6 = (uint8_t)sub_144e3f230(v5, v3) != 0 ? v5 : v3;
    }
    v7 = sub_144fd53c0();
    v8 = a1->f0x5ee4_32;
    if (((v8 == 0) | ((uint32_t)sub_144dc06d0(v8, (uint32_t)v7) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v8;
        } else {
            v6 = (uint8_t)sub_144e3f230(v8, v6) != 0 ? v8 : v6;
        }
    }
    v9 = sub_144fd53c0();
    v10 = a1->f0x5ee8_32;
    if (((v10 == 0) | ((uint32_t)sub_144dc06d0(v10, (uint32_t)v9) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v10;
        } else {
            v6 = (uint8_t)sub_144e3f230(v10, v6) != 0 ? v10 : v6;
        }
    }
    v11 = sub_144fd53c0();
    v12 = a1->f0x5eec_32;
    if (((v12 == 0) | ((uint32_t)sub_144dc06d0(v12, (uint32_t)v11) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v12;
        } else {
            v6 = (uint8_t)sub_144e3f230(v12, v6) != 0 ? v12 : v6;
        }
    }
    v13 = sub_144fd53c0();
    v14 = a1->f0x5ef0_32;
    if (((v14 == 0) | ((uint32_t)sub_144dc06d0(v14, (uint32_t)v13) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v14;
        } else {
            v6 = (uint8_t)sub_144e3f230(v14, v6) != 0 ? v14 : v6;
        }
    }
    v15 = sub_144fd53c0();
    v16 = a1->f0x5ef4_32;
    if (((v16 == 0) | ((uint32_t)sub_144dc06d0(v16, (uint32_t)v15) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v16;
        } else {
            v6 = (uint8_t)sub_144e3f230(v16, v6) != 0 ? v16 : v6;
        }
    }
    v17 = sub_144fd53c0();
    v18 = a1->f0x5ef8_32;
    if (((v18 == 0) | ((uint32_t)sub_144dc06d0(v18, (uint32_t)v17) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v18;
        } else {
            v6 = (uint8_t)sub_144e3f230(v18, v6) != 0 ? v18 : v6;
        }
    }
    v19 = sub_144fd53c0();
    v20 = a1->f0x5efc_32;
    if (((v20 == 0) | ((uint32_t)sub_144dc06d0(v20, (uint32_t)v19) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v20;
        } else {
            v6 = (uint8_t)sub_144e3f230(v20, v6) != 0 ? v20 : v6;
        }
    }
    v21 = sub_144fd53c0();
    v22 = a1->f0x5f00_32;
    if (((v22 == 0) | ((uint32_t)sub_144dc06d0(v22, (uint32_t)v21) > 0x240c83ff)) == 0) {
        if (v6 == 0) {
            v6 = v22;
        } else {
            v6 = (uint8_t)sub_144e3f230(v22, v6) != 0 ? v22 : v6;
        }
    }
    return v6;
}

void sub_142dc4170(struct s_142dc4170_0 *a1, struct s_1450bc1b0_1 *a2, int32_t a3)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x5ec8)), a2);
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 0x5edc) = (uint32_t)sub_144fd53c0();
    if (a3 == 2) {
        a1->f0x5dd4_32 = a1->f0x5dd4_32 + 1;
    }
    return;
}

int8_t sub_142dc41b0(struct s_142dc41b0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 0x5edc);
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v1, (uint32_t)v2) > 0x240c83ff || a1->f0x5ed0_64 != (uint64_t)a2) {
        v3 = 0;
    } else {
        v4 = sub_144fd53c0();
        v5 = sub_144dc06d0(v1, (uint32_t)v4);
        v3 = (uint32_t)v5 <= *(uint32_u *)&g_14a94aee0;
    }
    return v3;
}

int32_t sub_142dc4210(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140081740(a1, 0))) + 448);
    return v1;
}

void sub_142dc4230(struct s_142dc4230_0 *a1, struct s_142dc4230_1 *a2)
{
    struct s_140e4f470_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140e4f470_0 *)sub_140d01e10(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_140e4f470(v1, a1->f0x0_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0); return;
        }
    }
    return;
}

int32_t sub_142dc4270(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    if (__builtin_expect(!!((uint32_t)v2 > 0x240c83ff), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_144db7780(a1 + *(uint32_u *)&g_149e447b4, (uint32_t)v1);
}

int32_t sub_142dc42b0(struct s_142dc42b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_142dc42b0_32 *v2;
    void *v3;

    v1 = a1->f0x5e90_32;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v4 = v1 & 0x1ffff;
        v3 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v4 * v2->f0x8_32 + v2->f0x0_64 == a2), 1)) {
                    return sub_1420a8bb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1720))), a1);
                }
            }
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x5e90_32 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return sub_1420a8bb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1720))), a1);
}

void *sub_142dc4350(struct s_142dc4350_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_98[95];

    v1 = a5;
    v2 = a6;
    *(v256_u *)&local_98[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_98[92] = 0;
    *(uint8_t *)&local_98[94] = 0;
    sub_144fd5630(((struct s_140128cb0_0 *)(local_98)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 1, 1, 1);
    return (void *)sub_142dc4410(a1, a2, ((struct s_140128cb0_0 *)(local_98)), a3, a4, v1, v2);
}

uint64_t sub_142dc4410(struct s_142dc4410_0 *a1, uint32_t a2, struct s_140746f00_0 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint128_t v3, v7, v11;
    struct s_142dc4410_33 *v4, *v6, *v10;
    struct s_142dc4410_32 *v5;
    void *v8;
    struct s_14037e5d0_1 *v9;

    v1 = a7;
    v2 = a6;
    if (__builtin_expect(!!(a5 == 0), 0)) {
        v3 = 0xbf800000;
        v4 = NULL;
    } else {
        v5 = (struct s_142dc4410_32 *)sub_140081740(a1, a2);
        if (__builtin_expect(!!(v5->f0x7e_8 != 1), 0)) {
            v3 = 0xbf800000;
            v4 = NULL;
        } else {
            v4 = ((struct s_140128cb0_0 *)(((char *)((void *)v5)) + 32));
            v3 = sub_140746f00(a3, v4);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > -1.0f)), 1)) {
                v3 = 0xbf800000;
                v4 = NULL;
            } else if (as_f32((uint32_t)v3) >= 1.0f) goto L_b26;
        }
    }
    if (v2 != 0) {
        v6 = (struct s_142dc4410_33 *)sub_14037e5d0(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, v1);
        if (v6 != NULL && v6->f0x5e_8 == 1) {
            v7 = sub_140746f00(a3, v6);
            if (as_f32((uint32_t)v7) > as_f32((uint32_t)v3)) {
                if (as_f32((uint32_t)v7) >= 1.0f) {
                    v3 = v7;
                    v4 = v6;
                    goto L_b26;
                }
                v3 = v7;
                v4 = v6;
            }
        }
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v9 = (struct s_14037e5d0_1 *)sub_144e58940(*(uint32_u *)(((char *)(v8)) + 156));
        if (v9 != NULL) {
            v10 = (struct s_142dc4410_33 *)sub_14037e5d0(a2, v9, v8, v1);
            if (v10 != NULL && v10->f0x5e_8 == 1) {
                v11 = sub_140746f00(a3, v10);
                if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v3 = v11;
                        v4 = v10;
                        goto L_b26;
                    }
                    v3 = v11;
                    v4 = v10;
                }
            }
        }
    }
    if (a4 == NULL) {
        return (uint64_t)v4;
    }
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    *(uint32_u *)a4 = v3;
    return (uint64_t)v4;
L_b26:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v3;
        return (uint64_t)v4;
    }
    return (uint64_t)v4;
}

uint64_t sub_142dc4590(struct s_142dc4410_0 *a1, uint32_t a2, struct s_142dc4590_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    if (a3->f0x5e_8 == 1) {
        return sub_142dc4410(a1, a2, a3, a4, a5, a6, a7);
    }
    return 0;
}

uint64_t sub_142dc45a0(struct s_142dc45a0_0 *a1, uint32_t a2, struct s_14037daf0_0 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint128_t v3, v7, v11;
    struct s_142dc45a0_33 *v4, *v6, *v10;
    struct s_142dc45a0_32 *v5;
    void *v8;
    struct s_14037e5d0_1 *v9;

    v1 = a7;
    v2 = a6;
    if (a5 == 0) {
        v3 = 0xbf800000;
        v4 = NULL;
    } else {
        v5 = (struct s_142dc45a0_32 *)sub_140081740(a1, a2);
        if (v5->f0x7e_8 != 1) {
            v3 = 0xbf800000;
            v4 = NULL;
        } else {
            v4 = ((struct s_140081150_35 *)(((char *)((void *)v5)) + 32));
            v3 = sub_14037daf0(a3, v4);
            if (!(as_f32((uint32_t)v3) > -1.0f)) {
                v3 = 0xbf800000;
                v4 = NULL;
            } else if (as_f32((uint32_t)v3) >= 1.0f) goto L_b26;
        }
    }
    if (v2 != 0) {
        v6 = (struct s_142dc45a0_33 *)sub_14037e5d0(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, v1);
        if (v6 != NULL && v6->f0x5e_8 == 1) {
            v7 = sub_14037daf0(a3, v6);
            if (__builtin_expect(!!(as_f32((uint32_t)v7) > as_f32((uint32_t)v3)), 0)) {
                if (as_f32((uint32_t)v7) >= 1.0f) {
                    v3 = v7;
                    v4 = v6;
                    goto L_b26;
                }
                v3 = v7;
                v4 = v6;
            }
        }
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v9 = (struct s_14037e5d0_1 *)sub_144e58940(*(uint32_u *)(((char *)(v8)) + 156));
        if (v9 != NULL) {
            v10 = (struct s_142dc45a0_33 *)sub_14037e5d0(a2, v9, v8, v1);
            if (v10 != NULL && v10->f0x5e_8 == 1) {
                v11 = sub_14037daf0(a3, v10);
                if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v3 = v11;
                        v4 = v10;
                        goto L_b26;
                    }
                    v3 = v11;
                    v4 = v10;
                }
            }
        }
    }
    if (a4 == NULL) {
        return (uint64_t)v4;
    }
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    *(uint32_u *)a4 = v3;
    return (uint64_t)v4;
L_b26:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v3;
        return (uint64_t)v4;
    }
    return (uint64_t)v4;
}

uint64_t sub_142dc4720(struct s_142dc4720_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint128_t v3, v7, v11;
    struct s_142dc4720_33 *v4, *v6, *v10;
    struct s_142dc4720_32 *v5;
    void *v8;
    struct s_14037e5d0_1 *v9;

    v1 = a7;
    v2 = a6;
    if (__builtin_expect(!!(a5 == 0), 0)) {
        v3 = 0xbf800000;
        v4 = NULL;
    } else {
        v5 = (struct s_142dc4720_32 *)sub_140081740(a1, a2);
        if (__builtin_expect(!!(v5->f0x7e_8 != 1), 0)) {
            v3 = 0xbf800000;
            v4 = NULL;
        } else {
            v4 = ((struct s_140081150_35 *)(((char *)((void *)v5)) + 32));
            v3 = sub_1430212b0(v4, a3);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > -1.0f)), 1)) {
                v3 = 0xbf800000;
                v4 = NULL;
            } else if (as_f32((uint32_t)v3) >= 1.0f) goto L_b26;
        }
    }
    if (v2 != 0) {
        v6 = (struct s_142dc4720_33 *)sub_14037e5d0(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, v1);
        if (v6 != NULL && v6->f0x5e_8 == 1) {
            v7 = sub_1430212b0(v6, a3);
            if (as_f32((uint32_t)v7) > as_f32((uint32_t)v3)) {
                if (as_f32((uint32_t)v7) >= 1.0f) {
                    v3 = v7;
                    v4 = v6;
                    goto L_b26;
                }
                v3 = v7;
                v4 = v6;
            }
        }
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v9 = (struct s_14037e5d0_1 *)sub_144e58940(*(uint32_u *)(((char *)(v8)) + 156));
        if (v9 != NULL) {
            v10 = (struct s_142dc4720_33 *)sub_14037e5d0(a2, v9, v8, v1);
            if (v10 != NULL && v10->f0x5e_8 == 1) {
                v11 = sub_1430212b0(v10, a3);
                if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v3 = v11;
                        v4 = v10;
                        goto L_b26;
                    }
                    v3 = v11;
                    v4 = v10;
                }
            }
        }
    }
    if (a4 == NULL) {
        return (uint64_t)v4;
    }
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    *(uint32_u *)a4 = v3;
    return (uint64_t)v4;
L_b26:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v3;
        return (uint64_t)v4;
    }
    return (uint64_t)v4;
}

void sub_142dc4890(struct s_141ba2a00_0 *a1, uint32_t a2)
{
    sub_142dc48e0(((struct s_142dc48e0_0 *)(sub_140081740(a1, a2))));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
    sub_143020d10(((struct s_140031a00_38 *)(sub_141ba2a00(a1, a2))));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0))); return;
}

void sub_142dc48e0(struct s_142dc48e0_0 *a1)
{
    struct s_142f48c90_0 *v1;

    sub_141620010(((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 32)));
    sub_141620010(((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x193_32 = 0;
    a1->f0x190_32 = 0;
    a1->f0x197_8 = a1->f0x197_8 & 0xf8;
    a1->f0x198_32 = 0;
    v1 = (struct s_142f48c90_0 *)sub_140e4f370(a1->f0x0_32, 1);
    if (v1 == NULL) {
        return;
    }
    sub_142f48c90(v1, 0); return;
}

uint64_t sub_142dc4940(struct s_142dc4940_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    struct s_14037d730_1 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_88[32];
    uint8_t local_68[33];

    v1 = (struct s_14037d730_1 *)sub_1402096b0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 0, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a5;
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 23;
        *(uint128_u *)&local_88[12] = 0;
        *(uint32_u *)&local_88[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_68)));
        *(uint32_u *)&local_68[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_68[16] = 0;
        *(uint8_t *)&local_68[32] = *(uint8_t *)&local_68[32] & 0xf8;
        sub_14037d730(((struct s_140086070_2 *)(local_88)), v1, 0);
        v2 = ((uint64_t)(sub_140086070(a1, a2, ((struct s_140086070_2 *)(local_88)), a3, (uint8_t)a4, v3, a6)));
    }
    return v2;
}

uint32_t sub_142dc4a30(struct s_142dc4a30_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v5, v6;
    struct s_142dc4a30_32 *v3;
    uint32_t v4, v7;
    uint128_t local_30;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_30 = 0;
    v5 = sub_141c89f30(a2, ((struct s_1400016d0_33 *)(v1)), v2, 0, 1, __unset(stack_30), __unset(stack_38));
    v6 = sub_142dbf060(a1, a2, 0);
    v7 = (uint32_t)v6 + a1->f0x5f28_32;
    return (uint32_t)v5 > v7 ? (uint32_t)v5 : v7;
}

void sub_142dc4ac0(struct s_141ba2a00_0 *a1, struct s_142dc4ac0_1 *a2)
{
    uint32_t v1, v9, v11;
    struct s_141acfbc0_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v8, v10;
    struct s_142dc4ac0_32 *v7;
    void *v12, *v15;
    v256_t v13, v14, v17;
    struct s_142dc4ac0_33 *v16;
    struct s_142f48e70_0 *v18;
    uint8_t local_158[36];
    uint8_t local_134[8];
    uint8_t local_12c[28];
    uint32_t local_10c;
    uint8_t local_108[2];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c332a0)));
    *(uint32_u *)local_134 = 0;
    sub_141c89ea0(&local_10c, a2->f0xb8_32, a2->f0x100_32);
    v1 = local_10c;
    v2 = (struct s_141acfbc0_0 *)sub_141ba2a00(a1, v1);
    *(uint16_u *)local_108 = 24;
    sub_143020cc0(v2, ((struct s_140031a00_38 *)(local_108)));
    v3 = *(uint8_t *)&local_108[1];
    if (v3 != 0) {
        *(ptr_u *)&local_12c[20] = a1;
        v4 = (uint32_t)v3 << 3;
        *(ptr_u *)&local_12c[12] = ((char *)((void *)a2)) + 16;
        *(ptr_u *)&local_12c[4] = ((char *)((void *)a2)) + 112;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(local_158 + v5 + 88);
            v7 = (struct s_142dc4ac0_32 *)sub_14582c9c0(v2, v6);
            if (v7 == NULL) goto continue_b17;
            v8 = v7->f0xe0_64;
            if (((uint8_t)v8 & 4) != 0 || v7->f0xd4_32 != a2->f0xd4_32) goto continue_b17;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                sub_141c89ea0(local_12c, v7->f0xb8_32, v7->f0x100_32);
                v9 = *(uint32_u *)local_12c;
                if (v1 != v9) {
                    *(uint32_u *)&local_134[4] = v9;
                    v10 = sub_141166950(v1, 1);
                    v11 = *(uint32_u *)&local_134[4];
                    if ((uint8_t)v10 == 0) goto continue_b17;
                    if ((uint8_t)sub_141166950(v11, 1) == 0) goto continue_b17;
                    v6 = __clobbered_rdx;
                } else {
                    v6 = __clobbered_rdx;
                }
            }
            if ((a2->f0xe0_8 & 0x40) != 0 && ((uint32_t)v8 & 0x40) == 0) {
                v7->f0xe0_64 = v8 | 0x40;
            }
            if ((uint8_t)sub_14164e310(a2->f0x68_32, (v6 & 0xffffffffffffff00) | a2->f0x6e_8, v7->f0x68_32, v7->f0x6e_8) != 0) {
                v12 = *(ptr_u *)&local_12c[12];
                v13 = *(v256_u *)v12;
                v14 = *(v256_u *)(((char *)(v12)) + 32);
                *(v256_u *)(((char *)((void *)v7)) + 80) = *(v256_u *)(((char *)(v12)) + 64);
                *(v256_u *)(((char *)((void *)v7)) + 48) = v14;
                *(v256_u *)(((char *)((void *)v7)) + 16) = v13;
            }
            v15 = ((char *)((void *)v7)) + 112;
            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(*(uint64_u *)&local_12c[4])), ((struct s_140086070_2 *)(v15))) != 0) {
                v16 = ((struct s_14000b810_32 *)(*(ptr_u *)&local_12c[4]));
                v7->f0xb0_64 = v16->f0x40_64;
                v17 = *(v256_u *)v16;
                *(v256_u *)(((char *)((void *)v7)) + 144) = *(v256_u *)(((char *)((void *)v16)) + 32);
                *(v256_u *)v15 = v17;
            }
            v7->f0x15d_8 = a2->f0x15d_8;
            v18 = (struct s_142f48e70_0 *)sub_1405e46f0(v7->f0x118_32);
            if (v18 != NULL) {
                sub_142dc1050(v18);
            }
            sub_142dbf2b0(((struct s_1400ea470_0 *)(*(uint64_u *)&local_12c[20])), v7, v2, local_134);
        continue_b17:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c332a0)));
    return;
}

uint64_t sub_142dc4d00(struct s_142dc4d00_0 *a1, struct s_142dc4d00_1 *a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v7, v9, v10, v11;
    struct s_142dc4d00_32 *v3;
    void *v5;
    uint32_t local_6c;
    uint8_t local_68[20];
    uint8_t local_50[32];

    ((void (*)(FD_ANYARGS))sub_142dc4ac0)(a1, a2,   &v1);
    sub_141c89ea0(&local_6c, a2->f0xb8_32, a2->f0x100_32);
    v2 = local_6c;
    v3 = (struct s_142dc4d00_32 *)sub_140081740(a1, v2);
    if ((a2->f0xe0_8 & 0x40) != 0) {
        v4 = ((uint64_t)(sub_140e4f370(v3->f0x0_32, 0)));
        if (v4 != 0) {
            sub_14113ea90(((struct class_146399310 *)(v4)), 1);
        }
    }
    if ((uint8_t)sub_14164e310(a2->f0x68_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x6e_8, v3->f0x78_32, v3->f0x7e_8) != 0) {
        sub_14113f060(v3, ((struct s_14113f060_1 *)(((char *)((void *)a2)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    }
    v5 = ((char *)((void *)a2)) + 112;
    if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v5)), ((struct s_140086070_2 *)(((char *)((void *)v3)) + 224))) != 0) {
        sub_14113ed40(v3, ((struct s_140086070_2 *)(v5)));
    }
    v6 = sub_141166950(v2, 1);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        if ((uint8_t)sub_143014d70(a2) == 0) {
            v7 = v1;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_142dbf060)(a1, v2, 0,   &v8);
            v7 = (uint32_t)v1 + (uint32_t)v8;
        }
        v9 = a1->f0x5f2c_32;
        sub_145828eb0(a1, v7 + a1->f0x5f28_32, 0);
        v10 = a1->f0x5f2c_32;
        v11 = a2->f0xc0_32;
        *(ptr_u *)local_68 = a1;
        *(ptr_u *)local_50 = local_68;
        *(ptr_u *)&local_50[8] = (void *)sub_142dc4e60;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(uint8_t *)&local_68[8] = v9 != v10;
        *(uint32_u *)&local_68[12] = v11;
        *(uint32_u *)&local_68[16] = v2;
        v6 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)))));
    }
    return v6;
}
