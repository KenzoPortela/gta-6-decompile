#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/system/system_14032a4b0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14050caf0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140ed8ef0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/peds/peds_14130c490.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_14162cb00.h"
#include "americas/src/sub_story/game/task/ai_14162cb70.h"
#include "americas/src/sub_story/game/task/ai_14162cbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/script/script_141b10fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1420621a0.h"
#include "americas/src/sub_story/game/peds/peds_142062200.h"
#include "americas/src/sub_story/game/peds/peds_142062330.h"
#include "americas/src/sub_story/game/peds/peds_142095c20.h"
#include "americas/src/sub_story/game/audio/audio_14242a470.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1424daa20.h"
#include "americas/src/sub_story/game/peds/peds_1424daae0.h"
#include "americas/src/sub_story/game/peds/peds_1424dad50.h"
#include "americas/src/sub_story/game/peds/peds_1424dad90.h"
#include "americas/src/sub_story/game/peds/peds_1424daea0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"
#include "americas/src/sub_story/game/task/ai_1438ad290.h"
#include "americas/src/sub_story/game/task/ai_1438ad430.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/task/ai_1438ae4c0.h"
#include "americas/src/sub_story/game/task/ai_1438ae560.h"
#include "americas/src/sub_story/game/task/ai_1438ae5c0.h"
#include "americas/src/sub_story/game/task/ai_1438ae6e0.h"
#include "americas/src/sub_story/game/task/ai_1438ae890.h"
#include "americas/src/sub_story/game/task/ai_1438aea90.h"
#include "americas/src/sub_story/game/task/ai_1438aead0.h"
#include "americas/src/sub_story/game/task/ai_1438b6c50.h"
#include "americas/src/sub_story/game/task/ai_1438d0180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/control/control_145718ba0.h"
#include "americas/src/sub_story/game/control/control_145718bb0.h"
#include "americas/src/sub_story/game/control/control_145718be0.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/control/control_145719250.h"
#include "americas/src/sub_story/game/control/control_1457193c0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_145cae0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/network/network_145d97ef0.h"

int32_t class_14651a0e0::vf27(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a3 != 1;
    if (__builtin_expect(!!(!v1), 1)) {
        v2 = this->f0x200_32;
        if (v2 != 20) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), v2);
            this->f0x200_32 = 20;
        L_b8:
            v3 = 0;
        L_b9:
            return v3;
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 19) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_140e02430(this);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v3 = 0;
        L_b15:
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v3;
        case 1:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (v1) goto L_140dfec7a;
            sub_140e03890(this);
            return 0;
        case 2:
            if (a3 == 0) {
                sub_140e020a0(this);
                return 0;
            }
            if (v1) goto L_140dfec7a;
            sub_140e00690(this);
            return 0;
        case 3:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (v1) goto L_140dfec7a;
            sub_140e020e0(this);
            return 0;
        case 4:
            if (a3 == 0) {
                sub_1438ad290(this);
                return 0;
            }
            if (!v1) {
                sub_1438ad430(this);
                return 0;
            }
            break;
        case 5:
            if (a3 == 0) {
                sub_140e03b50(this);
                return 0;
            }
            if (!v1) {
                sub_140e00300(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140dff060(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 6:
            if (a3 == 0) {
                sub_140e032e0(this);
                return 0;
            }
            if (!v1) {
                sub_140dff070(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140dfeea0(this);
            return 0;
        case 7:
            if (a3 == 0) {
                sub_1438ad4f0(this);
                return 0;
            }
            if (!v1) {
                sub_1438ad5d0(this);
                return 0;
            }
            break;
        case 8:
            if (a3 == 0) {
                sub_140e004c0(this);
                return 0;
            }
            if (__builtin_expect(!!(!v1), 0)) {
                sub_140e02300(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e00540(this->f0x14c_32);
            return 0;
        case 9:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (v1) goto L_140dfec7a;
            sub_140e03c90(this);
            return 0;
        case 10:
            if (a3 == 0) {
                sub_140e05910(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_145718c50(this);
            return 0;
        case 11:
            if (a3 == 0) {
                sub_140e05910(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_145718c50(this);
            return 0;
        case 12:
            if (a3 == 0) {
                sub_140e03e00(this);
                return 0;
            }
            if (!v1) {
                sub_140dfeeb0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e00590(this);
            return 0;
        case 13:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (!v1) {
                sub_1438ad6f0(this);
                return 0;
            }
            break;
        case 14:
            if (a3 == 0) {
                sub_1438ad720(this);
                return 0;
            }
            if (!v1) {
                sub_1433cfbc0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 15:
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (!v1) {
                sub_1438ad870(this);
                return 0;
            }
            break;
        case 16:
            if (a3 == 0) {
                sub_145718be0(this);
                return 0;
            }
            if (!v1) {
                sub_140dff4e0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145718ba0(this);
            return 0;
        case 17:
            if (a3 == 0) {
                sub_1438ad920(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_1438ada60(this);
            return 0;
        case 18:
            if (a3 == 0) {
                sub_1438adc10(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_1438adc40(this);
            goto L_b8;
        case 19:
            if (a3 != 1) goto L_140dfed93;
            return 1;
        default:
            __unreachable();
        }
        if (a3 == 2) {
        L_140dfee4a:
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
        return 0;
    }
L_140dfed93:
    if ((a3 & 0xfffffffd) != 0) goto L_b8;
    goto L_140dfee4a;
L_140dfec7a:
    if (a3 == 2) {
        v3 = 0;
        goto L_b15;
    }
    v3 = 0;
    goto L_b9;
}

void sub_140dfeea0(struct class_14651a0e0 *a1)
{
    a1->f0x372_8 = 0;
    return;
}

void sub_140dfeeb0(struct class_14651a0e0 *a1)
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_140dff7a0(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)));
    v2 = sub_140dfef30((uint32_t)v1);
    if (__builtin_expect(!!((uint32_t)v2 != 12), 0)) {
        if ((uint32_t)v2 == 16) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v2 = 16;
        }
    } else if ((uint8_t)sub_140dfef40(a1) != 0) {
        v2 = 8;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140dff530(a1) == 0), 1)) {
            sub_144ecf9b0(); return;
        }
        v2 = 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2);
    sub_144ecf9b0(); return;
}

int32_t sub_140dfef30(uint32_t a1)
{
    return *(uint32_u *)(g_14651bf68 + ((uint64_t)a1 << 2));
}

int32_t sub_140dfef40(struct class_14651a0e0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v6, v9, v12;
    struct s_140dfef40_33 *v2;
    struct s_140dfef40_32 *v3;
    struct s_140dfef40_34 *v7;
    uint64_t v8, v11;
    struct s_140dfef40_35 *v10;
    struct s_140dfef40_36 *v13;
    struct s_140dfef40_37 *v14;

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140dfef40_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = (struct s_140dfef40_34 *)v2->f0x58_64;
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(v7) == 0), 1)) {
        return 0;
    }
    v8 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    v9 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return v9;
    }
    if (v7->f0x18_64 == 0) {
        return 0;
    }
    if (a1->f0x388_32 == 0) {
        a1->f0x388_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_1438adde0(a1) != 0) {
        return 0;
    }
    v10 = (struct s_140dfef40_35 *)v7->f0x18_64;
    v11 = sub_14032a160(v2->f0xc8_32);
    v12 = (uint32_t)sub_14032a110(v10, (uint32_t)v11, 0);
    if (v10->f0x74_32 > v12) {
        v13 = ((struct s_140dfef40_36 *)(*(ptr_u *)(v10->f0x78_64 + ((uint64_t)v12 << 3))));
        if (v13 != NULL) {
            v14 = (struct s_140dfef40_37 *)v13->f0x58_64;
            if ((uint8_t)sub_145309330(v14->f0xc_32, ((void *)(v14->f0x10_64))) != 0) {
                return v9;
            }
        }
    }
    sub_1438ade90(a1);
    return (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(a1->f0x228_64 + 48) != 0);
}

void sub_140dff060(uint32_t a1)
{
    sub_1411b96e0(a1, 32, 0); return;
}

void sub_140dff070(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v6, v15, v17, v18, v19, v27;
    struct s_140dff070_32 *v2;
    struct s_140dff070_33 *v5;
    struct s_140dff070_34 *v7;
    uint64_t v8, v10, v11, v12, v13, v14, v22, v26, v31, v32, v33, v34, v35;
    struct s_140dff070_35 *v9;
    struct s_140dff070_38 *v16;
    void *v20;
    struct s_140578cd0_0 *v21;
    struct s_1405c74a0_0 *v23;
    struct s_140dff070_37 *v24;
    struct s_1438adf80_0 *v25;
    uint128_t v28;
    struct s_140dff070_39 *v29;
    struct s_140dff070_40 *v30;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[36];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_140dff070_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = (struct s_140dff070_34 *)v5->f0x48_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_140dff070_35 *)v7->f0x18_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            if (__builtin_expect(!!(v5->f0x10_32 >= v9->f0x74_32), 0)) {
                v10 = 8;
                sub_1457193c0(a1, v10);
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_140c7cc10(a1) != 0) {
                if ((uint8_t)sub_140dfef40(a1) != 0) {
                    v11 = 8;
                    sub_1457193c0(a1, v11);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_142062200(a1) != 0) {
                    v12 = 1;
                    sub_1457193c0(a1, v12);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint32_t)sub_1451e71e0(v5) == -1) {
                    v5->f0x2d_8 = 1;
                    if (a1->f0x420_8 == 1) {
                        v13 = 19;
                        sub_1457193c0(a1, v13);
                        sub_144ecf9b0();
                        return;
                    }
                }
                if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
                    v14 = 2;
                    sub_1457193c0(a1, v14);
                    sub_144ecf9b0();
                    return;
                }
                if (a1->f0x370_8 == 1) {
                    sub_1438ae4c0(a1);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_1420621a0(a1) != 0) {
                    v15 = a1->f0x150_32;
                    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((v15 ^ v18) <= 0x1ffff) {
                            v19 = v16->f0x30_32;
                            if ((v18 & v19) == v19) {
                                v20 = (void *)v16->f0x0_64;
                                if (v20 != NULL) {
                                    v21 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v20)) + v17 * v16->f0x8_32 + 56)));
                                    if (v21 != NULL) {
                                        if (__builtin_expect(!!((uint8_t)sub_140578cd0(v21) != 0), 0)) {
                                            sub_144ecf9b0();
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (0.0f >= a1->f0xd4_f32) {
                        sub_144ecf9b0();
                        return;
                    }
                    v22 = 2;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v22);
                    sub_144ecf9b0();
                    return;
                }
                v23 = (struct s_1405c74a0_0 *)sub_140e00980(a1);
                if (__builtin_expect(!!(v23 != NULL), 1)) {
                    if (__builtin_expect(!!(a1->f0x372_8 == 0), 1)) {
                        sub_140e03590(((struct s_140003730_35 *)(v5)));
                        if ((uint8_t)sub_1405c74a0(v23, 0) != 0) {
                            a1->f0x372_8 = 1;
                            v24 = (struct s_140dff070_37 *)sub_140578dd0(v5);
                            if (v24 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, 0x6b0c8129)   != 0) {
                                    v25 = (struct s_1438adf80_0 *)a1->f0x10_64;
                                    if (v25 != NULL) {
                                        v26 = v24->f0x78_64;
                                        v27 = v24->f0x80_32;
                                        if ((uint8_t)sub_1424daae0(v26, v27) != 0) {
                                            local_98 = 0;
                                            sub_1402a6520(v25, ((struct s_14007c4d0_32 *)(&local_98)), 2);
                                            v28 = local_98;
                                            *(ptr_u *)local_88 = local_68;
                                            *(ptr_u *)&local_88[8] = (void *)sub_1438ae560;
                                            *(ptr_u *)&local_88[16] = (void *)sub_14242a470;
                                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                            *(uint128_t *)local_68 = v28;
                                            *(uint32_u *)&local_68[16] = v26;
                                            *(uint32_u *)&local_68[20] = (uint32_t)(v26 >> 32);
                                            *(uint64_u *)&local_68[24] = 0;
                                            *(uint32_u *)&local_68[32] = v27;
                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                                        }
                                    }
                                }
                                sub_1438adf80(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_142976f00_1 *)(v24->f0x38_64)));
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(a1->f0x381_8 == 1), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1438ae400(a1) == 0), 1)) {
                        sub_1438ae5c0(a1);
                        sub_144ecf9b0();
                        return;
                    }
                }
                if ((uint8_t)sub_140ed8ef0(a1) == 0) {
                    if (a1->f0x372_8 == 1) {
                        v29 = (struct s_140dff070_39 *)sub_140e009c0(a1);
                        if (v29 != NULL) {
                            v30 = (struct s_140dff070_40 *)sub_1408fba90(((struct s_14050c730_0 *)(v29->f0x20_64)), v29->f0x68_32);
                            if (v30 != NULL) {
                                v31 = ((struct class_1463fcbc0 *)((struct class_1463fcbc0 *)v30))->vf70(0);
                                v32 = ((uint64_t)(((struct class_1463fcbc0 *)((struct class_1463fcbc0 *)v30))->vf67(0)));
                                if (v31 != 0 && v31 != v32) {
                                    if ((uint8_t)sub_140e05a60(v5, v31, v5->f0x10_32) != 0) {
                                        v5->f0x2c_8 = 1;
                                        if ((uint8_t)sub_140e014d0(a1) == 0) {
                                            if (v30->f0x3f0_8 == 0) {
                                                v30->f0x3f0_8 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v33 = sub_140578dd0(v5);
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        if (*(uint8_t *)(v33 + 43) == 1) {
                            v5->f0x2d_8 = 1;
                            if (a1->f0x420_8 == 1) {
                                v34 = 19;
                                sub_1457193c0(a1, v34);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                        if (*(uint8_t *)(v33 + 42) == 1) {
                            v5->f0x2c_8 = 1;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1409eb450(a1) == 0), 0)) {
                        sub_140e006c0(a1);
                        if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v35 = 2;
                        sub_1457193c0(a1, v35);
                        sub_144ecf9b0();
                        return;
                    }
                }
                if ((uint8_t)sub_1409eb520(a1) == 0) {
                    if ((uint8_t)sub_1409eb450(a1) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_142062330(a1);
                    sub_144ecf9b0();
                    return;
                }
                sub_1438ae6e0(a1);
                if (*(uint64_u *)(a1->f0x218_64 + 48) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                sub_1438ad0d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_1420621a0(a1) == 0) {
                sub_144ecf9b0();
                return;
            }
            v8 = 0;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8);
    sub_144ecf9b0();
    return;
}

void sub_140dff4e0(struct class_14651a0e0 *a1)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140e01f40(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)), &local_9) != 0), 0)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(local_9 != 1), 1)) {
            return;
        }
        v1 = 17;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_140dff530(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v22;
    struct s_140dff530_33 *v2;
    struct s_140dff530_32 *v3;
    struct s_140dff530_34 *v7;
    struct s_140dff530_35 *v8;
    uint64_t v9;
    struct s_1413b13e0_0 *v10;
    struct s_140dff530_36 *v11;
    uint128_t v12, v13, v14, v15, v16, v18, v21, v24, v25, v26, v27, v28, v29;
    float v17;
    struct s_140dff530_37 *v19;
    void *v20;
    uint8_t v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140dff530_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451e71c0(v2) == 0), 1)) {
        return 0;
    }
    v7 = (struct s_140dff530_34 *)sub_145718bb0(((struct s_14050c850_32 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v7 != NULL && (v7->f0xd0_32 & 0x1fc0000) == 0x180000), 0)) {
        return 1;
    }
    if (a1->f0x371_8 != 1) {
        return 0;
    }
    v8 = (struct s_140dff530_35 *)a1->f0x10_64;
    v9 = sub_1451e71e0(v2);
    v10 = (struct s_1413b13e0_0 *)sub_1438adda0(a1->f0x14c_32, (uint32_t)v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_140dff530_36 *)sub_140579090();
    ((void * (*)(FD_ANYARGS))sub_1413b13e0)(v10, &local_c8,   &v7);
    v12 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    local_98 = v12;
    sub_144dc3790(&local_98, &local_78);
    v13 = v_fsub32x4(local_c8, local_78);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v11->f0x14_f32;
    v18 = (uint128_t)as_u32(v17 * v17);
    if ((v_fcmp_uge32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    v19 = (struct s_140dff530_37 *)sub_144dd7540(v8->f0x9c_32);
    if (v19 != NULL) {
        v20 = (void *)v19->f0x578_64;
        if (v20 != NULL) {
            local_a8 = *(uint128_t *)(((char *)(v20)) + 112);
            sub_144dc3790(&local_a8, &local_d8);
            v21 = local_d8;
            v22 = movemask32x4(v_fcmp_oeq32x4(v21, 0));
            v23 = ~(uint8_t)v22;
            v7 = (struct s_140dff530_34 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
            if ((v23 & 7) != 0) {
                local_b8 = v12;
                sub_144dc3790(&local_b8, &local_88);
                v24 = v_fsub32x4(v21, local_88);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v16, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
            }
        }
    }
    if (v2->f0x68_64 == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140e001f0)(v2, &local_d8,   &v7);
    v27 = v_fsub32x4(local_c8, local_d8);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v16, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_140dff7a0(struct s_140dff7a0_0 *a1)
{
    uint32_t v1, v10, v11;
    struct s_140dff7a0_32 *v2;
    struct s_140dff7a0_33 *v3;
    struct s_140dff7a0_34 *v4, *v5;
    uint8_t v6, v14, v15, v26;
    bool v7, v8, v20;
    struct s_140dff7a0_36 *v9;
    struct s_140dff7a0_42 *v12;
    struct s_140dff7a0_43 *v13;
    uint64_t v16, v21, v25, v27;
    uint128_t v17;
    float v18;
    struct s_140dff7a0_37 *v19;
    struct s_140dff7a0_44 *v22;
    void *v23;
    struct class_1463fa7c0 *v24;
    struct s_140dff7a0_38 *v28;
    struct s_140dff7a0_39 *v29;
    struct s_140dff7a0_40 *v30;
    struct s_140dff7a0_45 *v31;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x8_32;
    v2 = (struct s_140dff7a0_32 *)sub_140dffb70(v1);
    v3 = (struct s_140dff7a0_33 *)v2->f0x68_64;
    if (v3 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1451e71c0(v2) == 0), 0)) {
            sub_140e004a0(v2);
        }
        v4 = (struct s_140dff7a0_34 *)v2->f0xa0_64;
        if (v4 != NULL) {
            if ((uint8_t)(v4->f0xfa_8 - 12) < 3) {
                return 1;
            }
        }
    } else {
        v5 = (struct s_140dff7a0_34 *)v2->f0xa0_64;
        v6 = 1;
        v7 = (int32_t)a1->f0x28_32 > 2;
        if ((v3->f0x5f_8 & v7) == 0) {
            if ((v3->f0x50_32 & 0xfffffffe) != 6) {
                v6 = a1->f0x10_64 != 0;
            }
        }
        v8 = v5 == NULL;
        if (v8) {
        } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) == 0) {
        } else {
            v9 = (struct s_140dff7a0_36 *)sub_140dffbc0(v1);
            if (v9 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140dffbf0((uint16_t)v9->f0x298_32, v9->f0x2c4_8) != 0), 0)) {
                    return 6;
                }
            }
            v10 = a1->f0x20_32;
            if (v10 != 0) {
                if ((uint32_t)sub_144dc06c0(v10) < 0x3a99) goto L_b10;
            }
            if ((uint32_t)sub_144dc06c0(a1->f0x24_32) > 2500) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0x24_32 = v11;
                v12 = (struct s_140dff7a0_42 *)sub_144fe39f0(v5->f0x9c_32);
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                } else {
                    v13 = (struct s_140dff7a0_43 *)sub_144eb7510(((struct class_146628a10 *)(v12->f0x78_64)), 516);
                    if (__builtin_expect(!!(v13 != NULL && (v13->f0x334_8 & 4) != 0), 1)) {
                        a1->f0x20_32 = v11;
                        a1->f0x28_32 = 4;
                        v14 = 1;
                        v15 = 1;
                        goto L_b16;
                    }
                }
            }
        }
    L_b10:
        if (__builtin_expect(!!(!v7), 0)) {
            v16 = ((uint64_t)(uint8_t)sub_140dffd30(a1, v3) << 1) + 3;
            return v16;
        }
        if (v6 == 0) {
            v15 = 0;
            v14 = 0;
        } else {
            v14 = 1;
            if (a1->f0x28_32 == 4) {
                v15 = 1;
            } else {
                v17 = sub_140dfffc0(a1, 7.5f);
                v18 = v3->f0x48_f32;
                v15 = v18 * v18 > as_f32((uint32_t)v17);
            }
        }
    L_b16:
        v19 = (struct s_140dff7a0_37 *)v2->f0x70_64;
        v20 = v19 == NULL;
        if (__builtin_expect(!!(!v20 && v19->f0x2b_8 == 1), 0)) {
            v21 = ((uint64_t)(sub_144fdec40(((void *)(v2->f0xc0_64)), v2->f0xc8_32)));
            if (!v8) {
                if (sub_144eb3750(v5->f0x9c_32) == v21) goto L_b18;
            }
            v22 = (struct s_140dff7a0_44 *)v2->f0x80_64;
            if (v22 != NULL) {
                local_58 = *(uint128_t *)(v21 + 112);
                sub_144dc3790(&local_58, local_68);
                v23 = (void *)v22->f0x18_64;
                if (v23 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, local_68)   != 0) {
                        v2->f0x2d_8 = 1;
                    }
                }
            }
        }
    L_b18:
        v24 = (struct class_1463fa7c0 *)a1->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(v24)), 0) == 0), 1)) {
            v25 = v24->vt->vf48(v24);
            if (__builtin_expect(!!(v8 || (uint8_t)v25 == 0), 1)) {
                v26 = v15;
            } else {
                v26 = v15 | (uint8_t)sub_140c3d4e0(v5->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            }
            if (v26 == 0) {
                if ((uint8_t)sub_1451e71c0(v2) == 0) {
                    return 3;
                }
                v27 = sub_1451e71e0(v2);
                v28 = (struct s_140dff7a0_38 *)sub_145718cb0(a1->f0x8_32, (uint32_t)v27);
                if (v28 == NULL) {
                    return 3;
                }
                v29 = (struct s_140dff7a0_39 *)v28->f0x58_64;
                if ((uint8_t)sub_145309330(v29->f0xc_32, ((void *)(v29->f0x10_64))) == 0) {
                    return 3;
                }
                v30 = (struct s_140dff7a0_40 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
                if (v30 == NULL) {
                    return 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)(v30->f0x8_64 + 48) != 1), 1)) {
                    return 0;
                }
                if ((uint32_t)sub_14032a4b0(v2) != (uint32_t)v27) {
                    return 0;
                }
                return 3;
            }
        }
        if (__builtin_expect(!!(v20 || v19->f0x2b_8 != 1), 1)) {
            if ((uint8_t)sub_1451e71c0(v2) != 0) {
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_140dffd10(v2) == 0), 1)) {
                return 3;
            }
            v31 = (struct s_140dff7a0_45 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
            if (v14 == 0 && (v31 == NULL || *(uint8_t *)(v31->f0x8_64 + 48) != 1)) {
                if (sub_140e045a0(a1->f0x8_32) == 0) {
                    return 3;
                }
            }
            sub_140e004a0(v2);
            return 0;
        }
        v2->f0x2d_8 = 1;
    }
    return 3;
}

void *sub_140dffb70(uint32_t a1)
{
    struct s_140dffb70_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

uint64_t sub_140dffbc0(uint32_t a1)
{
    struct s_140dffbc0_32 *v1;
    struct s_1406ca280_0 *v2;

    v1 = (struct s_140dffbc0_32 *)sub_140dffb70(a1);
    if (v1 != NULL) {
        v2 = (struct s_1406ca280_0 *)v1->f0xa0_64;
        if (v2 != NULL) {
            return sub_1406ca280(v2);
        }
    }
    return 0;
}

int32_t sub_140dffbf0(uint16_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_140dffbf0_32 *v1;
    uint32_t v2;
    struct s_140dffbf0_33 *v3;
    struct s_140dffbf0_34 *v4;
    uint64_t v5, v7, v8, v9, v10, v11;
    void *v6;

    if (__builtin_expect(!!(!((a1 >> 11) & 1)), 1)) {
        rsi = 0;
        return rsi;
    }
    if ((a2 & 1) != 0) {
        rsi = 0;
        return rsi;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140dffbf0_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_140dffbf0_34 *)v3->f0x1080_64;
        if (v4 != NULL) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((v4->f0xb4_8 & 4) != 0) {
                return rsi;
            }
        }
    }
    v5 = sub_144f3aef0(v2);
    if (v5 == 0) {
        rsi = 0;
        return rsi;
    }
    v6 = (void *)(v5 + 16);
    v7 = sub_1450e52e0(v6, 45);
    if ((uint32_t)v7 != 0) {
        v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 45);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v8 < 0x2710), 0)) {
            return rsi;
        }
    }
    v9 = sub_142095c20(0x2710);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return rsi;
    }
    v10 = sub_1450e52e0(v6, 93);
    if ((uint32_t)v10 == 0) {
        rsi = 0;
        return rsi;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 93)   > 9999) {
        rsi = 0;
        return rsi;
    }
    if ((uint32_t)sub_1450e52e0(v6, 211) < (uint32_t)v10) {
        v11 = sub_1404c2d80(v1->f0x9c_32, 25);
        if ((uint32_t)v11 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v11) <= 9999) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}

int8_t sub_140dffd10(struct s_140dffd10_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x10_32;
    v2 = v1 != (uint32_t)sub_14032a4b0(a1);
    return v2;
}

int32_t sub_140dffd30(struct s_140dffd30_0 *a1, struct s_140dffd30_1 *a2)
{
    uint32_t v1, v4, v15, v16, v18;
    struct s_140dffd30_32 *v2;
    uint64_t v3, v12, v14;
    struct s_140dffd30_36 *v5;
    uint128_t v6;
    uint8_t v7, v10;
    float v8, v19;
    struct s_140dffd30_37 *v9;
    struct s_140dffd30_38 *v11;
    struct s_140dfffb0_0 *v13;
    struct s_140dffd30_34 *v17;
    uint8_t local_88[36];
    uint128_t local_58;

    v1 = a1->f0x8_32;
    v2 = (struct s_140dffd30_32 *)sub_140dffbc0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 3;
        sub_140e002a0(a1, v3);
        return 0;
    }
    if (a2->f0x5f_8 == 0) {
        v3 = 3;
        sub_140e002a0(a1, v3);
        return 0;
    }
    v4 = a1->f0x28_32;
    if (v4 != 0) {
        if (__builtin_expect(!!(v4 != 2), 1)) {
            if (v4 != 1) {
                return 0;
            }
            v5 = (struct s_140dffd30_36 *)sub_140dffb70(v1);
            v6 = sub_140dfffc0(a1, 0.0);
            v7 = v2->f0x2c4_8;
            if (__builtin_expect(!!(!(as_f32((uint32_t)sub_140e00280(v7)) > as_f32((uint32_t)v6))), 0)) {
                if (v7 != 0) {
                    v8 = 102400.0f;
                } else {
                    v8 = 25600.0f;
                }
                if (!(as_f32((uint32_t)v6) > v8)) {
                    return 0;
                }
                v3 = 3;
                sub_140e002a0(a1, v3);
                return 0;
            }
            v9 = (struct s_140dffd30_37 *)v5->f0x48_64;
            if (v9 == NULL) {
                v10 = 0;
                v11 = NULL;
            } else {
                v11 = (struct s_140dffd30_38 *)v9->f0x18_64;
                if (v11 == NULL) {
                    v10 = 0;
                    v11 = NULL;
                } else {
                    v10 = (uint8_t)sub_140299090(((void *)(v11->f0x8_64)));
                }
            }
            sub_140e002e0(((struct s_140e002e0_0 *)(local_88)));
            if (a2->f0x61_8 == 1) {
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    *(uint32_u *)&local_88[4] = 1;
                    v12 = 0;
                } else {
                    v13 = (struct s_140dfffb0_0 *)v11->f0x8_64;
                    *(uint32_u *)&local_88[4] = (uint32_t)sub_140dfffb0(v13);
                    v12 = sub_141789060(((struct s_140014c20_0 *)(v13)));
                }
                *(uint32_u *)&local_88[8] = v12;
            }
            if (a2->f0x60_8 == 1) {
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    v14 = 1;
                } else {
                    v14 = sub_1411c66f0(((void *)(v11->f0x8_64)));
                }
                *(uint32_u *)local_88 = v14;
            }
            sub_140e001a0(a1->f0x8_32, &local_58);
            *(uint128_t *)&local_88[16] = local_58;
            *(uint32_u *)&local_88[32] = a2->f0x0_32;
            v3 = (uint32_t)(uint8_t)sub_140e04ea0(v2, ((struct s_140e04ea0_1 *)(local_88))) ^ 3;
        } else {
            v15 = v2->f0x240_32;
            if ((uint8_t)sub_1406ca240(v15, (uint8_t)v2->f0x29c_32) != 0) {
                v16 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_140dfff90(v15, 1) == 0) {
                    return 0;
                }
                return v16;
            }
            v3 = (uint32_t)((v2->f0x298_32 >> 22) & 1) + 3;
        }
        sub_140e002a0(a1, v3);
        return 0;
    }
    v17 = ((struct s_140dffd30_34 *)(*(ptr_u *)(((char *)(sub_140dffb70(v1))) + 160)));
    if (v17 == NULL) {
        v3 = 3;
        sub_140e002a0(a1, v3);
        return 0;
    }
    v18 = *(uint32_u *)(v17->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v18) == 0) {
        if ((uint8_t)sub_144fc64b0(v18) == 0) {
            v3 = 3;
            sub_140e002a0(a1, v3);
            return 0;
        }
        v19 = 160.0f;
    } else {
        v19 = 80.0f;
    }
    if (v19 * v19 > as_f32((uint32_t)sub_140dfffc0(a1, 7.5f))) {
        v3 = 1;
        sub_140e002a0(a1, v3);
    }
    return 0;
}

int8_t sub_140dfff90(uint32_t a1, uint8_t a2)
{
    return (a1 == 4) | ((a1 == 3) & a2);
}

int32_t sub_140dfffb0(struct s_140dfffb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x4_32;
}

uint128_t sub_140dfffc0(struct s_140dfffc0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_140dfffc0_33 *v2;
    uint64_t v3, v8, v10, v11;
    uint128_t v4, v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_140dfffc0_34 *v7;
    struct s_140dfffc0_35 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_140e001a0(a1->f0x8_32, &local_78);
    v1 = a1->f0x8_32;
    v2 = ((struct s_140dfffc0_33 *)(*(ptr_u *)(((char *)(sub_140dffb70(v1))) + 160)));
    if (v2 == NULL) {
        v3 = ((uint64_t)(sub_140e045a0(v1)));
        if (v3 == 0) {
            v4 = 0;
        } else {
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, &local_88);
            v5 = v_fsub32x4(local_88, local_78);
            v6 = v_fmul32x4(v5, v5);
            v4 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
    } else {
        v7 = (struct s_140dfffc0_34 *)sub_144fe39f0(v2->f0x9c_32);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_140dfffc0_35 *)sub_145403690(v7->f0x8_64, ((struct class_146628a10 *)(v7->f0x78_64)));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_140e00190)(v9->f0x140_32,   &v10);
                v8 = (uint32_t)v10;
            }
        }
        VCALL(v2, 138)(v2, &local_88, v8);
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, local_38);
        if ((uint8_t)(v2->f0xfa_8 - 12) < 3) {
            v11 = (uint64_t)&local_88;
        } else {
            v11 = (uint8_t)sub_1451b1100(*(uint32_u *)(v2->f0x20_64 + 92)) != 0 ? (uint64_t)&local_88 : (uint64_t)local_38;
        }
        v12 = v_fsub32x4(*(uint128_t *)v11, local_78);
        v13 = v_fmul32x4(v12, v12);
        v4 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (a2 * a2 > as_f32((uint32_t)v4)) {
            VCALL(v2, 142)(v2, &local_48, 0);
            v14 = v_fsub32x4(local_78, local_88);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v14, local_48), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v4 = ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & v4;
        }
    }
    return v4;
}

int32_t sub_140e00190(uint32_t a1)
{
    return (a1 >> 10) & 1;
}

void sub_140e001a0(uint32_t a1, void *a2)
{
    struct s_140e001a0_32 *v1;
    void *v2;

    v1 = (struct s_140e001a0_32 *)sub_140dffb70(a1);
    sub_140e001f0(v1, a2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 176))) & 7) == 0) {
        v2 = (void *)v1->f0x68_64;
        if (v2 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + 48);
        }
    }
    return;
}

void sub_140e001f0(struct s_140e001f0_0 *a1, void *a2)
{
    void *v1, *v5, *v6;
    struct s_140e001f0_32 *v2;
    uint8_t v3;
    uint128_t v4;

    v1 = ((char *)((void *)a1)) + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        v2 = (struct s_140e001f0_32 *)a1->f0x80_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = ((char *)((void *)a1)) + 144;
            v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
            if ((v3 & 7) != 0) {
                v4 = *(uint128_t *)v1;
                *(uint128_t *)a2 = v4;
                return;
            }
            v5 = (void *)v2->f0x18_64;
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, a2, v3); return;
            }
        } else {
            v6 = (void *)a1->f0x68_64;
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                v4 = *(uint128_t *)(((char *)(v6)) + 48);
                *(uint128_t *)a2 = v4;
                return;
            }
        }
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = *(uint128_t *)v1;
    *(uint128_t *)a2 = v4;
    return;
}

float sub_140e00280(uint8_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14130c890)(a1,   &v1);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
}

uint64_t sub_140e002a0(struct s_140e002a0_0 *a1, uint32_t a2)
{
    struct s_140e01f00_0 *rax;

    a1->f0x28_32 = a2;
    if (a2 - 3 <= 1) {
        rax = (struct s_140e01f00_0 *)sub_140e00500(a1->f0x8_32);
        if (__builtin_expect(!!(rax != NULL), 0)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140e01f00)(rax, 6)));
        }
    }
    return   (uint64_t)rax;
}

struct s_140e002e0_0 *sub_140e002e0(struct s_140e002e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_32 = 0;
    return a1;
}

void sub_140e00300(struct class_14651a0e0 *a1)
{
    struct s_140e00300_32 *v1;
    void *v2;
    struct s_140e00300_33 *v3;
    uint64_t v4;
    struct s_140e00300_35 *v5;
    struct s_140e00300_37 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = (void *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32);
    v3 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v2)) + 72)));
    if (__builtin_expect(!!(v3 == NULL || v3->f0x18_64 == 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(*(uint64_u *)(((char *)(v2)) + 88)))) != 0), 0)) {
            v4 = 8;
        } else {
            sub_140e003f0(a1);
            sub_140e00420(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (__builtin_expect(!!((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(v2))) != 0), 0)) {
                v5 = (struct s_140e00300_35 *)sub_140bea3d0(((struct class_1461f6560 *)(v2)));
                if (v5 != NULL) {
                    v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v5->f0x8_64 + 88)));
                    if ((uint8_t)sub_145309330(v6->f0xc_32, ((void *)(v6->f0x10_64))) != 0) {
                        v4 = 1;
                        sub_1457193c0(a1, v4);
                        sub_144ecf9b0(); return;
                    }
                }
                sub_1438ae890(a1);
                if (*(uint64_u *)(a1->f0x210_64 + 48) == 0) {
                    sub_144ecf9b0(); return;
                }
                v4 = 1;
                sub_1457193c0(a1, v4);
                sub_144ecf9b0(); return;
            }
            sub_140e006c0(a1);
            if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
                sub_144ecf9b0(); return;
            }
            v4 = 2;
        }
        sub_1457193c0(a1, v4);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_140e003f0(struct class_14651a0e0 *a1)
{
    uint64_t v1;

    v1 = sub_140e01690(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_145d97ef0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_140e00420(struct s_140e00420_0 *a1)
{
    uint32_t v1;
    struct s_140e00420_32 *v2;
    struct s_140e00420_33 *v3;
    uint128_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e00420_32 *)sub_140529da0(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x118_32 == 0), 1)) {
        return;
    }
    v3 = (struct s_140e00420_33 *)sub_140d6b730(v1, 0, 0);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 1)   != 0) {
        if ((int8_t)v3->f0x518_8 > -1) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_141a85900)(v3,   &v4);
        if (!(as_f32((uint32_t)v4) > 2.0f)) {
            return;
        }
    }
    sub_14573c3b0(((struct s_1401f16c0_32 *)(v3)), 6); return;
}

void sub_140e004a0(struct s_14012e7f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14032a4b0(a1);
    sub_14012e7f0(a1, (uint32_t)v1); return;
}

void sub_140e004c0(struct class_14651a0e0 *a1)
{
    struct s_140e004c0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14162cb70(a1);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    *(uint8_t *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + 97) = 1;
    sub_144ecf9b0(); return;
}

uint64_t sub_140e00500(uint32_t a1)
{
    struct s_140e00500_33 *v1;
    struct s_140e00500_34 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_140dffb70(a1))) + 160)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140e00500_34 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1408a3b20(((struct class_146628a10 *)(v2->f0x78_64)), 462);
        }
    }
    return 0;
}

void sub_140e00540(uint32_t a1)
{
    struct s_140e00540_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            *(uint8_t *)(((char *)(v5)) + v2 * v1->f0x8_32 + 97) = 0;
        }
    }
    return;
}

void sub_140e00590(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140e00590_32 *v2;
    void *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140e00610(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)));
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_14012e4a0(((char *)(v6)) + v3 * v2->f0x8_32);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140e00610(struct s_140e00610_0 *a1)
{
    struct s_140e00610_32 *v1;

    v1 = (struct s_140e00610_32 *)sub_140dffbc0(a1->f0x8_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1406ca240(v1->f0x240_32, (uint8_t)v1->f0x29c_32) != 0) {
            return;
        }
    }
    sub_140e00650(a1); return;
}

void sub_140e00650(struct s_140e00650_0 *a1)
{
    struct s_140e00650_32 *v1;

    sub_14130d980(a1);
    v1 = (struct s_140e00650_32 *)sub_140dffb70(a1->f0x8_32);
    if (v1 != NULL) {
        if (sub_14012d970(v1->f0xc8_32) == 0) {
            sub_140e95370(v1); return;
        }
    }
    return;
}

void sub_140e00690(struct class_14651a0e0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_140e006c0(struct class_14651a0e0 *a1)
{
    uint32_t v1, v10, v11, v13, v15;
    struct s_140e006c0_34 *v2;
    struct s_140e006c0_35 *v3;
    void *v4, *v6;
    struct s_140e006c0_36 *v5;
    struct s_140e006c0_37 *v7;
    struct s_140e006c0_38 *v8;
    int32_t v9, v18, v20;
    struct s_140e006c0_40 *v12;
    struct s_140e006c0_43 *v14, *v17;
    struct s_140e006c0_42 *v16;
    struct s_1405c74a0_0 *v19;

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x208_64 + 48) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x218_64 + 48) != 0), 0)) {
        sub_1438add80(((char *)((void *)a1)) + 520, ((char *)((void *)a1)) + 536); return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x13c_32) {
        return;
    }
    v2 = (struct s_140e006c0_34 *)sub_140579090();
    a1->f0x13c_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v4 = (void *)(v3->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v3->f0x8_32);
    v5 = ((struct s_14012d550_32 *)(*(ptr_u *)(((char *)(v4)) + 72)));
    v6 = ((char *)(v4)) + 16;
    v7 = (struct s_140e006c0_37 *)sub_145309310(*(uint32_u *)v6, v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140e006c0_38 *)v5->f0x18_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (v8->f0x25_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_140e00d30(((struct s_140e00300_0 *)(a1))) == 0), 0)) {
                a1->f0x380_8 = 1;
            }
        }
    }
    v9 = *(uint32_u *)(((char *)(v4)) + 20);
    v11 = ~(v9 >> 31) & v9;
    v10 = *(uint32_u *)v6;
    v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v7->f0x8_64 + 88)));
    v13 = *(uint32_u *)(((char *)(sub_140578db0(v12->f0xc_32, ((void *)(v12->f0x10_64)), v11))) + 20);
    if ((uint8_t)sub_140e00a00(((struct s_140e00300_0 *)(a1)), ((struct s_1401a14c0_0 *)(a1->f0x208_64)), v5, v10, v13) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405c7190(((struct s_140003730_35 *)(v4))) != 0), 0)) {
        v14 = (struct s_140e006c0_43 *)v7->f0x0_64;
        v15 = (uint32_t)sub_140e02990(v14->f0x4c_32, ((void *)(v14->f0x50_64)), v11);
    } else {
        v15 = v11;
    }
    v16 = (struct s_140e006c0_42 *)sub_140e009c0(a1);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        if ((uint8_t)sub_1405c70d0(((struct s_14050c730_0 *)(v16->f0x20_64)), v16->f0x68_32) != 0) {
            v17 = (struct s_140e006c0_43 *)v7->f0x0_64;
            v15 = (uint32_t)sub_140e02990(v17->f0x4c_32, ((void *)(v17->f0x50_64)), v15);
        }
    }
    sub_140e00990(a1, 2);
    if ((uint8_t)sub_140e00a80(((struct s_140e00300_0 *)(a1)), ((struct s_1401a14c0_0 *)(a1->f0x208_64)), v5, v10, v13, v15, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_140e01710(a1, ((struct s_1401a14c0_0 *)(a1->f0x208_64)), v5, v10, v13) != 0) {
        return;
    }
    if (a1->f0x380_8 == 1) {
        a1->f0x380_8 = 0;
        return;
    }
    if ((uint8_t)sub_140e009d0(a1) != 0) {
        return;
    }
    v18 = v2->f0x18_32;
    v19 = (struct s_1405c74a0_0 *)sub_140e00980(a1);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        if ((uint8_t)sub_1405c74a0(v19, 0) != 0) {
            if ((uint8_t)sub_140e21360(v19) != 0) {
                v18 = v2->f0x1c_32;
            }
        }
    }
    v20 = a1->f0x378_32 + 1;
    a1->f0x378_32 = v20;
    if (v20 % v18 != 0) {
        return;
    }
    a1->f0x380_8 = 1;
    if (__builtin_expect(!!((uint8_t)sub_140e00a80(((struct s_140e00300_0 *)(a1)), ((struct s_1401a14c0_0 *)(a1->f0x208_64)), v5, v10, 0xffffffff, 0, 0) != 0), 0)) {
        return;
    }
    a1->f0x380_8 = 0;
    return;
}

uint64_t sub_140e00980(struct class_14651a0e0 *a1)
{
    return ((uint64_t)(sub_1409eb590(a1)));
}

void sub_140e00990(struct class_14651a0e0 *a1, uint32_t a2)
{
    struct s_141787e30_0 *v1;

    v1 = (struct s_141787e30_0 *)sub_140e009c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141787e30(v1, a2, 0); return;
    }
    return;
}

uint64_t sub_140e009c0(struct class_14651a0e0 *a1)
{
    return ((uint64_t)(sub_1409eb630(a1)));
}

int8_t sub_140e009d0(struct class_14651a0e0 *a1)
{
    struct s_141802cd0_0 *v1;
    uint64_t v2;

    v1 = (struct s_141802cd0_0 *)((struct class_14651a0e0 *)(a1))->vf67(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_141802cd0(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140e00a00(struct s_140e00a80_0 *a1, struct s_140e00a80_1 *a2, struct s_140e00a80_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    if (__builtin_expect(!!(v1 <= 3), 1)) {
        v2 = 3;
        for (;;) {
            v3 = sub_140e00a80(a1, a2, a3, a4, (uint32_t)(v2 + 1), 0, 0);
            if ((((int32_t)v2 <= v1) | (uint8_t)v3) == 1) {
                return v3;
            }
            v2 = (uint32_t)v2 - 1;
        }
    }
    return 0;
}

int32_t sub_140e00a80(struct s_140e00a80_0 *a1, struct s_140e00a80_1 *a2, struct s_140e00a80_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140e00a80_32 *v1;
    uint32_t v2, v3, v6, v9, v10, v11, v14, v16, v17, v21;
    int8_t v4, v12, v13, v18, v24, v26;
    uint64_t v5, v25, v27;
    struct s_140e00a80_34 *v7;
    struct s_140e00a80_33 *v8;
    struct s_140e00a80_37 *v15;
    struct s_140e00a80_35 *v19;
    struct s_140e00a80_36 *v20;
    void *v22;
    struct s_140e00a80_38 *v23;
    uint16_t local_32;

    v1 = (struct s_140e00a80_32 *)a3->f0x18_64;
    if (v1->f0x74_32 <= a4) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x78_64 + ((uint64_t)a4 << 3)) == 0) {
        return 0;
    }
    v2 = a6;
    v3 = a5;
    v4 = a7;
    a2->f0x0_64 = (uint64_t)a3;
    a2->f0x8_32 = a4;
    a2->f0xc_32 = v3;
    a2->f0x10_32 = v2;
    a2->f0x20_8 = v4;
    a2->f0x24_8 = (uint8_t)sub_140e00d30(a1);
    a2->f0x1c_32 = (uint32_t)sub_140e00d00(a1);
    local_32 = 0;
    v5 = ((struct class_14651a0e0 *)((struct class_14651a0e0 *)a1))->vf67(&local_32);
    sub_140e00d60(a2, v5, local_32);
    v6 = a1->f0x14c_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v6 ^ v10) > 0x1ffff) {
            v7 = NULL;
        } else {
            v11 = v8->f0x30_32;
            if ((v10 & v11) != v11) {
                v7 = NULL;
            } else {
                v7 = (struct s_140e00a80_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x3c0000) {
        if (__builtin_expect(!!(v7->f0x63_8 == 0), 1)) {
            v12 = 1;
        } else {
            v12 = v7->f0x64_32;
        }
    } else {
        v12 = 0;
    }
    a2->f0x29_8 = v12;
    v13 = 1;
    a2->f0x21_8 = (a1->f0xd0_32 & 0x1fc0000) == 0xc0000;
    v14 = a1->f0x150_32;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) > 0x1ffff) {
            v18 = 0;
            v19 = NULL;
            v20 = NULL;
        } else {
            v21 = v15->f0x30_32;
            if ((v17 & v21) != v21) {
                v18 = 0;
                v19 = NULL;
                v20 = NULL;
            } else {
                v22 = (void *)v15->f0x0_64;
                if (v22 == NULL) {
                    v18 = 0;
                    v19 = NULL;
                    v20 = NULL;
                } else {
                    v19 = ((struct s_14000b810_32 *)(((char *)(v22)) + v16 * v15->f0x8_32));
                    v23 = (struct s_140e00a80_38 *)sub_144fdec90(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)((void *)v19)) + 56))));
                    if (v23 != NULL) {
                        v20 = (struct s_140e00a80_36 *)sub_140cdd440(v23->f0x9c_32);
                        if (v20 != NULL) {
                            v24 = v20->f0x10_8;
                            a2->f0x22_8 = v24;
                            if (v24 == 0) {
                                v18 = v24;
                                v13 = 0;
                                goto L_b11;
                            }
                            v13 = 0;
                            v18 = v24;
                            goto L_b12;
                        }
                    }
                    v18 = 0;
                    v13 = 0;
                    v20 = NULL;
                }
            }
        }
    } else {
        v18 = 0;
        v19 = NULL;
        v20 = NULL;
    }
L_b11:
    if (__builtin_expect(!!(a1->f0x430_8 == 1), 0)) {
        a2->f0x22_8 = 1;
        v18 = 1;
    }
L_b12:
    a2->f0x23_8 = (uint8_t)sub_140e01080(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v25 = sub_140e00f80(a1);
    a2->f0x25_8 = v25;
    a2->f0x26_8 = a1->f0x38c_8;
    a2->f0x27_8 = a1->f0x381_8;
    if (!(v13 == 0)) {
        v26 = 0;
    } else {
        v26 = v19->f0x40_64 != 0;
    }
    a2->f0x28_8 = v26;
    v27 = sub_140e00db0(a2);
    if (__builtin_expect(!!((uint8_t)v27 == 0), 1)) {
        return v27;
    }
    if (((v20 == NULL) | (v18 ^ 1)) == 0) {
        v20->f0x10_8 = 0;
    }
    a1->f0x430_8 = 0;
    return v27;
}

int32_t sub_140e00d00(struct s_140e01330_0 *a1)
{
    struct s_140e00d00_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e00d00_32 *)sub_140e01330(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x5b0_32;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}

int32_t sub_140e00d30(struct s_140e00d30_0 *a1)
{
    struct s_140e3bc30_0 *v1;

    v1 = (struct s_140e3bc30_0 *)sub_1409eb590(((struct class_14651a0e0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140e01b50(v1);
    }
    return sub_140e01690(((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

void sub_140e00d60(struct s_140e00d60_0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_140e00d60_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x14_32 = v3;
    a1->f0x18_16 = a3;
    return;
}

int32_t sub_140e00db0(struct s_140e00db0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140e00db0_32 *v2;
    struct s_140e00db0_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        return v1;
    }
    if ((uint8_t)sub_140e00ea0(((struct s_14012d550_32 *)(a1->f0x0_64)), a1->f0x8_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e00e60(((struct s_14012e0f0_33 *)(*(uint64_u *)(a1->f0x0_64 + 24))), a1->f0x8_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x29_8 == 1), 0)) {
        a1->f0x3c_16 = 1;
        a1->f0x3e_8 = 1;
        if ((uint8_t)sub_140e01190(a1) != 0) {
            return v1;
        }
    }
    if (a1->f0x24_8 == 1) {
        v2 = (struct s_140e00db0_32 *)a1->f0x0_64;
        v3 = (struct s_140e00db0_33 *)v2->f0x20_64;
        if (v3 == NULL || v3->f0x48_64 != (uint64_t)v2 || v3->f0x10_32 != a1->f0x8_32) {
            a1->f0x3c_16 = 256;
            a1->f0x3e_8 = 1;
            if ((uint8_t)sub_140e01190(a1) != 0) {
                return v1;
            }
        }
    }
    a1->f0x3c_16 = 0;
    a1->f0x3e_8 = 1;
    return sub_140e01190(a1);
}

int8_t sub_140e00e60(struct s_140e00e60_0 *a1, uint32_t a2)
{
    struct s_140e00e60_32 *v1;
    struct s_140e00e60_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x74_32 > a2) {
        v1 = ((struct s_140e00e60_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)a2 << 3))));
        if (v1 != NULL) {
            v2 = (struct s_140e00e60_33 *)v1->f0x58_64;
            v3 = sub_145309330(v2->f0xc_32, ((void *)(v2->f0x10_64)));
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140e00ea0(struct s_140e00ea0_0 *a1, uint32_t a2)
{
    struct s_140e00ea0_32 *v1;
    struct s_1450caf90_0 *v2;
    struct s_14012e080_0 *v3;
    uint32_t v4, v5;
    uint8_t local_20[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140e00ea0_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x74_32 <= a2) {
        return 0;
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x8_64;
    *(ptr_u *)local_20 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        sub_1450caf90(v2, local_20);
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_20));
    }
    v4 = a1->f0x10_32;
    *(uint32_u *)&local_20[8] = v4;
    if ((uint8_t)sub_140e00f30(v3, v4) == 0) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(sub_14012e080(v3, v4) != 0);
    }
    if (v3 == NULL) {
        return v5;
    }
    sub_1450cb0e0(v3, local_20);
    return v5;
}

int8_t sub_140e00f30(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140e00f30_32 *v2;
    uint32_t v3, v4;

    if (a1 != NULL) {
        return 1;
    }
    if (a2 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
        if ((a2 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            v1 = 0;
        } else {
            v1 = v2->f0x0_64 != 0;
        }
    }
    return v1;
}

int8_t sub_140e00f80(struct s_140e00f80_0 *a1)
{
    struct s_140e00f80_32 *rax;
    uint32_t v1, v3, v4, v5;
    struct s_140e00f80_33 *v2;
    void *v6;
    struct s_140e00f80_34 *v7;
    struct s_140e00f80_35 *v8;
    uint64_t v9;
    uint8_t v10;

    if (a1->f0x380_8 != 0) {
        return 1;
    }
    rax = (struct s_140e00f80_32 *)sub_140e014d0(((struct class_14651a0e0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 1)) {
        return 0;
    }
    if (a1->f0x430_8 != 0) {
        return 1;
    }
    v1 = a1->f0x150_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 56)));
    v8 = (struct s_140e00f80_35 *)sub_144fdec90(v7);
    if (v8 != NULL) {
        rax = (struct s_140e00f80_32 *)sub_144e23c00(v8->f0x9c_32);
        if (rax != NULL && rax->f0x10_8 != 0) {
            return 1;
        }
    }
    if (v7 != NULL) {
        v9 = sub_140e01060(v7->f0x1b4_32);
        v10 = 1;
        if ((uint8_t)v9 != 0) {
            return v10;
        }
    }
    return 0;
}

int8_t sub_140e01060(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144dc06c0(a1);
    v2 = (uint32_t)v1 < *(uint32_u *)(((char *)(sub_1453883a0())) + 60);
    return v2;
}

int8_t sub_140e01080(struct s_140e01080_0 *a1)
{
    uint32_t v1, v4;
    struct s_140e01080_32 *v2;
    bool v3;
    uint128_t v5, v7;
    uint8_t v6;
    int32_t v8;
    uint8_t local_30[8];
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140e01080_32 *)sub_144d9f7c0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
        if (__builtin_expect(!!(*(float_u *)&local_30[4] > 0.101f), 0)) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_28);
    v5 = local_28;
    v6 = 1;
    v7 = v_fmul32x4(v5, v5);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0625f), 1)) {
        return v6;
    }
    if (v3) {
        return 0;
    }
    v8 = v2->f0x16f0_32;
    if (v8 > -530525) {
        if (v8 > 834330131) {
            if (v8 == 834330132 || v8 == 898879241 || v8 == 1687431867) {
                return v6;
            }
        } else {
            if (v8 == -530524) {
                return v6;
            }
            if (v8 == 147004056) {
                return v6;
            }
        }
    } else if (v8 > -668482598) {
        if (v8 == -668482597) {
            return v6;
        }
        if (v8 == -590717633) {
            return v6;
        }
    } else {
        if (v8 == -1115154469) {
            return v6;
        }
        if (v8 == -762290521) {
            return v6;
        }
    }
    return 0;
}

int32_t sub_140e01190(struct s_140e01190_0 *a1)
{
    struct s_140e01190_32 *v1;
    uint64_t v2, v7, v18;
    struct s_140e01190_33 *v3;
    uint32_t v4, v9, v10, v11, v15, v17, v22, v23;
    struct s_140578dd0_0 *v5;
    uint32_t v6, v8, v12, v14, v16, v19, v20;
    void *v13;
    struct s_140e01190_35 *v21;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_140e01190_32 *)a1->f0x0_64;
    local_60 = (uint64_t)a1;
    v2 = ((uint64_t)(sub_1409a68c0(v1->f0x7c_32, ((void *)(v1->f0x80_64)), a1->f0x8_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140245e50_32 *)(*(ptr_u *)v2));
    v4 = v3->f0x4c_32;
    local_6c = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140578dd0_0 *)v1->f0x20_64;
    if (v5 == NULL) {
        local_68 = 0;
    } else {
        local_68 = sub_140578dd0(v5);
    }
    v6 = local_6c;
    v7 = local_60 + 16;
    v8 = *(int32_u *)v7 % v6;
    *(uint32_u *)v7 = v8;
    v9 = (uint32_t)sub_140e012f0(v3->f0x4c_32, ((void *)(v3->f0x50_64)), (uint32_t)v8);
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_50)));
    if (v6 < 1) {
        v10 = 0;
    } else {
        v11 = v3->f0x4c_32;
        local_58 = (uint64_t)v3;
        v12 = local_6c;
        v13 = (void *)v3->f0x50_64;
        v14 = v9;
        v15 = v8;
        v16 = 0;
        v17 = v9 - v8;
        do {
            v18 = sub_140e01780(((struct s_140e01780_0 *)(local_60)), v11, v13, local_68, v15, v14);
            v10 = v18;
            if ((uint8_t)v18 != 0) break;
            v19 = v16 + v17;
            v20 = v14 % v12;
            v21 = (struct s_140e01190_35 *)local_58;
            v13 = (void *)v21->f0x50_64;
            v22 = v21->f0x4c_32;
            v23 = (uint32_t)sub_140e012f0(v22, v13, (uint32_t)v20);
            v11 = v22;
            v14 = v23;
            v15 = v20;
            v16 = v19;
            v17 = v23 - v20;
        } while (v16 < v12);
    }
    if (*(uint32_u *)local_50 == 0) {
        return v10;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_50)));
        if (*(uint32_u *)local_50 == 0) {
            return v10;
        }
    }
}

int32_t sub_140e012f0(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;
    struct s_140e012f0_32 *v2;

    if (a3 < 0) {
        return 0;
    }
    if (a1 <= a3) {
        return a1;
    }
    v1 = (uint32_t)a3;
    for (;;) {
        v2 = ((struct s_140e012f0_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 == NULL || *(uint8_t *)(v2->f0x8_64 + 49) == 0) break;
        v1 = v1 + 1;
        if ((int32_t)v1 >= a1) {
            return a1;
        }
    }
    return (uint32_t)v1 + 1;
}

void *sub_140e01330(struct s_140e01330_0 *a1)
{
    int32_t v1, v3, v6, v16, v18, v21;
    uint64_t v2, v4, v7, v8, v17, v19, v22, v23;
    struct s_140e01330_32 *v5;
    uint32_t v9, v11, v12, v13;
    struct s_140e01330_33 *v10;
    void *v14;
    struct s_140e01330_34 *v15;
    struct s_140e01330_35 *v20;
    uint8_t local_128[296];

    v1 = a1->f0x68_32;
    if (v1 <= 0) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    for (;;) {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_128 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
        if (v3 == 0) {
            return NULL;
        }
    }
    v9 = a1->f0x14c_32;
    if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
        return NULL;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) > 0x1ffff) {
        return NULL;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) != v13) {
        return NULL;
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        return NULL;
    }
    if (*(uint8_t *)(((char *)(v14)) + v11 * v10->f0x8_32 + 98) != 1) {
        return NULL;
    }
    v15 = (struct s_140e01330_34 *)sub_1438ad170(((struct class_14651a0e0 *)(a1)));
    if (v15 == NULL) {
        return NULL;
    }
    v16 = v15->f0x68_32;
    if (v16 < 1) {
        return NULL;
    }
    v17 = (int64_t)v16 + 1;
    v18 = 0;
    do {
        v19 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
        if (v19 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v18 << 3) + 32) = v19;
            v18 = v18 + 1;
        }
        v17 = v17 - 1;
    } while (v17 > 1);
    if (v18 == 0) {
        return NULL;
    }
    do {
        v20 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_128 + ((int64_t)v18 << 3) + 24)));
        if ((v20->f0xd0_32 & 0x7ff) == 114) {
            return (void *)v20;
        }
        v21 = v20->f0x68_32;
        v18 = v18 - 1;
        if (v21 < 1) continue;
        v22 = (int64_t)v21 + 1;
        do {
            v23 = *(uint64_u *)(((char *)((void *)v20)) + (v22 << 3) + 16);
            if (v23 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v18 << 3) + 32) = v23;
                v18 = v18 + 1;
            }
            v22 = v22 - 1;
        } while (v22 > 1);
    } while (v18 != 0);
    return NULL;
}

int32_t sub_140e014d0(struct s_140e014d0_0 *a1)
{
    uint32_t v1;
    struct s_140e3bc30_0 *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_230[64];
    uint8_t local_1f0[20];
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    if ((uint8_t)sub_140e01690(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140e3bc30_0 *)sub_1409eb590(a1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
        sub_140e3bc30(v2, ((struct s_140e3bba0_1 *)(local_130)));
        *(uint8_t *)&local_1d8[104] = 0;
        *(uint32_u *)&local_230[8] = 0xffff0003;
        *(uint8_t *)&local_230[12] = 1;
        *(ptr_u *)local_230 = (void *)&g_14666da30;
        *(uint8_t *)&local_230[16] = 0;
        *(uint64_u *)&local_230[24] = 0;
        *(uint32_u *)&local_230[32] = 0;
        *(uint32_u *)&local_230[40] = 0;
        *(uint128_u *)&local_230[48] = 0;
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(((struct class_146600350 *)(local_230)), ((struct s_1400704c0_1 *)(local_130))) == 0), 0)) {
            v1 = 1;
        } else {
            *(uint32_u *)&local_1f0[8] = 0xffff0003;
            *(uint8_t *)&local_1f0[12] = 1;
            *(ptr_u *)local_1f0 = (void *)&g_1465ef260;
            *(uint32_u *)&local_1f0[16] = 0;
            v3 = sub_14519fae0(((struct class_146600350 *)(local_1f0)), ((struct s_1400704c0_1 *)(local_130)));
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
        *(ptr_u *)local_230 = (void *)&g_14666da30;
        v4 = *(uint64_u *)&local_230[56];
        *(uint32_u *)&local_230[52] = 0;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_230[48] = 0;
        *(uint64_u *)&local_230[56] = 0;
        if (__builtin_expect(!!(*(uint16_u *)&local_230[34] != 0), 0)) {
            v5 = *(uint64_u *)&local_230[24];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        *(ptr_u *)local_1d8 = (void *)&g_146713e68;
        *(uint32_u *)&local_1d8[116] = 0;
        v6 = *(uint64_u *)&local_1d8[120];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return v1;
}

int32_t sub_140e01690(struct s_140e01690_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140e016b0(a1->f0x9c_32);
}

int32_t sub_140e016b0(uint32_t a1)
{
    uint64_t rsi;
    struct s_140e016b0_32 *v1;
    uint64_t v2;
    struct s_144fc0770_0 *v3;

    v1 = (struct s_140e016b0_32 *)sub_144fbf8e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v1->f0x10_8 & 1) != 0), 1)) {
            return rsi;
        }
    }
    v2 = ((uint64_t)(sub_144f3e9a0(a1, 0, 0xffffffff)));
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v2 != 0) {
        return rsi;
    }
    v3 = (struct s_144fc0770_0 *)sub_144f3f020(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fc0770(v3, 0) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int8_t sub_140e01710(struct class_14651a0e0 *a1, struct s_140e00a80_1 *a2, struct s_140e00a80_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;

    v1 = a5;
    for (;;) {
        if (v1 < 1) break;
        v2 = v1 - 1;
        if ((uint8_t)sub_140e00a80(((struct s_140e00300_0 *)(a1)), a2, a3, a4, v2, 0, 0) == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v1 > 0;
}

int8_t sub_140e01780(struct s_140e01780_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int32_t v1, v2, v3, v14;
    uint64_t v4, v5, v7, v9, v11, v12, v13, v15, v23, v25, v27, v28;
    uint32_t v6, v18, v24;
    struct s_1452dfd90_0 *v8;
    struct s_140e01780_0 *v10;
    struct s_140e01780_32 *v16;
    struct s_140e01780_33 *v17;
    void *v19;
    struct class_146600350 *v20;
    struct s_140e01780_34 *v21;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v26;
    uint8_t local_238[8];
    uint8_t local_230[258];
    uint8_t local_128[184];
    uint8_t local_70[24];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a6;
    v2 = a5;
    *(uint64_u *)&local_70[16] = a4;
    v3 = v1 - v2;
    v4 = (uint64_t)(((int64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_238 - v4;
    *(ptr_u *)&local_128[176] = a1;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            *(uint64_u *)(v5 + (v7 << 3)) = ((uint64_u)(sub_1409a68c0(a2, a3, (uint32_t)((uint32_t)v2 + v7))));
            v7 = v7 + 1;
        } while ((uint32_t)v3 != v7);
        a1 = ((struct s_140e01780_0 *)(*(ptr_u *)&local_128[176]));
        v6 = v3;
    }
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, ((char *)((void *)a1)) + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return 0;
    }
    v9 = v6;
    v10 = a1;
    for (;;) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = v9 - 1;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = f32_to_i32_trunc((float)(int32_t)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
        v15 = v5 + ((uint64_t)(uint32_t)v14 << 3);
        v16 = ((struct s_140e01780_32 *)(*(ptr_u *)v15));
        if (v12 != (uint32_t)v14) {
            *(uint64_u *)v15 = *(uint64_u *)(v5 + (v9 << 3) - 8);
        }
        v17 = (struct s_140e01780_33 *)v16->f0x8_64;
        v18 = v10->f0xc_32;
        if (__builtin_expect(!!(v18 == -1 || v17->f0x14_32 == v18), 1)) {
            if (*(uint64_u *)&local_70[16] != 0 && (uint64_t)v17 == *(uint64_u *)&local_70[16]) {
                v19 = *(ptr_u *)&local_70[16];
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, v16)   != 0) goto L_b10;
            }
            v20 = (struct class_146600350 *)v17->f0x20_64;
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                *(uint64_u *)&local_128[168] = v5;
                *(ptr_u *)&local_128[160] = v16;
                *(uint16_u *)local_230 = 0;
                *(uint8_t *)&local_230[2] = 1;
                *(v256_u *)&local_230[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_230[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_230[72] = 0;
                *(v256_u *)&local_230[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_230[112] = 0;
                *(v256_u *)&local_230[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_230[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_230[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_230[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_230[226] = v256(0, 0, 0, 0);
                ((struct class_146713e68 *)((struct class_146713e68 *)local_128))->ctor(((struct s_1453576a0_0 *)(local_230)));
                v21 = (struct s_140e01780_34 *)v10->f0x0_64;
                v22 = (struct s_1450caf90_0 *)v21->f0x8_64;
                *(ptr_u *)local_70 = v22;
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    sub_1450caf90(v22, local_70);
                    v23 = *(uint64_u *)local_70;
                }
                v24 = v21->f0x10_32;
                *(uint32_u *)&local_70[8] = v24;
                sub_144ed0120(local_230, 0, sub_144fdec40(((void *)(v23)), v24));
                ((struct class_146713e68 *)(local_128))->sub_14012e040(((struct s_140004850_16 *)(sub_14012e080(((struct s_1400016d0_33 *)(*(uint64_u *)local_70)), *(uint32_u *)&local_70[8]))));
                v25 = sub_14519fae0(v20, ((struct s_1400704c0_1 *)(local_230)));
                v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_70));
                if (v26 != NULL) {
                    sub_1450cb0e0(v26, local_70);
                }
                *(ptr_u *)local_128 = (void *)&g_146713e68;
                *(uint32_u *)&local_128[116] = 0;
                v27 = *(uint64_u *)&local_128[120];
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v16 = ((struct s_140e01780_32 *)(*(ptr_u *)&local_128[160]));
                v10 = ((struct s_140e01780_0 *)(*(ptr_u *)&local_128[176]));
                v5 = *(uint64_u *)&local_128[168];
                if ((uint8_t)v25 == 0) goto L_b10;
            }
            if (v10->f0x3e_8 != 1) {
                v28 = sub_145719250(v10, v16);
                if ((uint8_t)v28 != 0) break;
            } else {
                ((void (*)(FD_ANYARGS))sub_1454d6430)(((char *)((void *)a1)) + 48, sub_140e01ce0(v10, v16),   &v28);
                if (v10->f0x30_64 != 0) break;
            }
        }
    L_b10:
        if (__builtin_expect(!!(v9 == 1), 0)) {
            return 0;
        }
        v9 = v12;
    }
    v10->f0x38_32 = v14 + a5;
    return 1;
}

int8_t sub_140e01b40(struct s_140e01b40_0 *a1)
{
    return a1->f0x28_8;
}

int32_t sub_140e01b50(struct s_140e3bc30_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_230[64];
    uint8_t local_1f0[20];
    uint8_t local_1d8[149];
    uint8_t local_130[258];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
    sub_140e3bc30(a1, ((struct s_140e3bba0_1 *)(local_130)));
    *(uint8_t *)&local_1d8[104] = 0;
    *(uint32_u *)&local_230[8] = 0xffff0003;
    *(uint8_t *)&local_230[12] = 1;
    *(ptr_u *)local_230 = (void *)&g_14666da30;
    *(uint8_t *)&local_230[16] = 0;
    *(uint64_u *)&local_230[24] = 0;
    *(uint32_u *)&local_230[32] = 0;
    *(uint32_u *)&local_230[40] = 0;
    *(uint128_u *)&local_230[48] = 0;
    if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(local_230)), ((struct s_1400704c0_1 *)(local_130))) != 0) {
        if ((*(uint8_t *)&local_1d8[148] & 1) != 0) {
            *(uint32_u *)&local_1f0[8] = 0xffff0003;
            *(uint8_t *)&local_1f0[12] = 1;
            *(ptr_u *)local_1f0 = (void *)&g_1465ef260;
            *(uint32_u *)&local_1f0[16] = 0;
            v2 = sub_14519fae0(((struct class_146600350 *)(local_1f0)), ((struct s_1400704c0_1 *)(local_130)));
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (((uint8_t)v2 & *(uint8_t *)&local_1d8[148]) ^ 1);
        }
    }
    *(ptr_u *)local_230 = (void *)&g_14666da30;
    v3 = *(uint64_u *)&local_230[56];
    *(uint32_u *)&local_230[52] = 0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_230[48] = 0;
    *(uint64_u *)&local_230[56] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_230[34] != 0), 0)) {
        v4 = *(uint64_u *)&local_230[24];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    *(ptr_u *)local_1d8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1d8[116] = 0;
    v5 = *(uint64_u *)&local_1d8[120];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    return v1;
}

void *sub_140e01ce0(struct s_140e01ce0_0 *a1, struct s_140e01ce0_1 *a2)
{
    struct s_140e01ce0_32 *v1;
    struct class_1463fa7c0 *v2;
    uint128_t v3;
    uint32_t v4, v6;
    struct s_140e01ce0_33 *v5;
    uint64_t v7;
    uint8_t local_48[16];

    v1 = (struct s_140e01ce0_32 *)a2->f0x8_64;
    if (a1->f0x20_8 == 0 && a1->f0x3d_8 == 0) {
        if (a1->f0x3c_8 != 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6b0c8129)   != 0) {
                return ((void *)(sub_140e01e80(a1, a2)));
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xbcfa40bf)   != 0) {
                return NULL;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6a3d2c7d)   != 0) {
                v2 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_14651ba00 *)((struct class_14651ba00 *)v2))->ctor();
                return (void *)v2;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x783ee6e1)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xdfe8100e)   == 0) {
                    return NULL;
                }
                v2 = (struct class_1463fa7c0 *)sub_14130ca10();
                if (v2 == NULL) {
                    return (void *)v2;
                }
                sub_1424da320(v1->f0x44_32,   ((uint128_t)(&v3)));
                v4 = v1->f0x40_32;
                *(uint32_u *)local_48 = v4;
                *(uint64_u *)&local_48[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_48)), v4);
                *(uint32_u *)&local_48[4] = 0x3f000000;
                ((struct class_14651ad40 *)((struct class_14651ad40 *)v2))->ctor(((struct s_14040bfb0_1 *)(local_48)), v3, 1, 0x3f000000, 1, 0);
                return (void *)v2;
            }
            v5 = (struct s_140e01ce0_33 *)a1->f0x0_64;
            v6 = v1->f0x40_32;
            v7 = sub_1424d9590(v5->f0x7c_32, ((void *)(v5->f0x80_64)), a1->f0x8_32, v6, ((uint64_t)(v1)));
            if ((uint32_t)v7 == 0) {
                return NULL;
            }
            v2 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14651a500 *)((struct class_14651a500 *)v2))->ctor((uint32_t)v7, v6, v1->f0x44_32);
            return (void *)v2;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6b0c8129)   != 0), 1)) {
        return ((void *)(sub_140e01e80(a1, a2)));
    }
    return NULL;
}

uint64_t sub_140e01e80(struct s_140e02b60_0 *a1, struct s_140e02b60_1 *a2)
{
    struct s_140e03960_2 *v1;
    uint64_t v2;
    uint16_t local_2a;
    uint8_t local_28[16];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    local_2a = 0;
    v1 = (struct s_140e03960_2 *)sub_140e02b60(a1, a2, &local_2a, ((uint64_t)(local_28)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140e03060(a1, a2, v1, local_2a, ((uint64_t)(local_28)));
    } else {
        v2 = 0;
    }
    if (*(uint32_u *)local_28 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
            if (*(uint32_u *)local_28 == 0) break;
        }
    }
    return v2;
}

void sub_140e01f00(struct s_140e01f00_0 *a1, uint32_t a2)
{
    if (a1->f0x3f8_32 != a2) {
        a1->f0x3f8_32 = a2;
        sub_140e01f30(((struct class_1466beb80 *)(a1)), a2);
        a1->f0x2c0_8 = 1;
    }
    return;
}

void sub_140e01f30(struct s_140e01f30_0 *a1, uint32_t a2)
{
    if (a1->f0x488_32 != a2) {
        a1->f0x488_32 = a2;
    }
    return;
}

int32_t sub_140e01f40(struct s_140e01f40_0 *a1, void *a2)
{
    uint32_t v1, v4, v10;
    struct s_140e01f40_32 *v2;
    struct s_140e01f40_33 *v3;
    struct s_140e01f40_34 *v5;
    struct s_140651480_0 *v6;
    void *v7;
    uint8_t v8;
    uint64_t v9;
    uint8_t local_38[4];
    uint8_t local_34[12];

    v1 = a1->f0x8_32;
    v2 = (struct s_140e01f40_32 *)sub_140dffbc0(v1);
    v3 = (struct s_140e01f40_33 *)sub_140dffb70(v1);
    if (v2 != NULL) {
        v4 = v2->f0x240_32;
        if ((uint8_t)sub_1406ca240(v4, (uint8_t)v2->f0x29c_32) != 0) {
            if (__builtin_expect(!!(a1->f0x1d_8 == 0 && v2->f0x2c4_8 == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140dfff90(v4, 0) != 0), 0)) {
                    a1->f0x1d_8 = 1;
                    v5 = (struct s_140e01f40_34 *)v3->f0xa0_64;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1453d0230)(v5->f0x9c_32, 0)   == 0) {
                        v6 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
                        *(uint8_t *)local_34 = 1;
                        *(uint64_u *)&local_34[4] = 0x5ffffffff;
                        sub_1424daf50(v6, local_38, v5, ((struct s_140536990_0 *)(local_34)));
                        v7 = (void *)sub_144eb3550(*(uint32_u *)(v3->f0xa0_64 + 156));
                        if (v7 != NULL) {
                            sub_14505a930(v7, 4, 1);
                            sub_14505a930(v7, 3, 0);
                        }
                    }
                }
            }
            v8 = v2->f0x2c4_8;
            if (v8 != 0) {
                return 0;
            }
            if ((uint8_t)sub_140dffbf0((uint16_t)v2->f0x298_32, v8) != 0) {
                *(uint8_t *)a2 = 1;
            }
            return 0;
        }
    }
    if ((uint8_t)sub_140dffd10(v3) == 0) {
        return 0;
    }
    v9 = sub_145309310(v3->f0x10_32, ((struct s_14012d550_32 *)(v3->f0x48_64)));
    v10 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v9 == 0) {
        return v10;
    }
    sub_140e004a0(v3);
    return v10;
}

void sub_140e020a0(struct class_14651a0e0 *a1)
{
    struct s_140e020a0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    sub_140e02940(((struct class_1461f6560 *)((a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)));
    sub_144ecf9b0(); return;
}

void sub_140e020e0(struct class_14651a0e0 *a1)
{
    struct s_140e020e0_33 *v1;
    struct s_140e020e0_34 *v2;
    void *v3, *v10;
    uint32_t v4, v5, v7, v8, v9;
    struct s_140e020e0_36 *v6;
    struct s_140e04dd0_0 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140e022c0(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if (0.0f >= a1->f0xd4_f32) {
        v1 = (struct s_140e020e0_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL && (int32_t)v1->f0xda4_32 > 0) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v3 = (void *)(v2->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v2->f0x8_32);
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(*(uint64_u *)(((char *)(v3)) + 88)))) != 0), 0)) {
        v4 = 8;
    } else {
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + 216) != 0), 0)) {
            v4 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
        if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
            v4 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(v3))) != 0), 0)) {
            v4 = 1;
        } else {
            if (*(uint32_u *)&g_14abbef40 < a1->f0x13c_32) {
                sub_144ecf9b0(); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_140e01080(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
                sub_145718c20(a1);
                if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
                    v4 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
            }
            sub_140e006c0(a1);
            if (__builtin_expect(!!(*(uint64_u *)(a1->f0x208_64 + 48) != 0), 0)) {
                if ((uint8_t)sub_140e022c0(a1) != 0) {
                    sub_144ecf9b0(); return;
                }
                v4 = 6;
            } else {
                v5 = a1->f0x150_32;
                if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((v5 ^ v8) <= 0x1ffff) {
                        v9 = v6->f0x30_32;
                        if ((v8 & v9) == v9) {
                            v10 = (void *)v6->f0x0_64;
                            if (v10 != NULL) {
                                v11 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v10)) + v7 * v6->f0x8_32 + 56)));
                                if (v11 != NULL) {
                                    if ((uint8_t)sub_140e04dd0(v11) == 0) {
                                        sub_144ecf9b0(); return;
                                    }
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)sub_144f862e0() != 0) {
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)sub_140e003f0(a1) != 0) {
                    sub_144ecf9b0(); return;
                }
                v4 = a1->f0x420_8 != 0 ? (uint32_t)19 : 5;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

int8_t sub_140e022c0(struct class_14651a0e0 *a1)
{
    if (__builtin_expect(!!(a1->f0x380_8 == 1), 0)) {
        if ((uint8_t)sub_140e01690(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            sub_145d97ef0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            return 1;
        }
    }
    return 0;
}

void sub_140e02300(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v9;
    struct s_140e02300_33 *v2;
    struct s_140e02300_32 *v3;
    struct s_140e02300_34 *v7;
    void *v8;
    struct s_140e02300_35 *v10;
    struct s_140e02300_37 *v11;
    uint64_t v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e02300_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(v2->f0x58_64))) == 0), 0)) {
        v7 = (struct s_140e02300_34 *)v2->f0x48_64;
        if (v7 == NULL) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            sub_144ecf9b0(); return;
        }
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            sub_144ecf9b0(); return;
        }
        v9 = *(uint32_u *)v8;
        if (a1->f0x1b0_32 != v9) {
            a1->f0x1b0_32 = v9;
        }
        sub_140e03130(a1);
        v2->f0x61_8 = 0;
        if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 1)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            sub_144ecf9b0(); return;
        }
        if (((struct class_14651a0e0 *)(a1))->vf67(0) == 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            sub_144ecf9b0(); return;
        }
        v10 = (struct s_140e02300_35 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
        if (v10 != NULL) {
            v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v10->f0x8_64 + 88)));
            if (__builtin_expect(!!((uint8_t)sub_145309330(v11->f0xc_32, ((void *)(v11->f0x10_64))) != 0), 0)) {
                v12 = 1;
                sub_1457193c0(a1, v12);
                sub_144ecf9b0(); return;
            }
        }
        sub_140e006c0(a1);
        if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
            sub_144ecf9b0(); return;
        }
        v12 = 2;
        sub_1457193c0(a1, v12);
        sub_144ecf9b0(); return;
    }
    v2->f0x61_8 = 1;
    sub_144ecf9b0(); return;
}

void sub_140e02430(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v17, v29, v31, v32, v33;
    struct s_140e02430_33 *v2;
    struct s_140e02430_32 *v3;
    struct s_140e02430_34 *v7, *v22;
    bool v8, v16, v25;
    uint64_t v9, v10, v12, v13, v14, v15, v18, v21, v27, v28;
    struct s_140e02430_40 *v11;
    void *v19, *v20, *v34, *v35;
    struct s_140e02430_35 *v23;
    struct s_140e02430_36 *v24;
    float v26;
    struct s_140e02430_38 *v30;
    struct s_1453092b0_0 *v36;
    struct s_140e02430_39 *v37;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e02430_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = (struct s_140e02430_34 *)a1->f0x428_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((v7->f0xd0_32 & 0x7ff) == 114) {
            v8 = (uint8_t)sub_140e8d610(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0;
            if (__builtin_expect(!!(v8), 0)) {
                v9 = *(uint64_u *)&g_146df5b88;
                v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                *(uint64_u *)&g_146df5b88 = v10;
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v7))->vf134(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 0.00076296274f, 5.0f), 0, 0);
            }
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (__builtin_expect(!!(v12 == v15), 0)) {
                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v18 = v11->f0x28_64 + v13;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                    v19 = (void *)v11->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v20);
                    }
                    ((struct class_1463fc780 *)((struct class_1463fc780 *)v20))->ctor(((struct class_1463ca1c0 *)(v7)));
                    if (!v8) {
                        sub_140e027f0(((struct class_1463fc780 *)(v20)), 1);
                    }
                    v2->f0x61_8 = 0;
                    sub_140e027c0(v2, ((struct class_1463ca1c0 *)(v20)));
                    if (a1->f0x428_64 == 0) {
                        v21 = 6;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
                        sub_144ecf9b0(); return;
                    }
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v22 = (struct s_140e02430_34 *)a1->f0x428_64;
                    if (v22 != NULL) {
                        sub_1452dfd90(((struct s_1400016d0_33 *)(v22)), ((char *)((void *)a1)) + 1064);
                    }
                    a1->f0x428_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v21 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
                    sub_144ecf9b0(); return;
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(v2->f0x58_64))) != 0), 0)) {
        v21 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
        sub_144ecf9b0(); return;
    }
    v23 = (struct s_140e02430_35 *)v2->f0x48_64;
    if (v23 == NULL || v23->f0x18_64 == 0) {
        sub_144ecf9b0(); return;
    }
    v24 = (struct s_140e02430_36 *)sub_145309310(v2->f0x10_32, v23);
    v25 = v24 == NULL;
    if (v25) {
        v26 = 0.0f;
    } else {
        v26 = (float)*(int32_u *)(v24->f0x8_64 + 60) * 3.0517578e-5f;
    }
    v27 = *(uint64_u *)&g_146df5b88;
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    *(uint64_u *)&g_146df5b88 = v28;
    a1->f0x11c_32 = f32_to_i32_trunc(v26 * (float)(int32_t)((uint32_t)v28 & 0x7fff));
    v2->f0x61_8 = 0;
    if (__builtin_expect(!!(v2->f0x62_8 == 1), 0)) {
        if ((uint8_t)sub_1438adc90(a1) != 0) {
            v21 = 15;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
            sub_144ecf9b0(); return;
        }
    }
    if (__builtin_expect(!!(v2->f0xd8_64 != 0), 0)) {
        v21 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
        sub_144ecf9b0(); return;
    }
    v29 = a1->f0x150_32;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((v29 ^ v32) <= 0x1ffff) {
            v33 = v30->f0x30_32;
            if ((v32 & v33) == v33) {
                v34 = (void *)v30->f0x0_64;
                if (v34 != NULL) {
                    v35 = ((char *)(v34)) + v31 * v30->f0x8_32;
                    v36 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v35)) + 56)));
                    if (v36 != NULL) {
                        if (sub_1407dddb0(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v35)) + 64)))) == 0) {
                            if ((uint8_t)sub_1453092b0(v36) != 0) {
                                v21 = 9;
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
                                sub_144ecf9b0(); return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (!v25) {
        v37 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v24->f0x8_64 + 88)));
        if (__builtin_expect(!!((uint8_t)sub_145309330(v37->f0xc_32, ((void *)(v37->f0x10_64))) != 0), 0)) {
            sub_140e02840(a1);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_1451e71c0(v2) != 0) {
        v21 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
        sub_144ecf9b0(); return;
    }
    v21 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
    sub_144ecf9b0(); return;
}

void sub_140e027c0(struct s_140beab20_0 *a1, struct s_1454d6430_1 *a2)
{
    sub_140beab20(a1, a2);
    sub_1454d6430(((char *)((void *)a1)) + 216, a2); return;
}

void sub_140e027f0(struct s_140e027f0_0 *a1, uint8_t a2)
{
    bool v1;
    struct s_140e027f0_32 *v2;

    v1 = a1->f0x198_8 == a2;
    if (v1) {
        return;
    }
    if (!v1) {
        a1->f0x198_8 = a2;
    }
    v2 = (struct s_140e027f0_32 *)sub_14050c730(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v2->f0x270_8 != a2) {
            v2->f0x270_8 = a2;
        }
    }
    return;
}

void sub_140e02840(struct class_14651a0e0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v8;
    struct s_140e02840_32 *v4;
    struct s_140e02840_33 *v7;
    struct s_140e02840_34 *v9;
    struct s_141b11070_0 *v10;
    struct s_140e02840_35 *v11;

    v1 = sub_1418f6090(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)));
    v2 = sub_140dfef30((uint32_t)v1);
    if ((uint32_t)v2 > 19) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)v2 != 12), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
    }
    v3 = a1->f0x14c_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = v4->f0x30_32;
            if ((v6 & v8) != v8) {
                v7 = NULL;
            } else {
                v7 = (struct s_140e02840_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    } else {
        v7 = NULL;
    }
    if (v7->f0xa0_64 != 0) {
        v2 = 12;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
    }
    v9 = (struct s_140e02840_34 *)sub_14012d970(v7->f0xc8_32);
    if (v9 == NULL) {
        v10 = (struct s_141b11070_0 *)v7->f0xd0_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            if ((uint8_t)sub_141b11070(v10) != 0) {
                v2 = 9;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
            }
        }
    } else {
        v11 = (struct s_140e02840_35 *)v9->f0x40_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_140e03df0(v11->f0x8_32, v11->f0xb0_64) == 0) {
                if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
                    v2 = 9;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
                }
            }
        }
    }
    v2 = 12;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
}

void sub_140e02940(struct s_140e02940_0 *a1)
{
    uint64_t v1;
    struct s_140e02940_32 *v2;

    v1 = sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140245e50_32 *)(*(ptr_u *)v1));
    a1->f0x14_32 = (uint32_t)sub_140e02990(v2->f0x4c_32, ((void *)(v2->f0x50_64)), a1->f0x14_32);
    sub_1413dfb70(a1); return;
}

uint32_t sub_140e02990(uint32_t a1, void *a2, int32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140e012f0(a1, a2, (uint32_t)a3) % a1;
    return v1;
}

struct class_1463fc780 *class_1463fc780::ctor(struct class_1463ca1c0 *a2)
{
    struct class_1463fc780 *self = this;
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    struct s_140e029b0_32 *v5;
    uint16_t v7;
    uint16_t local_3a;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463fc780_vtbl *)((void *)&g_1463fc780));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x118_64))->ctor(a2);
    self->f0x118_64 = (uint64_t)&g_146672c50;
    self->f0x138_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 330) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 368) = 0;
    self->f0x180_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x198_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 416) = 0;
    self->f0x1b0_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x74;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a95501e & 0x10) == 0), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x10000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x10000000000000);
    }
    v3 = VCALL(a2, 67)(a2, &local_3a);
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    self->f0x138_32 = v4;
    v7 = local_3a;
    if (self->f0x168_16 != v7) {
        self->f0x168_16 = v7;
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x340;
    return self;
}

struct class_1463dbfc0 *class_1463dbfc0::ctor(struct class_1463ca1c0 *a2)
{
    uint64_t r9;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1463dbfc0_vtbl *)((void *)&g_1463dbfc0));
    this->f0x18_64 = 0;
    this->sub_140f2a6d0(a2, 1, r9);
    return this;
}

void *sub_140e02b60(struct s_140e02b60_0 *a1, struct s_140e02b60_1 *a2, void *a3, uint64_t a4)
{
    struct s_140e02b60_32 *v1;
    struct s_140e02b60_33 *v2;
    struct s_140e02b60_34 *v3;
    uint64_t v4, v9, v10, v17, v20, v24, v29, v40, v48;
    uint32_t v5, v6, v12, v15, v16, v30, v31, v32, v34, v35, v36, v37, v38, v43, v46, v47, v49, v50, v51;
    void *v7, *v11, *v18, *v19, *v21, *v39, *v41, *v45;
    struct s_140e02b60_35 *v8;
    struct s_140e02b60_37 *v13;
    struct s_140e02b60_38 *v14;
    uint16_t v22;
    struct s_140e02b60_39 *v23;
    struct s_140e02b60_40 *v25;
    int32_t v26, v27;
    struct s_140e02b60_41 *v28;
    struct s_140e02b60_43 *v33;
    struct s_140e02b60_45 *v42;
    struct s_140e02b60_36 *v44;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = (struct s_140e02b60_32 *)a2->f0x8_64;
    v2 = (struct s_140e02b60_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x21_8 == 1), 1)) {
        v3 = (struct s_140e02b60_34 *)v2->f0x20_64;
        if (v3 != NULL && v3->f0x2e_8 == 1) {
            if (sub_140578dd0(v3) == (uint64_t)v1) {
                v4 = ((uint64_t)(sub_14058c500(v3, ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 64)), a3, a4, a1->f0x25_8, a1->f0x26_8, 0)));
                if (v4 != 0) {
                    return (void *)v4;
                }
                v2 = (struct s_140e02b60_33 *)a1->f0x0_64;
            }
        }
    }
    v5 = a1->f0x8_32;
    v6 = v2->f0x7c_32;
    v7 = (void *)v2->f0x80_64;
    local_a8 = a4;
    v8 = (struct s_140e02b60_35 *)sub_140579000(v6, v7, v5);
    if (v8 == NULL) {
        return NULL;
    }
    *(uint128_t *)local_68 = 0;
    v9 = sub_1424d85b0(v2, ((struct s_140003fc0_0 *)(local_68)), v5);
    v10 = local_a8;
    if ((int32_t)v9 >= 1) {
        v11 = *(ptr_u *)&local_68[8];
        v4 = sub_1424d97b0(a1, *(uint32_u *)&local_68[4], v11, v8, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)a2)) + 64)), ((uint64_t)(a3)), v10, 1);
        if (v4 != 0) goto L_b59;
    }
    if (v1->f0x6c_8 != 1) {
        if (v1->f0x68_32 != 0) {
            v4 = sub_1424d9cb0(a1, a2, a3, v10);
            v11 = *(ptr_u *)&local_68[8];
            goto L_b59;
        }
        v12 = a1->f0x8_32;
        v13 = ((struct s_14012e0f0_33 *)(*(ptr_u *)(a1->f0x0_64 + 24)));
        if (v13->f0x74_32 > v12) {
            if (*(uint64_u *)(v13->f0x78_64 + ((uint64_t)v12 << 3)) != 0) {
                v14 = (struct s_140e02b60_38 *)sub_14057a1d0(((struct s_140579030_0 *)(a2)));
                v15 = v14->f0x4_32;
                local_80 = (uint64_t)v14;
                if (v15 != 0) {
                    v16 = a2->f0x44_32;
                    if (v16 != 0) {
                        v17 = (uint64_t)v16 << 1;
                        *(uint64_u *)local_88 = a2->f0x48_64;
                        v18 = (void *)sub_144d9c140(2, v17);
                        *(ptr_u *)&local_78[8] = v18;
                        if (v18 == NULL) {
                            __trap("bp");
                        }
                        v19 = *(ptr_u *)local_88;
                        *(uint32_u *)local_78 = v16;
                        memcpy(v18, v19, v17);
                        *(uint32_u *)&local_78[4] = v16;
                        v20 = sub_1413b0ba0(((struct s_14000bb80_33 *)(v8->f0x20_64)));
                        *(uint64_u *)&local_68[24] = v20;
                        if (v20 != 0) {
                            *(uint64_u *)local_b0 = v16;
                            local_90 = (uint64_t)a3;
                            local_98 = (uint64_t)v1;
                            local_a0 = (uint64_t)v18;
                            v21 = ((char *)(v18)) + v17;
                            do {
                                v21 = ((char *)(v21)) - 2;
                                v22 = *(uint16_u *)v21;
                                if (v22 == 0) continue;
                                v23 = ((struct s_1400856c0_33 *)(*(ptr_u *)&local_68[24]));
                                *(uint16_u *)local_88 = v22;
                                v24 = ((uint64_t)(sub_1424d9da0(v23->f0x2c_32, ((void *)(v23->f0x30_64)), v22)));
                                if (v24 == 0) continue;
                                v25 = (struct s_140e02b60_40 *)local_80;
                                *(uint64_u *)&local_68[32] = v24;
                                v26 = v25->f0x4_32;
                                if (v26 < 1) {
                                    v27 = 0;
                                } else {
                                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                                    v29 = 0;
                                    v27 = 0;
                                    do {
                                        v30 = *(uint32_u *)(*(uint64_u *)(local_80 + 8) + (v29 << 2));
                                        if (__builtin_expect(!!(v30 != 0x1ffff), 0)) {
                                            v31 = v30 & 0x1ffff;
                                            v32 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v31 << 2));
                                            if ((v30 ^ v32) > 0x1ffff) {
                                                v33 = NULL;
                                            } else {
                                                v34 = v28->f0x30_32;
                                                if ((v32 & v34) != v34) {
                                                    v33 = NULL;
                                                } else {
                                                    v33 = (struct s_140e02b60_43 *)(v31 * v28->f0x8_32 + v28->f0x0_64);
                                                }
                                            }
                                        } else {
                                            v33 = NULL;
                                        }
                                        v35 = a1->f0x14_32;
                                        if (v35 != 0x1ffff) {
                                            v36 = v35 & 0x1ffff;
                                            v37 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v36 << 2));
                                            if ((v35 ^ v37) <= 0x1ffff) {
                                                v38 = v28->f0x30_32;
                                                if ((v37 & v38) == v38) {
                                                    v39 = (void *)v28->f0x0_64;
                                                    if (v39 != NULL && (uint64_t)v33 == (uint64_t)v39 + v36 * v28->f0x8_32) {
                                                        v18 = (void *)local_a0;
                                                        a3 = (void *)local_90;
                                                        v10 = local_a8;
                                                        v1 = (struct s_140e02b60_32 *)local_98;
                                                        goto continue_b51;
                                                    }
                                                }
                                            }
                                        }
                                        if (v33 == NULL) goto continue_b43;
                                        if ((uint8_t)sub_1453b7c50(((struct s_140090fb0_0 *)(v33))) != 0) {
                                            v27 = v27 + (uint32_t)(uint8_t)sub_14057af70(*(uint16_u *)local_88, v33->f0x4c_16);
                                        }
                                    continue_b43:
                                        v29 = v29 + 1;
                                    } while ((uint64_t)v26 != v29);
                                }
                                if (__builtin_expect(!!(v27 >= *(int32_u *)(*(uint64_u *)&local_68[32] + 4)), 0)) {
                                    v18 = (void *)local_a0;
                                    a3 = (void *)local_90;
                                    v1 = (struct s_140e02b60_32 *)local_98;
                                    v10 = local_a8;
                                    v40 = (uint32_t)*(uint64_u *)local_b0 - 1;
                                    *(uint64_u *)local_b0 = v40;
                                    v41 = ((char *)(v18)) + (v40 << 1);
                                    if (v41 != v21) {
                                        *(uint16_u *)v21 = *(uint16_u *)v41;
                                    }
                                    *(uint32_u *)&local_78[4] = *(uint64_u *)local_b0;
                                } else {
                                    v18 = (void *)local_a0;
                                    a3 = (void *)local_90;
                                    v10 = local_a8;
                                    v1 = (struct s_140e02b60_32 *)local_98;
                                }
                            continue_b51:;
                            } while (v21 != v18);
                            if (*(uint32_u *)local_b0 == 0) {
                                v4 = 0;
                                goto L_b63;
                            }
                        }
                        v42 = (struct s_140e02b60_45 *)local_80;
                        v4 = sub_1424d9dd0(a1, v42->f0x4_32, ((void *)(v42->f0x8_64)), v8, ((uint64_t)(v1)), ((uint64_t)(local_78)), ((uint64_t)(a3)), v10);
                        v18 = *(ptr_u *)&local_78[8];
                    L_b63:
                        *(uint32_u *)&local_78[4] = 0;
                        if (v18 == NULL) {
                            v11 = *(ptr_u *)&local_68[8];
                            goto L_b59;
                        }
                        sub_144d9c130(((uint64_t)(v18)));
                        v11 = *(ptr_u *)&local_68[8];
                        goto L_b59;
                    }
                    sub_1413b0ba0(((struct s_14000bb80_33 *)(v8->f0x20_64)));
                }
            }
        }
    } else {
        v43 = a1->f0x14_32;
        if (v43 != 0x1ffff) {
            v44 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v45 = (void *)v44->f0x28_64;
            v46 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)(v43 & 0x1ffff) << 2));
            v47 = v44->f0x30_32;
            if ((((v46 ^ v43) > 0x1ffff) | ((~v46 & v47) != 0)) == 0) {
                v48 = v44->f0x0_64;
                if (v48 != 0 && a1->f0x3c_8 == 1 && v1->f0x64_8 == 1) {
                    *(uint16_u *)a3 = a1->f0x18_16;
                    v49 = a1->f0x14_32;
                    if (v49 != 0x1ffff) {
                        v50 = v49 & 0x1ffff;
                        v51 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)v50 << 2));
                        if ((((v51 ^ v49) > 0x1ffff) | ((~v51 & v47) != 0)) == 0) {
                            v4 = v48 + v50 * v44->f0x8_32;
                            v11 = *(ptr_u *)&local_68[8];
                            goto L_b59;
                        }
                    }
                }
            }
        }
    }
    v4 = 0;
    v11 = *(ptr_u *)&local_68[8];
L_b59:
    if (v11 == NULL) {
        return (void *)v4;
    }
    sub_144d9c130(((uint64_t)(v11)));
    return (void *)v4;
}

uint64_t sub_140e03060(struct s_140e03060_0 *a1, struct s_140e03960_1 *a2, struct s_140e03960_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140e03060_32 *v1;
    void *v2;
    struct class_1463fd650 *v3;
    struct class_1463fc780 *v4;

    v1 = (struct s_140e03060_32 *)a5;
    if (__builtin_expect(!!((int32_t)v1->f0x0_32 < 1), 0)) {
        sub_1453b7790(v1);
    }
    v2 = (void *)sub_144f1b9b0((uint16_t)a4);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xfb9ad9d7)   != 0) {
            v3 = (struct class_1463fd650 *)sub_14130ca10();
            if (v3 != NULL) {
                ((struct class_1463fd650 *)(v3))->ctor(a4, a3, 4);
                v4 = (struct class_1463fc780 *)sub_14130ca10();
                if (v4 != NULL) {
                    ((struct class_1463fc780 *)(v4))->ctor(((struct class_1463ca1c0 *)(v3)));
                    sub_140e027f0(v4, 1);
                    return (uint64_t)v4;
                }
            }
            return 0;
        }
    }
    v4 = (struct class_1463fc780 *)sub_140e03960(((struct s_14012d550_32 *)(a1->f0x0_64)), a2, a3, a4, a1->f0x22_8, ((uint64_t)(v1)), a1->f0x23_8);
    return (uint64_t)v4;
}

void sub_140e03130(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_140e03130_33 *v2;
    struct s_140e03130_32 *v3;
    struct s_140e03130_34 *v7;
    void *v8, *v10;
    struct s_140e03130_35 *v9;
    struct s_140e03130_36 *v11;
    float v12;
    uint64_t v13, v14;

    a1->f0x384_64 = 0;
    a1->f0x381_8 = 0;
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e03130_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    sub_14012e730(((struct s_14012e770_0 *)(v2)));
    sub_14162cb00(a1);
    v7 = (struct s_140e03130_34 *)a1->f0x228_64;
    if (__builtin_expect(!!(v7->f0x30_64 != 0 && v7->f0x0_64 == v2->f0x48_64 && v7->f0x8_32 == v2->f0x10_32), 0)) {
        v8 = ((char *)((void *)a1)) + 552;
        sub_1438add80(((char *)((void *)a1)) + 520, v8);
    } else {
        v9 = (struct s_140e03130_35 *)a1->f0x210_64;
        if (__builtin_expect(!!(v9->f0x30_64 != 0 && v9->f0x8_32 == v2->f0x10_32), 0)) {
            v10 = ((char *)((void *)a1)) + 528;
            sub_1438add80(((char *)((void *)a1)) + 520, v10);
        }
    }
    sub_14162cb70(a1);
    sub_140e032a0(a1);
    v11 = (struct s_140e03130_36 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
    if (v11 == NULL) {
        v12 = 0.0f;
    } else {
        v12 = (float)*(int32_u *)(v11->f0x8_64 + 60) * 3.0517578e-5f;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    a1->f0x11c_32 = f32_to_i32_trunc(v12 * (float)(int32_t)((uint32_t)v14 & 0x7fff));
    return;
}

void sub_140e032a0(struct class_14651a0e0 *a1)
{
    struct s_140e032a0_32 *v1;

    v1 = (struct s_140e032a0_32 *)a1->f0x228_64;
    if (__builtin_expect(!!(v1->f0x30_64 != 0), 0)) {
        sub_14130d930(v1);
        sub_1438ad0d0(a1, 0);
        v1 = (struct s_140e032a0_32 *)a1->f0x228_64;
    }
    sub_141393060(v1); return;
}

void sub_140e032e0(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v11, v16;
    struct s_140e032e0_33 *v2;
    struct s_140e032e0_32 *v3;
    struct s_140e032e0_34 *v7;
    struct s_1452dfc40_1 *v8, *v9;
    struct s_140e032e0_35 *v10;
    struct s_140e032e0_36 *v12, *v20;
    uint64_t v13, v14, v15, v18, v21, v22;
    struct s_140e032e0_38 *v17;
    void *v19;
    struct s_140e032e0_37 *v23;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e032e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = (struct s_140e032e0_34 *)a1->f0x10_64;
    v8 = (struct s_1452dfc40_1 *)v2->f0xd8_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_140e03750(a1);
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0);
        if (__builtin_expect(!!(v2->f0xd8_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v9 = (struct s_1452dfc40_1 *)v2->f0xd8_64;
            if (v9 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v9)), ((char *)((void *)v2)) + 216);
            }
            v2->f0xd8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v10 = (struct s_140e032e0_35 *)sub_140578dd0(v2);
    if (__builtin_expect(!!(v7 != NULL && v10 != NULL), 0)) {
        v11 = v10->f0x18_32;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            v12 = (struct s_140e032e0_36 *)sub_140d12720(v7->f0x9c_32);
            if (v12 != NULL && v12->f0x158_32 != 0) {
                v13 = 0;
                v14 = 0;
                sub_14121bb50(v12, v13, v14, 0);
            }
        } else {
            v15 = sub_140e035c0(a1, v10);
            v16 = v7->f0x9c_32;
            if ((uint8_t)sub_14037f170(v16) == 0) {
                v17 = (struct s_140e032e0_38 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v7, 0x2003b, 0, 1, 5);
                if (v17 != NULL) {
                    v18 = v17->f0x70_64;
                    v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        ((fn_t)v18)(v19);
                    }
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = v11;
                        *(uint32_u *)(((char *)(v19)) + 4) = v15;
                        *(ptr_u *)(((char *)(v19)) + 8) = v7;
                    }
                    v17->f0x60_64 = (uint64_t)sub_1438adf40;
                    v17->f0x70_64 = (uint64_t)sub_140004380;
                    v17->f0x68_64 = (uint64_t)sub_1408d04c0;
                }
            } else {
                v20 = (struct s_140e032e0_36 *)sub_140d12720(v16);
                v21 = v11;
                v22 = (uint32_t)v15;
                sub_14121bb50(v20, v21, v22, 0);
            }
        }
    }
    sub_140e03590(((struct s_140003730_35 *)(v2)));
    a1->f0x372_8 = 0;
    sub_14012e780(v2, ((struct s_14012e780_1 *)(((struct class_14651a0e0 *)(a1))->vf67(0))));
    sub_140e03660(a1);
    if (a1->f0xb8_32 != 0) {
        v23 = (struct s_140e032e0_37 *)a1->f0x70_64;
        if (v23 != NULL) {
            if ((v23->f0xd0_32 & 0x7ff) == 116) {
                if (__builtin_expect(!!((uint8_t)sub_140e00f80(((struct s_140e00300_0 *)(a1))) != 0), 0)) {
                    if (v23->f0x1b0_8 == 0) {
                        v23->f0x1b0_8 = 1;
                    }
                }
            }
        }
    }
    a1->f0x382_8 = 0;
    if (a1->f0x381_8 == 1) {
        a1->f0x381_16 = 256;
    }
    a1->f0x380_8 = 0;
    sub_144ecf9b0(); return;
}

void sub_140e03590(struct s_140e03590_0 *a1)
{
    uint32_t local_14;

    sub_144fde940(&local_14);
    a1->f0x18_32 = local_14;
    return;
}

int32_t sub_140e035c0(struct class_14651a0e0 *a1, struct s_140e035c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8;
    struct s_140e035c0_33 *v3;
    struct s_140e035c0_34 *v5;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = ((struct class_14651a0e0 *)(a1))->vf67(0);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140e035c0_33 *)sub_144ef6110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x140_32;
        if (v4 != 0) {
            return v4;
        }
    }
    v5 = (struct s_140e035c0_34 *)sub_144fc04a0(v2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140019da0(v5->f0x14_32, &local_3c);
        v6 = local_3c;
    } else {
        v6 = 0;
    }
    v7 = a2->f0x18_32;
    sub_144f92060(v1, ((struct s_1401a1ca0_37 *)(local_38)));
    v8 = (uint32_t)sub_14121c080(local_38, v7, v6);
    return v8;
}

void sub_140e03660(struct class_14651a0e0 *a1)
{
    struct s_140e03660_32 *v1;
    uint64_t v2, v3;
    struct s_140e03660_33 *v4;
    struct s_140e03660_34 *v5;
    uint32_t v6, v7, v10, v11, v12;
    struct s_140e03660_35 *v8;
    struct s_140e03660_36 *v9;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = a1->f0x10_64;
    v3 = v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32;
    v4 = (struct s_140e03660_33 *)sub_145309310(*(uint32_u *)(v3 + 16), ((struct s_14012d550_32 *)(*(uint64_u *)(v3 + 72))));
    if (v2 == 0 || v4 == NULL) {
        return;
    }
    v5 = (struct s_140e03660_34 *)v4->f0x8_64;
    v6 = *(uint32_u *)(v3 + 20);
    v7 = v5->f0x44_32;
    v8 = (struct s_140e03660_35 *)v5->f0x58_64;
    v9 = (struct s_140e03660_36 *)sub_140578db0(v8->f0xc_32, ((void *)(v8->f0x10_64)), v6);
    if (v9 == NULL) {
        v10 = v7;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x6b0c8129, v6)   == 0) {
        v10 = v7;
    } else {
        v11 = v9->f0x4c_32;
        v10 = v11 != 0 ? v11 : v7;
    }
    v12 = a1->f0x374_32;
    if (v12 != v10) {
        *(uint64_u *)local_58 = v2;
        *(uint32_u *)&local_58[8] = v12;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_1438aea90;
        *(uint32_u *)&local_58[12] = v10;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        a1->f0x374_32 = v10;
    }
    return;
}

void sub_140e03750(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v9;
    struct s_140e03750_33 *v2;
    struct s_140e03750_32 *v3;
    struct s_140e03750_34 *v7;
    struct s_140e03750_35 *v8;
    uint64_t v10;

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e03750_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = (struct s_140e03750_34 *)a1->f0x208_64;
    v8 = (struct s_140e03750_35 *)v7->f0x30_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v7->f0x38_32;
    if (__builtin_expect(!!(v2->f0x62_8 == 1), 0)) {
        v10 = ((uint64_t)(((struct class_1463fc780 *)((struct class_1463fc780 *)sub_1438ad170(a1)))->vf67(0)));
        if (v10 != VCALL(v8, 67)(v8, 0)) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v8)), 0);
        } else {
            sub_14130d930(((struct s_1401a14c0_0 *)(a1->f0x208_64)));
        }
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v8)), 0);
    }
    sub_141393060(((struct s_1401a14c0_0 *)(a1->f0x208_64)));
    sub_140e03840(a1, v9);
    a1->f0x378_32 = 0;
    return;
}

void sub_140e03840(struct class_14651a0e0 *a1, int32_t a2)
{
    struct s_140e03840_32 *v1;
    void *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = (void *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32);
    if (*(uint32_u *)(((char *)(v2)) + 20) != (uint32_t)a2) {
        sub_1413dfb10(((struct class_1461f6560 *)(v2)), (uint32_t)a2);
    }
    sub_14162cb00(a1); return;
}

void sub_140e03890(struct class_14651a0e0 *a1)
{
    struct s_140e03890_32 *v1;
    uint64_t v2, v4;
    struct s_140e03890_33 *v3;
    struct s_140e03890_35 *v5;
    uint32_t v6, v8, v9, v10;
    struct s_140e03890_36 *v7;
    void *v11;

    sub_140e03130(a1);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (struct s_140e03890_33 *)sub_145309310(*(uint32_u *)(v2 + 16), ((struct s_14012d550_32 *)(*(uint64_u *)(v2 + 72))));
    if (v3 == NULL) {
        v4 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v3->f0x8_64 + 88)));
    if ((uint8_t)sub_145309330(v5->f0xc_32, ((void *)(v5->f0x10_64))) == 0) {
        v4 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v6 = a1->f0x150_32;
    if (v6 == 0x1ffff) {
        sub_140e02840(a1); return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        sub_140e02840(a1); return;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) == v10) {
        v11 = (void *)v7->f0x0_64;
        if (v11 != NULL && *(uint64_u *)(((char *)(v11)) + v8 * v7->f0x8_32 + 64) != 0) {
            v4 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    sub_140e02840(a1); return;
}

void *sub_140e03960(struct s_140e03960_0 *a1, struct s_140e03960_1 *a2, struct s_140e03960_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    struct s_140e03960_32 *v1;
    uint8_t v2, v4, v8, v10;
    uint32_t v3, v6, v19;
    uint64_t v5, v11, v14, v15, v16, v17, v20;
    struct s_140e03960_36 *v7;
    struct s_140e03960_33 *v9;
    struct s_1424d86b0_0 *v12;
    struct s_140e03960_35 *v13;
    bool v18;
    void *v21, *v22;
    uint8_t local_4c[4];
    uint8_t local_48[24];

    v1 = (struct s_140e03960_32 *)a6;
    v2 = a5;
    if (__builtin_expect(!!((int32_t)v1->f0x0_32 < 1), 0)) {
        sub_1453b7790(v1);
    }
    v3 = a3->f0x48_32;
    v4 = v2 ^ 1;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a3)) + (v5 << 2) + 40);
            if (__builtin_expect(!!((v6 & 0x3f8000) == 0x48000), 0)) {
                v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                v8 = (v7->f0x0_64 != 0) & ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x7fff) << 2)) & v7->f0x30_32) == 0);
                goto L_b6;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    v8 = 0;
L_b6:
    v9 = (struct s_140e03960_33 *)sub_140a727c0((uint16_t)a4, local_48, local_4c, a3, v4, v8, v2);
    if (v9 != NULL) {
        if ((v9->f0xd0_32 & 0x7ff) == 114) {
            v10 = a7;
            sub_140a74280(v9, ((struct s_140a74280_1 *)(a2->f0x8_64)), a3);
            if (v10 != 0) {
                v11 = v9->f0x598_64;
                if (__builtin_expect(!!(!((v11 >> 34) & 1)), 0)) {
                    v9->f0x598_64 = v11 | 0x400000000;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(a2->f0x8_64 + 100) == 1), 0)) {
                v12 = (struct s_1424d86b0_0 *)a1->f0x20_64;
                if (v12 != NULL) {
                    sub_1424d86b0(v12, a3, v1);
                }
            }
        }
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) break;
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (__builtin_expect(!!(v14 == v17), 0)) {
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v22);
                }
                ((struct class_1463fc780 *)((struct class_1463fc780 *)v22))->ctor(((struct class_1463ca1c0 *)(v9)));
                sub_140e027f0(((struct class_1463fc780 *)(v22)), 1);
                return v22;
            }
            v14 = v18 ? v14 : v17;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_140e03b50(struct class_14651a0e0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_140e03b50_33 *v3;
    struct s_140e03b50_34 *v6;
    struct s_140e03b50_35 *v8;
    struct s_140e03b50_36 *v9;
    struct s_140e03b50_37 *v10;
    struct s_14529f360_0 *v11;
    uint8_t local_408[144];
    uint8_t local_378[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    sub_1411b96e0(*(uint32_u *)v1, 32, 1);
    sub_140e03840(a1, 0xffffffff);
    v2 = a1->f0x14c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_140e03b50_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_14162cbe0(a1);
    v8 = (struct s_140e03b50_35 *)sub_140cdd440(*(uint32_u *)v1);
    if (v8 != NULL) {
        v8->f0x10_8 = 0;
    }
    a1->f0x430_8 = 0;
    v6->f0x2d_8 = 1;
    v9 = (struct s_140e03b50_36 *)v6->f0x48_64;
    if (v9 != NULL) {
        v10 = (struct s_140e03b50_37 *)v9->f0x18_64;
        if (v10 != NULL && v10->f0x24_8 == 1) {
            if (__builtin_expect(!!(*(float_u *)&g_14ab46204 >= 0.05f), 1)) {
                sub_1438aead0(a1);
                sub_144ecf9b0();
                return;
            }
        }
    }
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v11 == NULL) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(6, 0xffffffff, 0);
    sub_140f20540(v11, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_140e03c90(struct class_14651a0e0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11;
    struct s_140e03c90_33 *v2;
    struct s_140e03c90_32 *v3;
    struct s_140e03c90_34 *v8;
    void *v12;
    struct s_140e03c90_35 *v13;
    float v14;
    struct s_141b11070_0 *v15;
    struct s_140e03c90_36 *v16;
    struct s_140e03c90_38 *v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e03c90_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = a1->f0x150_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) <= 0x1ffff) {
            v11 = v8->f0x30_32;
            if ((v10 & v11) == v11) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((struct s_140e02840_35 *)(*(ptr_u *)(((char *)(v12)) + v9 * v8->f0x8_32 + 64)));
                    if (v13 == NULL) {
                        sub_144ecf9b0(); return;
                    }
                    if ((uint8_t)sub_140e03df0(v13->f0x8_32, v13->f0xb0_64) != 0) goto L_b12;
                    v14 = 7.0f;
                    goto L_b11;
                }
            }
        }
    }
    if (__builtin_expect(!!(sub_14012eb00(v2->f0xc0_64, v2->f0xc8_32) == 0), 0)) {
        v15 = (struct s_141b11070_0 *)v2->f0xd0_64;
        if (v15 == NULL) goto L_b12;
        if ((uint8_t)sub_141b11070(v15) == 0) goto L_b12;
        v14 = 10.0f;
    L_b11:
        if (v14 > a1->f0xd4_f32) {
            sub_144ecf9b0(); return;
        }
    }
L_b12:
    v16 = (struct s_140e03c90_36 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
    if (v16 != NULL) {
        v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v16->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v17->f0xc_32, ((void *)(v17->f0x10_64))) != 0) {
            sub_140e02840(a1);
            sub_144ecf9b0(); return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

int8_t sub_140e03df0(uint32_t a1, uint64_t a2)
{
    return (a1 != 7) & (a2 != 0);
}

void sub_140e03e00(struct class_14651a0e0 *a1)
{
    uint64_t r13;
    uint32_t v1, v4, v5, v6, v11, v12, v15, v27, v31, v33, v34, v40, v45;
    struct s_140e03e00_34 *v2;
    struct s_140e03e00_33 *v3;
    void *v7, *v8, *v29, *v30, *v35, *v36, *v37, *v48;
    struct s_144ee78d0_0 *v9;
    bool v10, v26;
    uint128_t v13;
    uint64_t v14, v16, v17, v20, v22, v23, v24, v25, v28, v32, v42, v43, v44, v47, v50, v51;
    struct s_1424daa20_0 *v18;
    float v19;
    struct s_140e03e00_38 *v21;
    struct s_140e03e00_41 *v38;
    struct s_140e03e00_42 *v39;
    struct s_140e03e00_43 *v41, *v49;
    struct s_140e03e00_45 *v46;
    uint64_t local_320;
    uint8_t local_318[24];
    uint8_t local_300[24];
    uint8_t local_2e8[305];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[212];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140e022c0(a1);
    a1->f0x380_8 = 0;
    sub_14162cbe0(a1);
    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e03e00_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = (void *)v2->f0x68_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    *(uint32_u *)&local_2e8[40] = 0;
    *(v256_u *)&local_2e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2e8 = (void *)&g_146714218;
    *(uint128_t *)&local_2e8[48] = 0;
    *(uint32_u *)&local_2e8[64] = 0x104083;
    *(uint128_u *)&local_2e8[72] = 0;
    *(uint32_u *)&local_2e8[88] = 0;
    *(uint64_u *)&local_2e8[92] = 0xbf800000;
    *(uint8_t *)&local_2e8[100] = 0;
    *(v256_u *)&local_2e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_2e8[168] = 0;
    *(uint8_t *)&local_2e8[184] = 0;
    *(uint128_t *)&local_2e8[192] = 0;
    *(uint32_u *)&local_2e8[208] = 0;
    *(uint64_u *)&local_2e8[212] = 0x42700000;
    *(uint128_t *)&local_2e8[224] = 0;
    *(uint8_t *)&local_2e8[220] = 0;
    *(uint32_u *)&local_2e8[244] = 0;
    *(v256_u *)&local_2e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2e8[92] = 0x40800000;
    *(uint32_u *)&local_2e8[212] = 0x42700000;
    *(uint32_u *)&local_2e8[240] = 0x1ffff;
    local_1a8 = 0;
    local_198 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_198, &local_1a8) == 0) {
        *(uint32_u *)&local_2e8[244] = 0;
    }
    *(uint32_u *)&local_170[40] = 0;
    *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_170 = (void *)&g_146714220;
    *(uint128_t *)&local_2e8[272] = 0;
    *(uint128_u *)&local_170[48] = 0;
    *(uint128_t *)&local_2e8[128] = 0;
    *(uint128_u *)&local_170[72] = 0;
    *(uint32_u *)&local_170[64] = 3;
    *(uint32_u *)&local_170[88] = 0;
    *(uint8_t *)&local_170[100] = 0;
    *(uint128_u *)&local_170[104] = 0;
    *(uint32_u *)&local_170[120] = 0;
    *(uint8_t *)&local_170[132] = 0;
    *(uint128_u *)&local_170[136] = 0;
    *(uint32_u *)&local_170[152] = 0;
    *(uint8_t *)&local_170[164] = 0;
    *(uint128_u *)&local_170[168] = 0;
    *(uint128_u *)&local_170[192] = 0;
    *(uint32_u *)&local_170[208] = 3;
    *(uint64_u *)&local_170[92] = 0x41a00000;
    *(uint64_u *)&local_170[124] = 0xbf800000;
    *(uint64_u *)&local_170[156] = 0x40800000;
    *(uint8_t *)&local_170[184] = 1;
    if ((uint8_t)sub_140e045e0(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)), ((struct class_146714218 *)(local_2e8)), ((struct class_146714220 *)(local_170))) == 0) {
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        local_320 = a1->f0x10_64;
        if (*(int32_u *)&g_14908fd7c > *(int32_u *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14908fd7c);
            if (*(uint32_u *)&g_14908fd7c == -1) {
                *(uint32_u *)&g_14908fd78 = 0x3f000000;
                sub_1455db934(&g_14908fd7c);
            }
        }
        v9 = (struct s_144ee78d0_0 *)v2->f0xa0_64;
        v10 = v9 == NULL;
        if (!(v10 || *(uint8_t *)(((char *)(v7)) + 92) == 0)) {
            v11 = 0;
        } else {
            v11 = 0xbf800000;
        }
        v12 = *(uint32_u *)&local_2e8[212];
        v13 = *(uint128_t *)&local_2e8[272];
        v14 = ((uint64_t)(sub_140579090()));
        v15 = a1->f0x160_32;
        *(uint64_u *)&local_318[16] = v14;
        v16 = ((uint64_t)(sub_140e045a0(v15)));
        *(uint64_u *)&local_318[8] = 0x500000000;
        *(uint32_u *)local_318 = 0x3f800000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_318)), 1.0f);
        *(uint32_u *)&local_318[4] = 0x3f000000;
        if (!v10) {
            v17 = sub_144ee78d0(v9, 0);
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v17 == 0) goto L_b13;
        }
        v18 = (struct s_1424daa20_0 *)v2->f0x70_64;
        v19 = as_f32((uint32_t)sub_145718cf0(((struct s_1400bf940_16 *)(v18))));
        if (__builtin_expect(!!(v19 >= 0.0f), 0)) {
            v20 = sub_1424daa20(v18);
            *(float_u *)local_318 = f32_min_x86(1.0f, v19);
            *(uint32_u *)&local_318[12] = v20;
            *(uint32_u *)&local_318[8] = 1;
            r13 = 0;
        } else {
            sub_141322380(((struct s_140341340_1 *)(local_300)), ((struct s_1400016d0_33 *)(local_320)));
            *(uint128_u *)local_318 = *(uint128_u *)local_300;
            r13 = (r13 & 0xffffffffffffff00) | 1;
        }
    L_b13:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_300[20] = 0;
            *(uint128_u *)&local_300[4] = 0;
        }
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)local_300 = 0x10001000;
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) break;
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (__builtin_expect(!!(v22 == v25), 0)) {
                v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                v28 = v21->f0x28_64 + v23;
                *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                v29 = (void *)v21->f0x0_64;
                if (v29 == NULL) break;
                v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                if (v21->f0x18_64 != 0) {
                    sub_14004c030(v21, v30);
                }
                v31 = *(uint32_u *)&g_14908fd78;
                v32 = a1->f0x168_64;
                v33 = *(uint32_u *)(*(uint64_u *)&local_318[16] + 20);
                v34 = *(uint32_u *)&local_2e8[64];
                local_188 = v13;
                ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v30))->ctor(((struct s_140007b80_0 *)(local_318)), &local_188, v9, ((uint64_t)(local_300)), v31, v34, 0xbf800000, 0, ((uint64_t)(local_170)), 1096, v12, v33, v32, v16, v11, (uint8_t)r13);
                v35 = ((char *)(v30)) + 848;
                if (*(uint8_t *)v35 == 0) {
                    *(uint8_t *)v35 = 1;
                }
                v36 = ((char *)(v30)) + 872;
                if (*(uint8_t *)v36 == 0) {
                    *(uint8_t *)v36 = 1;
                }
                if (sub_144e58940(*(uint32_u *)(local_320 + 156)) != 0 && (*(uint8_t *)(((char *)(v7)) + 88) != 0 || *(uint8_t *)(((char *)(v7)) + 89) == 1)) {
                    v37 = ((char *)(v30)) + 896;
                    if (*(uint8_t *)v37 == 0) {
                        *(uint8_t *)v37 = 1;
                    }
                }
                if (v16 != 0) {
                    *(uint32_u *)(((char *)(v30)) + 968) = *(uint32_u *)(((char *)(sub_1453883a0())) + 24);
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                goto L_b32;
            }
            v22 = v26 ? v22 : v25;
        }
        __trap("bp");
    }
L_b32:
    v38 = (struct s_140e03e00_41 *)sub_140578dd0(v2);
    if (__builtin_expect(!!(v38 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v39 = (struct s_140e03e00_42 *)a1->f0x10_64;
    if (v39 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v40 = v38->f0x18_32;
    if (v40 == 0) {
        v41 = (struct s_140e03e00_43 *)sub_140d12720(v39->f0x9c_32);
        if (__builtin_expect(!!(v41 == NULL), 1)) {
            sub_1438adf80(v39, ((struct s_142976f00_1 *)(v38->f0x38_64)));
            sub_144ecf9b0();
            return;
        }
        if (v41->f0x158_32 == 0) {
            sub_1438adf80(v39, ((struct s_142976f00_1 *)(v38->f0x38_64)));
            sub_144ecf9b0();
            return;
        }
        v42 = 0;
        v43 = 0;
        sub_14121bb50(v41, v42, v43, 0);
    } else {
        v44 = sub_140e035c0(a1, v38);
        v45 = v39->f0x9c_32;
        if ((uint8_t)sub_14037f170(v45) == 0) {
            v46 = (struct s_140e03e00_45 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v39, 0x2003b, 0, 1, 5);
            if (v46 == NULL) {
                sub_1438adf80(v39, ((struct s_142976f00_1 *)(v38->f0x38_64)));
                sub_144ecf9b0();
                return;
            }
            v47 = v46->f0x70_64;
            v48 = (void *)(((uint64_t)v46 + 31) & 0xfffffffffffffff0);
            if (v47 != 0) {
                ((fn_t)v47)(v48);
            }
            if (v48 != NULL) {
                *(uint32_u *)v48 = v40;
                *(uint32_u *)(((char *)(v48)) + 4) = v44;
                *(ptr_u *)(((char *)(v48)) + 8) = v39;
            }
            v46->f0x60_64 = (uint64_t)sub_1438adf40;
            v46->f0x68_64 = (uint64_t)sub_1408d04c0;
            v46->f0x70_64 = (uint64_t)sub_140004380;
            sub_1438adf80(v39, ((struct s_142976f00_1 *)(v38->f0x38_64)));
            sub_144ecf9b0();
            return;
        }
        v49 = (struct s_140e03e00_43 *)sub_140d12720(v45);
        v50 = v40;
        v51 = (uint32_t)v44;
        sub_14121bb50(v49, v50, v51, 0);
    }
    sub_1438adf80(v39, ((struct s_142976f00_1 *)(v38->f0x38_64)));
    sub_144ecf9b0();
    return;
}

void *sub_140e045a0(uint32_t a1)
{
    struct s_140e045a0_32 *v1;
    struct s_140e045a0_33 *v2;
    struct s_140e045a0_34 *v3;

    v1 = (struct s_140e045a0_32 *)sub_140dffb70(a1);
    v2 = (struct s_140e045a0_33 *)sub_144fdec40(((void *)(v1->f0xc0_64)), v1->f0xc8_32);
    if (v2 != NULL) {
        v3 = (struct s_140e045a0_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            return (void *)v3->f0x8e8_64;
        }
    }
    return NULL;
}

int8_t sub_140e045e0(struct s_140e045e0_0 *a1, struct class_146714218 *a2, struct class_146714220 *a3)
{
    uint32_t v1, v8, v9, v10, v11, v13, v23, v24, v26;
    struct s_140e045e0_32 *v2;
    struct s_140e045e0_33 *v3;
    struct s_140e045e0_34 *v4;
    struct s_140e045e0_35 *v5;
    float v6, v7, v15, v17, v18;
    uint64_t v12, v21;
    bool v14;
    uint128_t v16, v19, v20;
    struct s_140e045e0_37 *v22;
    uint8_t v25;
    struct class_146714220 *v27;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = a1->f0x8_32;
    local_e0 = (uint64_t)a3;
    v2 = (struct s_140e045e0_32 *)sub_140dffb70(v1);
    v3 = (struct s_140e045e0_33 *)v2->f0x68_64;
    a1->f0x28_32 = 0;
    v4 = (struct s_140e045e0_34 *)sub_140579090();
    v5 = (struct s_140e045e0_35 *)v2->f0xa0_64;
    sub_140e001f0(v2, &local_d8);
    v6 = v3->f0x48_f32;
    v7 = f32_min_x86(v4->f0x4_f32, v6);
    sub_1424dad50(a1, ((struct s_14007cb10_16 *)(v3)));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v8 = v3->f0x50_32;
        v9 = (uint32_t)sub_145cae0d0(((struct s_14007cb10_16 *)(v2->f0x68_64)), ((struct s_1403b85a0_0 *)(v2->f0x70_64)));
        v10 = 0x104883;
    } else {
        v11 = *(uint32_u *)(v5->f0x20_64 + 92);
        v12 = sub_1451b1100(v11);
        if (a1->f0x10_64 != 0) {
            v13 = v11;
        } else {
            v14 = (uint8_t)v12 != 0;
            if (v14) {
                v15 = f32_max_x86(v4->f0x4_f32, v6);
            } else {
                v15 = v7;
            }
            if (__builtin_expect(!!((uint8_t)(v5->f0xfa_8 - 12) < 3), 0)) {
                v16 = sub_145d96bb0(v5);
                v17 = as_f32((uint32_t)v16) * 0.5f;
            } else {
                v17 = f32_fma(0.5f, v5->f0x5c_f32, 0.5f);
            }
            v18 = f32_max_x86(v15, v17);
            VCALL(v5, 138)(v5, local_98, 0);
            local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_b8, local_c8);
            v19 = v_fsub32x4(*(uint128_t *)(v14 ? (uint64_t)local_98 : (uint64_t)local_c8), local_d8);
            v20 = v_fmul32x4(v19, v19);
            if (v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                return 1;
            }
            v13 = *(uint32_u *)(v5->f0x20_64 + 92);
        }
        if (__builtin_expect(!!((uint8_t)sub_144fc6490(v13) != 0), 0)) {
            v21 = 0x105883;
        } else {
            v21 = ((uint32_t)(uint8_t)sub_144fc64b0(v13) << 12) | 0x104883;
        }
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
        v10 = (uint8_t)v12 != 0 ? (uint32_t)v21 : ((uint8_t)(v5->f0xfa_8 - 12) < 3 ? (uint32_t)v21 : (uint32_t)(v21 + 0x2000000));
        v23 = (uint32_t)(((uint64_t)v2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000;
        *(uint32_u *)&local_c8[8] = v24 | v23;
        *(ptr_u *)local_c8 = v5;
        *(ptr_u *)local_98 = local_c8;
        *(ptr_u *)&local_98[8] = (void *)sub_1424dad90;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        v25 = v5->f0xfa_8;
        v26 = v3->f0x50_32;
        v8 = v26 != 7 ? v26 : (v25 > 14 ? v26 : (((uint8_t)((uint32_t)397 >> (v25 & 0x1f)) & 1) == 0 ? v26 : 6));
        v9 = (uint32_t)sub_141f7f4a0(((struct s_14007cb10_16 *)(v2->f0x68_64)), ((struct s_140dff7a0_37 *)(v2->f0x70_64)));
    }
    a2->f0xd4_32 = v9;
    if (a2->f0x40_32 != v10) {
        a2->f0x40_32 = v10;
    }
    local_a8 = local_d8;
    sub_1452fe1a0(a2, &local_a8);
    v27 = (struct class_146714220 *)local_e0;
    a2->f0x5c_f32 = v6;
    sub_141b7e470(v27, v8);
    v27->f0x5c_f32 = v6;
    v27->f0x7c_32 = v3->f0x4c_32;
    v27->f0x9c_f32 = v7;
    return 0;
}

struct class_1466dbe20 *class_1466dbe20::ctor(struct s_140007b80_0 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint16_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint64_t a15, uint32_t a16, uint8_t a17)
{
    struct s_140e048c0_38 *v1;
    struct s_140e048c0_37 *v2;
    uint8_t v3, v20, v24;
    uint32_t v4, v7, v9, v10, v11, v12, v13, v16, v19, v23, v25;
    uint64_t v5, v8, v21, v22;
    uint16_t v6;
    uint128_t v14;
    struct s_140e048c0_36 *v15;
    void *v17;
    struct s_140e048c0_35 *v18;

    v1 = (struct s_140e048c0_38 *)a10;
    v2 = (struct s_140e048c0_37 *)a5;
    v3 = a17;
    v4 = a7;
    v5 = a14;
    v6 = a11;
    v7 = a12;
    v8 = a15;
    v9 = a6;
    v10 = a8;
    v11 = a9;
    v12 = a13;
    v13 = a16;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466dbe20_vtbl *)((void *)&g_1466dbe20));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    v14 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = v14;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = a2->f0x0_64;
    this->f0x158_64 = a2->f0x8_64;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x174_32 = v9;
    this->f0x178_32 = 0;
    this->f0x17c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 397) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x1a0_32 = v10;
    this->f0x1a4_64 = 0;
    this->f0x1c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c4_32 = v11;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = 0;
    this->f0x1d4_32 = v12;
    this->f0x1d8_32 = v13;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0x1ffff;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = (uint32_t)(((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        this->f0x1f0_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((char *)((void *)this)) + 504;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x208_64 = 0;
        *(uint128_u *)v17 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0x1ffff;
    if (v8 != 0) {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = (uint32_t)((v8 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        this->f0x220_32 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_32 = v4;
    this->f0x258_64 = 0;
    this->f0x260_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    this->f0x290_32 = 0;
    this->f0x268_64 = (uint64_t)&g_146714220;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_32 = 3;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = 0;
    this->f0x2cc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_32 = 0;
    this->f0x2ec_8 = 0;
    this->f0x300_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x30c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 3;
    v20 = (uint8_t)((uint32_t)v6 >> 9) & 1;
    this->f0x2c4_64 = 0x41a00000;
    this->f0x2e4_64 = 0xbf800000;
    this->f0x304_64 = 0x40800000;
    this->f0x320_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x350_8 = v20;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_16 = v6;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_32 = 0;
    this->f0x3b4_32 = v7;
    this->f0x3b8_32 = 0;
    this->f0x3bc_8 = 0;
    this->f0x3c0_64 = v5;
    this->f0x3c8_64 = 0x1ffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 976)))->ctor_5((uint64_t)(v20));
    this->f0x460_8 = v3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd7;
    if (*(int8_t *)&g_14a95502a > -1) {
        v21 = atomic_or64((uint64_t)&g_14a955028, 0x800000);
    }
    if (*(int8_t *)&g_14a9550aa > -1) {
        v22 = atomic_or64((uint64_t)&g_14a9550a8, 0x800000);
    }
    if (v2 == NULL) {
        this->f0x1f9_8 = this->f0x1f9_8 | 0x10;
    } else {
        this->f0x208_64 = v2->f0x10_64;
        *(uint128_u *)v17 = *(uint128_u *)v2;
    }
    if (v1 == NULL) {
        this->f0xc5_8 = this->f0xc5_8 | 2;
        return this;
    }
    v23 = v1->f0x40_32;
    if (v23 != this->f0x2a8_32) {
        this->f0x2a8_32 = v23;
    }
    this->f0x2c4_32 = v1->f0x5c_32;
    this->f0x2e4_32 = v1->f0x7c_32;
    this->f0x304_32 = v1->f0x9c_32;
    v24 = v1->f0xb8_8;
    if (__builtin_expect(!!(v24 != this->f0x320_8), 0)) {
        this->f0x320_8 = v24;
    }
    v25 = v1->f0xd0_32;
    if (v25 != this->f0x338_32) {
        this->f0x338_32 = v25;
    }
    this->f0xc5_8 = this->f0xc5_8 | 2;
    return this;
}

int32_t sub_140e04dd0(struct s_140e04dd0_0 *a1)
{
    uint64_t rsi;
    struct s_140e04dd0_32 *v1, *v5;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140e04dd0_32 *)a1->f0x28_64;
    ((uint64_t (*)(FD_ANYARGS))sub_140e04e60)(v1->f0x10_32, v1->f0x48_64,   &v2);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v3 = sub_1454c4770(&local_38, v2, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        return v4;
    }
    v5 = (struct s_140e04dd0_32 *)a1->f0x28_64;
    if (v5->f0x2e_8 == 1) {
        local_48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        if ((uint8_t)sub_1454c4770(&local_48, v2, 0) != 0) {
            return v4;
        }
    }
    return 0;
}
