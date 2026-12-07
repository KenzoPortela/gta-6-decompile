#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1409c9b10.h"
#include "americas/src/sub_story/game/physics/physics_1409e4880.h"
#include "americas/src/sub_story/game/physics/physics_1409e4b60.h"
#include "americas/src/sub_story/game/audio/audio_140a321b0.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/game/scene/scene_140a82ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abce30.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/script/script_140c29c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3d50.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/control/control_140deaae0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee37a0.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088670.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117940.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412822f0.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/network/network_141498710.h"
#include "americas/src/sub_story/game/text/text_14153ecb0.h"
#include "americas/src/sub_story/game/task/ai_1416f6750.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/network/network_141911590.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"
#include "americas/src/sub_story/game/stats/stats_141a92600.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/audio/audio_141b9c1c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_141c413e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40bf0.h"
#include "americas/src/sub_story/game/scene/scene_141db0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3170.h"
#include "americas/src/sub_story/game/renderer/renderer_142107c60.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/peds/peds_1421099c0.h"
#include "americas/src/sub_story/game/peds/peds_142109b40.h"
#include "americas/src/sub_story/game/renderer/renderer_142109b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142109d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142109db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142109e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a010.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a190.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a3c0.h"
#include "americas/src/sub_story/game/network/network_14210a500.h"
#include "americas/src/sub_story/game/task/ai_1426c6700.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/physics/physics_1446788e0.h"
#include "americas/src/sub_story/game/physics/physics_144678b30.h"
#include "americas/src/sub_story/game/physics/physics_144678c00.h"
#include "americas/src/sub_story/game/physics/physics_144678c80.h"
#include "americas/src/sub_story/game/physics/physics_144678cd0.h"
#include "americas/src/sub_story/game/physics/physics_144678d30.h"
#include "americas/src/sub_story/game/audio/audio_144678d70.h"
#include "americas/src/sub_story/game/task/ai_1446790f0.h"
#include "americas/src/sub_story/game/physics/physics_144679130.h"
#include "americas/src/sub_story/game/physics/physics_144679ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df400.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/peds/peds_145cbe8e0.h"

int32_t class_1465304f0::class_14665a4f0__vf1_off256(struct class_14626b050 *a2)
{
    int32_t v1;
    void *v2;

    v1 = a2->f0x10_32;
    v2 = ((char *)((void *)this)) - 256;
    if (v1 > 164) {
        if (v1 < 447) {
            if (v1 == 165) {
                sub_141117940(((struct s_140439100_0 *)(v2)), a2);
                return 443;
            }
            if (v1 != 221) {
                return 7;
            }
            sub_144633a30(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)this)) - 240))), a2);
        } else {
            if (v1 == 447) {
                sub_144633dd0(((struct s_140212470_32 *)(v2)), a2);
                return 7;
            }
            if (v1 == 560) {
                sub_144633b20(((struct s_140439100_0 *)(v2)), a2);
                return 7;
            }
            if (v1 != 623) {
                return 7;
            }
            sub_141c413e0(((struct s_140439100_0 *)(v2)), ((struct s_141c413e0_1 *)(a2)));
        }
    } else {
        if (v1 < 41) {
            if (v1 == 9) {
                sub_144633650(((struct s_140439100_0 *)(v2)), a2);
                return 7;
            }
            if (v1 != 39) {
                return 7;
            }
            sub_141d40d60(((struct class_1463ca1c0 *)(v2)), a2);
            return 449;
        }
        if (v1 == 41) {
            sub_142107c60(((struct class_1463ca1c0 *)(v2)), a2);
            return 7;
        }
        if (v1 == 47) {
            sub_144633720(((struct s_140439100_0 *)(v2)), a2);
            return 7;
        }
        if (v1 != 119) {
            return 7;
        }
    }
    return 279;
}

void sub_144633650(struct s_144633650_0 *a1, struct s_144633650_1 *a2)
{
    struct s_140e5ba30_1 *v1;
    uint32_t v2, v3;
    struct s_144633650_32 *v4;
    struct s_141289ca0_0 *v5;

    v1 = (struct s_140e5ba30_1 *)sub_140dbf180(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xc0_32;
    if ((uint8_t)sub_1401325d0(v2, a2->f0xc4_32) == 0) {
        v3 = v2;
        if (v3 != 106) {
            return;
        }
        sub_144633b20(a1, a2); return;
    }
    v4 = (struct s_144633650_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144fe0120(v4, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        sub_140e5b7d0(v4, v1, 0, 0);
        v5 = (struct s_141289ca0_0 *)sub_144f20050(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_141289ca0(v5, v1, 0, 1, 0, 1);
        }
    }
    v3 = a2->f0xc0_32;
    if (v3 == 106) {
        sub_144633b20(a1, a2); return;
    }
    return;
}

void sub_144633720(struct s_144633720_0 *a1, void *a2)
{
    int32_t v1, v5, v8, v30;
    struct s_144633720_32 *v2;
    bool v3, v28;
    uint64_t v4, v6, v9, v10, v14, v18, v21, v26, v27, v29, v31;
    struct s_144633720_33 *v7;
    uint16_t v11;
    struct s_144633720_34 *v12;
    struct s_144633720_35 *v13;
    struct s_144633720_36 *v15;
    struct s_144633720_37 *v16;
    uint32_t v17, v19, v20;
    struct s_144633720_38 *v22;
    uint8_t v23;
    struct s_144633720_39 *v24;
    v256_t v25;
    uint8_t local_178[48];
    uint8_t local_148[37];

    sub_140d27180(a1);
    v1 = a1->f0x68_32;
    if (v1 == 0) {
        v2 = (struct s_144633720_32 *)(uint64_t)(uint32_t)v1;
    } else {
        v2 = (struct s_144633720_32 *)a1->f0x20_64;
    }
    v3 = v2 == NULL;
    if (!v3) {
        if (v1 >= 1) {
            v4 = (uint64_t)(uint32_t)v1 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v5 << 3) + 48) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = ((struct s_140d13720_36 *)(*(ptr_u *)(local_178 + ((int64_t)v5 << 3) + 40)));
                    if ((v7->f0xd0_32 & 0x7ff) == 401) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b16;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v5 << 3) + 48) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b16:
                    if (v5 == 0) goto L_b20;
                }
                v11 = v7->f0x610_16;
                if (((uint8_t)v11 & 1) == 0) {
                    v7->f0x610_16 = (uint32_t)v11 | 1;
                }
            }
        }
    }
L_b20:
    v12 = (struct s_144633720_34 *)a1->f0x10_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_144633720_35 *)VCALL(a2, 58)(a2);
    if (v13 != NULL) {
        v14 = ((uint64_t)(sub_144f3a1d0(v13->f0x9c_32)));
        if (v14 != 0) {
            v15 = (struct s_144633720_36 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v14 + 5136)), 0);
            if (v15 != NULL) {
                v16 = (struct s_144633720_37 *)sub_145050850(v15->f0x754_32, ((void *)(v15->f0x758_64)), 0xa370096);
                if (v16 != NULL && (v16->f0x2c_8 & 4) != 0) {
                    sub_144634380(a1, v13);
                }
            }
        }
    }
    v17 = v12->f0x9c_32;
    v18 = sub_145451d40(v17, 117);
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = a1->f0xd0_32 & 0x1fc0000;
    if ((uint8_t)sub_144db7780(a1->f0x8f0_32, v19) == 0) {
        v21 = v19;
    } else {
        v22 = (struct s_144633720_38 *)sub_144da10f0(v17);
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = (struct s_144633720_39 *)sub_145203a10(((void *)(v22->f0x660_64)), 435);
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v23 = (v24->f0x5e6_8 & 4) >> 2;
            }
        }
        if (v20 == 0x4c0000) {
            v21 = v19;
        } else if ((v23 | (uint8_t)v18) != 0) {
            v21 = v19;
        } else {
            v25 = *(v256_t *)&g_14617cfa0;
            *(uint64_u *)&local_148[29] = 0;
            *(v256_u *)local_148 = v25;
            *(uint32_u *)&local_148[24] = 8;
            sub_141476620(v12, ((struct s_141476620_1 *)(local_148)));
            v26 = sub_144fa1860(v12->f0x9c_32);
            if (v26 != 0) {
                sub_1413e7f40(((struct s_140baa2c0_0 *)(v26 + 5912)), 100.0f, 0x57437c4d);
            }
            v21 = *(uint32_u *)&g_14abbef40;
        }
    }
    v27 = *(uint64_u *)&g_146df5b88;
    v28 = v20 == 0x4c0000;
    v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    *(uint64_u *)&g_146df5b88 = v29;
    v30 = (uint32_t)v29 & 0x7fff;
    a1->f0x8f0_32 = v21 + f32_to_i32_trunc((float)v30 * 0.030517578f) + 1500;
    if (((uint8_t)v18 | v28) == 0 && !v3) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x500000) {
            if ((v2->f0xd0_32 & 0x7ff) == 434) {
                sub_140d271c0(v2, ((struct s_1400016d0_33 *)(VCALL(a2, 94)(a2, (uint32_t)v30))));
            }
        }
    }
    if (!v28) {
        v31 = ((uint64_t)(sub_144edb7b0(v12->f0x9c_32)));
        if (v31 != 0) {
            sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v31))))), 0xd3a66e90, 0, 1000, 5);
        }
    }
    return;
}

void sub_144633a30(struct s_144633a30_0 *a1, struct s_145245780_0 *a2)
{
    struct s_140625430_1 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140e5ba30_0 *v4;
    struct s_140625430_0 *v5;
    struct s_141289ca0_0 *v6;

    v1 = (struct s_140625430_1 *)sub_145245780(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144fe0120(a1, v1, 1, v2, 1, 1) != 0) {
        v1 = (struct s_140625430_1 *)sub_14060e450(((struct class_14625ec90 *)(a2)));
        if (v1 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_144fe0120(a1, v1, 1, v2, 1, 1) != 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140e5ba30_0 *)sub_145311f50(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140625430_0 *)sub_144fa1860(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_140625430(v5, v1) != 0) {
            sub_140e5ba30(v4, v1, 0, 0);
            v6 = (struct s_141289ca0_0 *)sub_144f20050(a1->f0x9c_32);
            if (v6 != NULL) {
                sub_141289ca0(v6, v1, 0, 1, 0, 1);
            }
        }
    }
    return;
}

void sub_144633b20(struct s_144633b20_0 *a1, struct s_144633b20_1 *a2)
{
    struct s_144633b20_32 *v1;
    struct s_144633b20_33 *v2;
    struct s_144633b20_34 *v3;
    struct s_141289ca0_0 *v4;
    void *v5, *v6, *v12;
    struct s_144633b20_35 *v7;
    bool v8;
    uint8_t v9, v14;
    struct s_144633b20_36 *v10;
    uint64_t v11, v17;
    struct s_144633b20_37 *v13;
    uint32_t v15, v16;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = (struct s_144633b20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144633b20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return;
    }
    v3 = (struct s_144633b20_34 *)VCALL(a2, 58)(a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fe0120(v1, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return;
    }
    v4 = (struct s_141289ca0_0 *)sub_144f20050(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_141289ca0(v4, v3, 0, 1, 0, 0);
    v5 = ((char *)((void *)v3)) + 112;
    local_68 = *(uint128_t *)v5;
    sub_144dc3790(&local_68, local_48);
    sub_141289ac0(((struct s_144ffa120_0 *)(v4)), v3, local_48);
    v6 = (void *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v6 != NULL) {
        v7 = (struct s_144633b20_35 *)sub_1452b35c0(((struct s_144ffa120_0 *)(v4)), v6);
        if (v7 != NULL) {
            v8 = (v7->f0x215_8 & 2) == 0;
            if (v8 || (int32_t)v7->f0x208_32 > 2) {
                if ((v7->f0x214_8 & 0x40) != 0) {
                    v9 = *(uint32_u *)&g_14abbef40 - v7->f0x1a8_32 > 1500;
                    if (v6 != v3) {
                        if ((v8 & v9) == 0) {
                            return;
                        }
                    }
                }
            } else if (v6 != v3) {
                return;
            }
        }
    }
    if (a2->f0x10_32 == 560) {
        v10 = (struct s_144633b20_36 *)sub_144f20050(v1->f0x9c_32);
        if (v10 == NULL) {
            return;
        }
        v11 = sub_140e34610(((struct class_14651ebd0 *)(v10)), v3);
        v12 = (void *)(v10->f0x8_64 & 0xfffffffffffffff0);
        v13 = (struct s_144633b20_37 *)sub_14067d720(((struct s_1400016d0_33 *)(v12)), v3, v11, 0);
        if (v13 != NULL) {
            if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v12)), v3->f0x30_8, v3->f0x9c_32, v13) != 0) {
                v14 = v13->f0x104_8;
                if (((v14 == 2) | (v13->f0xfc_32 != 0)) == 0) {
                    v13->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                }
                if (v14 != 0) goto L_b27;
                return;
            }
        }
        v15 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (v15 > 255) {
            v16 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        } else {
            sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v15 << 5))), ((struct s_1400016d0_33 *)(v12)), v3, v11);
        }
    }
L_b27:
    local_78 = *(uint128_t *)v5;
    sub_144dc3790(&local_78, local_58);
    sub_145cbe8e0(v1, 1, v3, local_58);
    sub_144633e30(a1);
    v17 = sub_144f3aef0(v1->f0x9c_32);
    if (v17 != 0) {
        sub_145478af0(((void *)(v17 + 16)), 290, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

void sub_144633dd0(struct s_144633dd0_0 *a1, struct s_145245780_0 *a2)
{
    struct s_144633dd0_32 *v1;
    struct s_144633dd0_33 *v2;

    v1 = (struct s_144633dd0_32 *)sub_145245780(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_1452cbad0(v1->f0x9c_32) != 0) {
            v2 = (struct s_144633dd0_33 *)a1->f0x10_64;
            if (sub_1452647c0(v2->f0x9c_32, v1) == 0) {
                sub_140e5b7d0(v2, v1, 0, 0); return;
            }
        }
    }
    return;
}

void sub_144633e30(struct s_144633e30_0 *a1)
{
    struct s_144633e30_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_11;

    v1 = (struct s_144633e30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_14526f780(v1->f0x9c_32);
        if (v2 != 0) {
            sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), 0x1a2e07a1, 0, 2000, 5);
            local_11 = 1;
            sub_1408819c0(v1, 0x8d3457ca, &local_11, (__clobbered_r9 & 0xffffffffffff0000) | 2);
            v3 = sub_145255c10(v1->f0xf8_16, 3.0f, 4.0f);
            sub_142107db0(a1, v3);
            a1->f0x9fd_8 = a1->f0x9fd_8 | 0x80;
        }
    }
    return;
}

void sub_144633ed0(struct s_144633ed0_0 *a1, uint8_t a2)
{
    sub_142786500(((struct s_14081c390_0 *)(sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156)) + 7024)));
    if (a2 == 0) {
        return;
    }
    sub_1409e48f0(a1); return;
}

int32_t sub_144633f10(struct s_144633f10_0 *a1, struct s_1405bd320_0 *a2, void *a3)
{
    struct s_144633f10_32 *r13;
    struct s_144633f10_33 *v1;
    uint128_t v2, v3, v5, v6, v10, v12, v20, v24, v25, v26, v32, v33, v34, v40, v41, v42, v43, v44;
    float v4, v7, v8, v11, v39;
    uint8_t v9, v13, v37;
    struct s_144633f10_34 *v14;
    int16_t v15;
    uint32_t v16, v21, v22, v27, v28;
    struct s_144633f10_37 *v17;
    struct s_144633f10_38 *v18;
    int32_t v19, v35;
    struct s_144633f10_39 *v23;
    struct s_144633f10_35 *v29;
    struct s_144633f10_36 *v30;
    uint64_t v31, v38;
    struct s_144633f10_40 *v36;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144633f10_33 *)sub_14526f780(a1->f0x9c_32);
    if (sub_1409e4b60(((struct s_14081c390_0 *)(((char *)((void *)v1)) + 7024)), 4) != (uint64_t)a2) {
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
        v2 = v_fsub32x4(*(uint128_t *)a3, local_88);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v1->f0x16d8_f32;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (uint64_t)r13;
        }
    }
    local_e8 = 0;
    local_ec = 0;
    sub_1457df400(a2, &local_e8, &local_ec);
    v7 = v1->f0x16c0_f32;
    v8 = as_f32(local_ec);
    v9 = v1->f0x1bd5_8;
    if (((uint8_t)(v_fcmp_uge32x4(0, (uint128_t)as_u32(v7)) | v_fcmp_oeq32x4((uint128_t)as_u32(v8), 0)) & 1) != 0) {
        v10 = 0;
    } else {
        v11 = v8 + v7;
        v12 = (uint128_t)as_u32(v11 * v11);
        v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    v13 = v9 & 4;
    if (v13 == 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v10)) != 0) goto L_b35;
    }
    v14 = (struct s_144633f10_34 *)sub_145311f50(a1->f0x9c_32);
    if (v14 != NULL) {
        v15 = v14->f0x2d8_16;
        if (v15 < 1) {
            r13 = (struct s_144633f10_32 *)(uint64_t)(uint16_t)v15;
        } else if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (v13 == 0) {
                r13 = (struct s_144633f10_32 *)(uint64_t)(uint16_t)v15;
            } else {
                v16 = 0;
                r13 = (struct s_144633f10_32 *)(uint64_t)(uint16_t)v15;
                do {
                    v17 = (struct s_144633f10_37 *)sub_1452cd160(v14, v16);
                    if (v17 == NULL) goto continue_b27;
                    v18 = (struct s_144633f10_38 *)sub_140b5c2a0(v17->f0x18_32);
                    if (v18 == NULL) goto continue_b27;
                    if ((uint8_t)sub_144e238f0(v18->f0x9c_32) == 0) goto continue_b27;
                    local_108 = *(uint128_t *)a3;
                    if ((uint8_t)sub_1405bd320(a2, &local_108) != 0) {
                        r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r13;
                    }
                    r13 = (struct s_144633f10_32 *)(uint64_t)v14->f0x2d8_16;
                continue_b27:
                    v19 = v16 + 1;
                    v16 = v19;
                } while ((int32_t)v16 < (int16_t)(uint64_t)r13);
            }
        } else {
            v20 = local_e8;
            if (v13 == 0) {
                v21 = 0;
                v22 = (uint16_t)v15;
                do {
                    v23 = (struct s_144633f10_39 *)sub_1452cd160(v14, v21);
                    if (v23 == NULL) goto continue_b34;
                    r13 = (struct s_144633f10_32 *)sub_140b5c2a0(v23->f0x18_32);
                    if (r13 == NULL) goto continue_b34;
                    if ((uint8_t)sub_144e238f0(r13->f0x9c_32) == 0) {
                        v22 = (uint32_t)(uint64_t)r13;
                    } else {
                        local_c8 = *(uint128_t *)(((char *)((void *)r13)) + 112);
                        sub_144dc3790(&local_c8, &local_118);
                        v24 = v_fsub32x4(v20, local_118);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r13;
                        }
                        v22 = (uint32_t)(uint64_t)r13;
                    }
                continue_b34:
                    v27 = v21 + 1;
                    v21 = v27;
                } while ((uint16_t)v15 != v21);
                r13 = (struct s_144633f10_32 *)(uint64_t)v22;
            } else {
                v28 = 0;
                r13 = (struct s_144633f10_32 *)(uint64_t)(uint16_t)v15;
                do {
                    v29 = (struct s_144633f10_35 *)sub_1452cd160(v14, v28);
                    if (v29 == NULL) goto continue_b18;
                    v30 = (struct s_144633f10_36 *)sub_140b5c2a0(v29->f0x18_32);
                    if (v30 == NULL) goto continue_b18;
                    if ((uint8_t)sub_144e238f0(v30->f0x9c_32) == 0) goto continue_b18;
                    local_108 = *(uint128_t *)a3;
                    v31 = sub_1405bd320(a2, &local_108);
                    r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v31 != 0) {
                        return (uint64_t)r13;
                    }
                    local_d8 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                    sub_144dc3790(&local_d8, &local_118);
                    v32 = v_fsub32x4(v20, local_118);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return (uint64_t)r13;
                    }
                    r13 = (struct s_144633f10_32 *)(uint64_t)v14->f0x2d8_16;
                continue_b18:
                    v35 = v28 + 1;
                    v28 = v35;
                } while ((int32_t)v28 < (int16_t)(uint64_t)r13);
            }
        }
    }
L_b35:
    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v36 == NULL) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    if ((uint8_t)sub_144fe0120(a1, v36, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v37 = v1->f0x1bd5_8;
    if ((v37 & 1) == 0) {
        if ((v37 & 2) == 0) goto L_b41;
        if ((uint8_t)sub_144f47310(v36->f0x9c_32, 1) == 0) goto L_b41;
    }
    v38 = sub_140876e50(v36, a2);
    r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v38 != 0) {
        return (uint64_t)r13;
    }
L_b41:
    v39 = v1->f0x16bc_f32;
    if (v39 > 0.0f) {
        v40 = local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) {
            v41 = (uint128_t)as_u32(v39 * v39);
            local_b8 = *(uint128_t *)(((char *)((void *)v36)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v42 = v_fsub32x4(v40, local_98);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            r13 = (struct s_144633f10_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_shuffle32x4(v41, v41, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0));
            return (uint64_t)r13;
        }
    }
    r13 = NULL;
    return (uint64_t)r13;
}

void sub_144634380(struct s_144634380_0 *a1, struct s_144634380_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v9;
    struct s_144634380_32 *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    struct s_14109b1e0_0 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_144dc06d0(a1->f0x900_32, v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_14a950b70) {
        return;
    }
    if (sub_145311dc0(((struct class_1463ca1c0 *)(a1))) != (uint64_t)a2) {
        return;
    }
    v3 = (struct s_144634380_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(local_48, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_14a950a88;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v6 * v6);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = sub_14526f780(v3->f0x9c_32);
        if (v9 != 0) {
            v10 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v9)));
            sub_14109b1c0(v10, 117, 0, *(uint32_u *)&g_14a950b74, 5);
        }
        a1->f0x900_32 = v1;
    }
    return;
}

void sub_1446344a0(struct class_14665a4f0 *a1, struct s_1446344a0_1 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_1446344a0_33 *v2;
    struct s_1446344a0_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v20, v22, v24;
    bool v8, v25;
    uint32_t v9, v17, v18, v19, v21, v23;
    void *v11, *v12, *v13;
    struct class_146216120 *v15;
    struct s_1446344a0_36 *v16;
    uint128_t v26;
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint8_t local_70[60];

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if (v1 == NULL) {
        v2 = (struct s_1446344a0_33 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
        *(uint128_t *)local_b8 = *(uint128_t *)v2;
        *(uint64_u *)&local_b8[13] = v2->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)));
        *(uint64_u *)&local_a0[24] = v2->f0x30_64;
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_b8)), v1, 0);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v12))->ctor(((struct s_1401013c0_1 *)(local_b8)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v12)), 5);
            v13 = ((char *)(v12)) + 1976;
            v14 = *(uint64_u *)v13;
            if ((~v14 & 0xc01000000) != 0) {
                *(uint64_u *)v13 = v14 | 0xc01000000;
            }
            v15 = (struct class_146216120 *)sub_140871a00();
            if (v15 == NULL) {
                sub_14139fe30(((struct class_146404bd0 *)(v12)));
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v17 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                v20 = v16->f0x20_64;
                v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                v22 = v19 & 0x1ffff;
                v23 = v19 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                    v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, (v20 & 0xffffffff00000000) + v22 + 0x100000000);
                    v25 = v20 == v24;
                    if (v20 != v24) {
                        v20 = v25 ? v20 : v24;
                    } else {
                        break;
                    }
                }
                if (v16->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v16, v12);
                return;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v26 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v26;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v15))->ctor(3, ((struct s_1400016d0_33 *)(v12)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a2->f0x9c_32, v15);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_14665a4f0 *class_14665a4f0::vf4()
{
    struct s_1446347b0_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9;
    struct class_14665a4f0 *v10;
    uint32_t local_24;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14665a4f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x8e0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_24 = this->f0x9f4_32;
            ((struct class_14665a4f0 *)(v10))->ctor(((struct s_1411e4d50_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))), &local_24, v11);
            *(uint32_u *)(((char *)((void *)v10)) + 2580) = this->f0xa14_32;
            *(uint128_u *)(((char *)((void *)v10)) + 1912) = *(uint128_u *)(((char *)((void *)this)) + 1912);
            *(uint64_u *)(((char *)((void *)v10)) + 1928) = this->f0x788_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1936) = this->f0x790_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1956) = this->f0x7a4_64;
            *(uint128_u *)(((char *)((void *)v10)) + 1940) = *(uint128_u *)(((char *)((void *)this)) + 1940);
            *(uint128_u *)(((char *)((void *)v10)) + 1964) = *(uint128_u *)(((char *)((void *)this)) + 1964);
            *(uint64_u *)(((char *)((void *)v10)) + 1980) = this->f0x7bc_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1988) = this->f0x7c4_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2008) = this->f0x7d8_64;
            *(uint128_u *)(((char *)((void *)v10)) + 1992) = *(uint128_u *)(((char *)((void *)this)) + 1992);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665a4f0::vf28()
{
    struct s_144634930_33 *v1;
    uint64_t v2, v4, v14, v22, v24, v32, v36, v40, v42, v45, v46, v47, v50, v51, v52, v59, v62, v65, v66,
        v67, v68, v71, v75, v81, v82, v86, v93, v111, v114, v117, v134, v143, v144, v146, v147, v148,
        v153, v155, v160, v162, v163, v165, v172, v174, v179, v181, v187, v188;
    uint32_t v3, v5, v6, v13, v16, v17, v21, v25, v26, v27, v31, v34, v35, v49, v54, v55, v60, v70, v74,
        v78, v79, v83, v88, v94, v97, v98, v106, v108, v109, v123, v125, v127, v128, v133, v136, v138,
        v139, v142, v145, v149, v154, v156, v164, v167, v168, v182, v184, v185, v186, v189;
    struct s_144634930_34 *v7;
    struct s_144634930_35 *v8;
    struct s_144634930_36 *v9;
    bool v10, v11, v69, v91, v95, v150, v151, v166;
    void *v12, *v18, *v19, *v29, *v72, *v73, *v110, *v112, *v140;
    struct s_144634930_37 *v15;
    struct s_144634930_38 *v20;
    struct s_144634930_46 *v23;
    int8_t v28;
    struct s_141289ca0_0 *v30;
    struct s_144634930_40 *v33;
    struct s_144634930_41 *v37;
    int32_t v38, v41, v44, v58;
    uint8_t v39, v90, v96, v118;
    struct s_144634930_42 *v43;
    struct s_144634930_43 *v48;
    struct s_144634930_44 *v53;
    struct s_144634930_45 *v56;
    struct s_144634930_47 *v57;
    struct s_1419fd800_0 *v61;
    struct class_14665a4f0 *v63, *v157;
    struct s_144634930_50 *v64;
    struct s_145224ba0_1 *v76;
    struct s_144634930_52 *v77;
    struct class_146216120 *v80;
    struct s_144634930_54 *v84;
    float v85, v115, v129, v130, v131, v169, v170;
    struct s_144634930_55 *v87;
    struct s_144634930_57 *v89;
    struct s_144634930_58 *v92;
    struct s_144634930_61 *v99;
    struct s_144634930_62 *v100;
    struct s_141a6da50_0 *v101;
    struct s_144634930_63 *v102;
    struct s_144634930_64 *v103;
    struct s_144634930_65 *v104;
    struct s_144634930_66 *v105;
    struct s_144634930_67 *v107;
    struct s_144634930_69 *v113;
    struct s_144634930_72 *v116;
    struct s_144634930_73 *v119;
    struct s_144634930_74 *v120;
    struct s_14109b1e0_0 *v121;
    struct s_144634930_76 *v122;
    struct s_145224ba0_1 *v124;
    struct s_144634930_84 *v126;
    struct s_144634930_79 *v132;
    struct s_144634930_81 *v135;
    struct s_144634930_82 *v137;
    struct s_144634930_83 *v141;
    uint128_t v152, v158;
    struct s_144634930_77 *v159;
    struct s_144634930_78 *v161;
    struct s_144634930_86 *v171;
    struct s_144634930_91 *v173;
    struct s_144634930_92 *v175;
    struct s_144634930_93 *v176;
    struct s_144634930_89 *v177;
    struct s_14079c080_0 *v178;
    struct s_140264ac0_0 *v180;
    struct s_144634930_95 *v183;
    struct s_144634930_49 *v190;
    uint8_t local_5b8[92];
    uint8_t local_55c[12];
    uint8_t local_550[40];
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[228];
    uint8_t local_3c8[104];
    uint8_t local_360[69];
    uint8_t local_288[148];
    uint8_t local_100[32];
    uint8_t local_e0[120];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144634930_33 *)this->f0x10_64;
    *(ptr_u *)local_550 = v1;
    v2 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    *(uint64_u *)&local_5b8[80] = v2;
    sub_141059780(this);
    v4 = sub_140a36830(this);
    v5 = v1->f0x9c_32;
    if ((uint8_t)v4 == 0) {
        v6 = v5;
    } else {
        v7 = (struct s_144634930_34 *)sub_144f68b80(v5);
        if (v7 == NULL || v7->f0x5ec2_8 != 1) {
            v6 = v5;
        } else {
            v8 = (struct s_144634930_35 *)sub_144eda820(v5);
            if (v8 == NULL) {
                v6 = v5;
            } else {
                v8->f0x15_8 = v8->f0x15_8 | 8;
                v6 = v1->f0x9c_32;
            }
        }
    }
    *(uint64_u *)&local_55c[4] = sub_144fa1860(v6);
    *(uint64_u *)&local_550[8] = ((uint64_u)(sub_144ef6110(v6)));
    v9 = (struct s_144634930_36 *)sub_145311f50(v6);
    v10 = v9 == NULL;
    if (!v10) {
        sub_1453b2fa0(v9);
        v11 = (this->f0x9f4_32 >> 10) & 1;
        if (!v11) {
            v12 = (void *)sub_145311e70(v9);
            if ((uint8_t)sub_145311e60(v12) != 0) {
                this->f0x90c_32 = (uint32_t)sub_140b62870(((struct s_1401013c0_1 *)(sub_144edcb00(v12))));
            }
        }
        v13 = this->f0x228_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) == v17) {
                        v18 = (void *)v15->f0x0_64;
                        if (v18 != NULL) {
                            v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                            if (!v11) {
                                v20 = (struct s_144634930_38 *)sub_144f3aef0(v1->f0x9c_32);
                                if (v20 != NULL) {
                                    v21 = v20->f0xac8_32;
                                    v22 = (uint64_t)v21 & 0x1ffff;
                                    if (v22 != 0x1ffff) {
                                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                        if (v23 == NULL) {
                                            v24 = 0;
                                        } else {
                                            v25 = v23->f0x30_32;
                                            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                            v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
                                        }
                                    } else {
                                        v24 = 0;
                                    }
                                    if (v24 != (uint64_t)v19) {
                                        sub_145478af0(((char *)((void *)v20)) + 16, 46, 0);
                                    }
                                }
                            }
                            sub_1412822f0(v9, ((struct s_1400016d0_33 *)(v19)), 0);
                            v27 = this->f0x9f4_32;
                            if ((v27 >> 16) & 1) {
                                sub_142db5250(v9, v19);
                                v28 = this->f0x9f4_32;
                            } else {
                                v28 = v27;
                            }
                            v29 = ((char *)((void *)this)) + 480;
                            if (v28 <= -1) {
                                v30 = (struct s_141289ca0_0 *)sub_144f20050(v1->f0x9c_32);
                                if (v30 != NULL) {
                                    sub_141289ca0(v30, ((struct s_1400016d0_33 *)(v19)), 0, 0, 0, 1);
                                }
                            }
                            sub_1411f2c10(((struct class_1464029b0 *)(v29)));
                        }
                    }
                }
            }
        }
        v31 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))) + 72);
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 != 0x1ffff) {
            v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v33 != NULL) {
                v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                    v35 = v33->f0x30_32;
                    if ((v34 & v35) == v35) {
                        v36 = v33->f0x0_64;
                        if (v36 != 0) {
                            v37 = (struct s_144634930_41 *)sub_141097610(v9, ((void *)(v36 + (uint32_t)v32 * v33->f0x8_32)));
                            if (v37 != NULL) {
                                v37->f0x8b_8 = v37->f0x8b_8 & 0xfd;
                            }
                        }
                    }
                }
            }
        }
    }
    v38 = this->f0x68_32;
    if (v38 < 1) {
        v39 = 0;
    } else {
        v40 = (int64_t)v38 + 1;
        v41 = 0;
        do {
            v42 = *(uint64_u *)(((char *)((void *)this)) + (v40 << 3) + 16);
            if (v42 != 0) {
                *(uint64_u *)(local_5b8 + ((int64_t)v41 << 3) + 208) = v42;
                v41 = v41 + 1;
            }
            v40 = v40 - 1;
        } while (v40 > 1);
        if (v41 == 0) {
            v39 = 0;
        } else {
            for (;;) {
                v43 = ((struct class_146660100 *)(*(ptr_u *)(local_5b8 + ((int64_t)v41 << 3) + 200)));
                if ((v43->f0xd0_32 & 0x7ff) == 137) break;
                v44 = v43->f0x68_32;
                v41 = v41 - 1;
                if (v44 < 1) goto continue_b47;
                v45 = (int64_t)v44 + 1;
                do {
                    v46 = *(uint64_u *)(((char *)((void *)v43)) + (v45 << 3) + 16);
                    if (v46 != 0) {
                        *(uint64_u *)(local_5b8 + ((int64_t)v41 << 3) + 208) = v46;
                        v41 = v41 + 1;
                    }
                    v45 = v45 - 1;
                } while (v45 > 1);
            continue_b47:
                if (v41 == 0) {
                    v39 = 0;
                    goto L_b49;
                }
            }
            v39 = (uint8_t)sub_1413c4920(v43, 0, 1, 1);
        }
    }
L_b49:
    v47 = sub_140b62790(this, v1);
    if (v39 == 0 && (uint8_t)v47 == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v48 = (struct s_144634930_43 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
    if ((v39 | (uint8_t)sub_145311e60(v48)) != 1) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v49 = v48->f0x48_32;
    v50 = (uint64_t)v49 & 0x1ffff;
    if (v50 == 0x1ffff) {
        v51 = 0;
        v52 = 0;
    } else {
        v53 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
        if (v53 == NULL) {
            v51 = 0;
            v52 = 0;
        } else {
            v54 = v53->f0x30_32;
            v55 = *(uint32_u *)(v53->f0x28_64 + (v50 << 2));
            v51 = (((v49 >> 22) ^ ((v55 >> 17) & 0x3ff)) | ((v55 & v54) ^ v54)) != 0 ? 0 : v53->f0x8_32 * (uint32_t)v50 + v53->f0x0_64;
            if (v10 || v51 == 0) {
                v52 = 0;
            } else {
                v56 = (struct s_144634930_45 *)sub_141097610(v9, ((void *)(v51)));
                if (v56 == NULL) {
                    v52 = 1;
                } else {
                    v56->f0x8b_8 = v56->f0x8b_8 | 2;
                    v52 = 1;
                }
            }
        }
    }
    if (this->f0xa43_8 == 1) {
        v57 = (struct s_144634930_47 *)sub_144da10f0(v1->f0x9c_32);
        if (v57 == NULL) {
            this->f0xa43_8 = 0;
        } else if ((v57->f0x3c0_8 & 8) == 0) {
            this->f0xa43_8 = 0;
        } else {
            v58 = v57->f0x3b8_32;
            if (v58 < 1) {
                this->f0xa43_8 = 0;
            } else {
                v59 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v57)) + (v59 << 2) + 850) << 16 == 0x1c30000) break;
                    v59 = v59 + 1;
                    if ((uint64_t)v58 == v59) {
                        this->f0xa43_8 = 0;
                        break;
                    }
                }
            }
        }
    }
    if ((this->f0x9f5_8 & 4) == 0) {
        sub_140a44730(((struct s_1400016d0_33 *)(*(uint64_u *)&local_5b8[80])), this->f0xa14_32);
    }
    sub_14030c270(((struct s_14030c270_0 *)(local_e0)), v1);
    sub_140a37e50(((struct s_14030c2b0_0 *)(local_e0)), this);
    sub_1409c9b10(this, ((struct s_14030c2b0_0 *)(local_e0)));
    sub_140a46d60(this, 0, ((uint64_t)(local_e0)));
    sub_140a46eb0(this, ((struct s_14030c2b0_0 *)(local_e0)));
    *(uint32_u *)local_55c = 0;
    v60 = (uint32_t)sub_1446788e0(this, local_55c);
    if (v60 != 0) {
        if (v60 != 2) {
            if (*(uint32_u *)local_55c == 0) {
                v3 = 1;
                goto L_b269;
            }
            v61 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
            if (v61 == NULL) {
                v3 = 1;
                goto L_b269;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_4e8)));
            *(uint8_t *)&local_360[68] = 1;
            sub_1419fd800(v61, local_55c, ((struct s_1408b1e60_1 *)(local_4e8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_3c8)));
            if (*(uint16_u *)&local_4e8[226] == 0) {
                v3 = 1;
                goto L_b269;
            }
            v62 = *(uint64_u *)&local_4e8[216];
            if (v62 == 0) {
                v3 = 1;
                goto L_b269;
            }
            sub_144d9c130(v62);
            v3 = 1;
            goto L_b269;
        }
        v63 = this;
        for (;;) {
            v63 = (struct class_14665a4f0 *)v63->f0x18_64;
            if (v63 == NULL) break;
            if ((v63->f0xd0_32 & 0x7ff) == 402) {
                sub_141312040(((struct s_141158110_0 *)(v63)), local_55c, 0, 0);
                break;
            }
        }
    }
    if ((uint8_t)sub_14153ecb0(this) == 0) {
        if (sub_144dd7510(v1->f0x9c_32) != 0) {
            if (this->f0x18_64 == 0) {
                if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(*(uint64_u *)&local_55c[4])), 8) != 0) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v1->f0x9c_32, 8)   == 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v65 = v64->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v65 == 0x1fffe) break;
                        v66 = (uint64_t)(uint32_t)v65 << 2;
                        v67 = (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000);
                        v68 = atomic_cas64((uint64_t)&v64->f0x20_64, v65, v67);
                        v69 = v65 == v68;
                        if (v65 == v68) {
                            v70 = atomic_add32((uint64_t)&v64->f0x10_32, 1);
                            v71 = v64->f0x28_64 + v66;
                            *(uint32_u *)v71 = *(uint32_u *)v71 | v64->f0x30_32;
                            v72 = (void *)v64->f0x0_64;
                            if (v72 == NULL) break;
                            v73 = ((char *)(v72)) + v64->f0x8_32 * (uint32_t)v65;
                            if (v64->f0x18_64 != 0) {
                                sub_14004c030(v64, v73);
                            }
                            v74 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))) + 72);
                            v75 = (uint64_t)v74 & 0x1ffff;
                            if (v75 == 0x1ffff) {
                                v76 = NULL;
                            } else {
                                v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                if (v77 == NULL) {
                                    v76 = NULL;
                                } else {
                                    v78 = v77->f0x30_32;
                                    v79 = *(uint32_u *)(v77->f0x28_64 + (v75 << 2));
                                    v76 = (struct s_145224ba0_1 *)((((v74 >> 22) ^ ((v79 >> 17) & 0x3ff)) | ((v79 & v78) ^ v78)) == 0 ? v77->f0x8_32 * (uint32_t)v75 + v77->f0x0_64 : 0);
                                }
                            }
                            ((struct class_14665f830 *)((struct class_14665f830 *)v73))->ctor_2(v76);
                            v80 = (struct class_146216120 *)sub_140871a00();
                            if (v80 != NULL) {
                                sub_145ca3af0(((struct s_1403315c0_1 *)(local_4e8)));
                                ((struct class_146216120 *)(v80))->ctor(3, ((struct s_1400016d0_33 *)(v73)), 0, 405, ((uint64_t)(local_4e8)), 0, 0, 0);
                                sub_140871790(*(uint32_u *)(*(uint64_u *)local_550 + 156), v80);
                                v3 = 1;
                                goto L_b269;
                            }
                            VCALL(v73, 0)(v73, 1);
                            v3 = 1;
                            goto L_b269;
                        }
                        v65 = v69 ? v65 : v68;
                    }
                    __trap("bp");
                }
            }
        }
        v81 = *(uint64_u *)&local_55c[4] + 3672;
        *(uint128_u *)v81 = *(uint128_u *)v81 | u128(0x40000000000000, 0x40);
        v82 = sub_144f3aef0(v1->f0x9c_32);
        if (v82 != 0) {
            sub_145478af0(((void *)(v82 + 16)), 132, *(uint32_u *)&g_14abbef40);
        }
        *(uint64_u *)&local_550[24] = v52;
        this->f0x9f8_64 = this->f0x9f8_64 & 0xfff7fffffeffffff;
        sub_140c29c50(this);
        sub_140a82ac0(this);
        sub_1421099c0(this);
        sub_142109b40(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x9f8_64);
        sub_140876b40(this);
        sub_142109b80(this);
        sub_140dc6080(this);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v83 = v1->f0x9c_32;
        v84 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v85 = v84->f0x12a0_f32;
        *(ptr_u *)&local_550[32] = v84;
        v86 = sub_144ef6280(v83);
        v87 = (struct s_144634930_55 *)sub_144ef6310(v83);
        v88 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))) + 72);
        v89 = (struct s_144634930_57 *)sub_144f200a0(v88);
        v90 = (uint8_t)sub_144ef6160(v1);
        *(uint8_t *)&local_5b8[88] = v90;
        *(ptr_u *)&local_550[16] = v87;
        v91 = v89 == NULL;
        if ((v91 | (v90 ^ 1)) == 0) {
            sub_140abce30(v1);
            v92 = (struct s_144634930_58 *)sub_144f68b80(v89->f0x9c_32);
            if (v87 == NULL || v92 == NULL || (v87->f0x11_8 & 0x10) == 0) {
            } else {
                v93 = *(uint64_u *)&local_5b8[80] + 5588;
                v94 = (*(uint32_u *)v93 & 0xfff7ffff) | ((v92->f0xcc60_32 & 1) << 19);
                *(uint32_u *)v93 = v94;
            }
            v95 = v86 == 0;
            if (v95) {
                v96 = 0;
            } else {
                if ((*(uint8_t *)(v86 + 25) & 0x20) != 0) goto L_b130;
                v96 = (*(uint8_t *)(v86 + 165) & 0x20) >> 5;
            }
            if (v96 == 0 && v92 != NULL) {
                v97 = v89->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v97) != 0) {
                    if ((uint8_t)sub_144db7b20(v97) == 0) {
                        if ((uint8_t)sub_144eb1320(v97) == 0) goto L_1446352fd;
                    }
                    if ((uint8_t)sub_140006170(*(uint32_u *)(*(uint64_u *)&local_5b8[80] + 5620)) == 0) goto L_b130;
                L_1446352fd:
                    if ((uint8_t)sub_140081040(v1, v89) == 0 && (int32_t)v92->f0xcc84_32 <= 0 && (v92->f0xcc8c_8 & 0x10) == 0) {
                        v98 = v1->f0x9c_32;
                        v99 = (struct s_144634930_61 *)sub_144ef6380(v98);
                        if (v99 != NULL) {
                            if ((uint8_t)sub_140f59580(((struct s_140f59580_0 *)(v99->f0x40_64)), v89) != 0) goto L_b130;
                        }
                        v100 = (struct s_144634930_62 *)sub_144dd7540(v98);
                        if (v100 == NULL || (v100->f0x12_8 & 0x20) == 0) {
                            v101 = (struct s_141a6da50_0 *)sub_145311f50(v98);
                            if (v101 == NULL) {
                                v3 = 1;
                                goto L_b269;
                            }
                            sub_141a6da20(v101, v89);
                            v3 = 1;
                            goto L_b269;
                        }
                    }
                }
            }
        L_b130:
            v102 = ((struct s_140080b90_33 *)(*(ptr_u *)&local_550[8]));
            if (v102 != NULL) {
                v103 = (struct s_144634930_64 *)sub_144f81f90(v102->f0x128_32);
                if (v103 != NULL && ((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4 && (v103->f0x199b8_8 & 1) == 0) {
                    if ((uint8_t)sub_140625800(v89->f0x9c_32) != 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                }
            }
            if (!v95) {
                if ((*(uint8_t *)(v86 + 31) & 2) != 0 || (*(uint8_t *)(v86 + 171) & 2) != 0) goto L_b142;
            }
            if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(*(uint64_u *)&local_55c[4])), v89) == 0) {
                v104 = (struct s_144634930_65 *)sub_145311e50(v1->f0x9c_32);
                if (v104 == NULL || (int16_t)v104->f0x2d8_16 < 2) {
                    v3 = 1;
                    goto L_b269;
                }
            }
            if ((uint8_t)sub_144fe0120(v1, v89, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                v3 = 1;
                goto L_b269;
            }
        L_b142:
            v105 = (struct s_144634930_66 *)sub_144f20050(v1->f0x9c_32);
            if (v105 != NULL) {
                v106 = v105->f0x340_32;
                if (v106 != 0x1ffff) {
                    v107 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
                    v108 = v106 & 0x1ffff;
                    v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2));
                    if ((~v109 & v107->f0x30_32) == 0) {
                        if ((v109 & 0x7fe0000) == (v106 & 0xfffe0000)) {
                            v110 = (void *)v107->f0x0_64;
                            if (v110 != NULL) {
                                v111 = sub_14117c1a0(((struct s_140d64c80_0 *)(((char *)(v110)) + v108 * v107->f0x8_32)), v89);
                                if (v111 != 0) {
                                    v112 = (void *)(v111 + 192);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v112)) & 7) == 0) {
                                        local_518 = *(uint128_t *)(((char *)((void *)v89)) + 112);
                                        sub_144dc3790(&local_518, &local_4f8);
                                        *(uint128_t *)v112 = local_4f8;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (*(int8_t *)(*(uint64_u *)&local_5b8[80] + 5577) >= 0) {
                v113 = (struct s_144634930_69 *)sub_1452a8db0(v1, v89, 0);
                if (v113 != NULL) {
                    if ((int32_t)v113->f0xb224_32 >= 5) {
                        sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(*(uint64_u *)&local_5b8[80]))))), 0xdadb42f, 0, 2000, 5);
                    }
                }
            }
        }
        v114 = *(uint64_u *)&local_550[32] + 4768;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v115 = *(float_u *)v114;
        v116 = (struct s_144634930_72 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
        v117 = sub_141fd3170(v116->f0x10_32, v116->f0x48_32);
        v118 = v117;
        if ((this->f0x9ff_8 & 4) == 0) {
            v119 = (struct s_144634930_73 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
            if ((uint8_t)sub_144ffa820(v119->f0x10_32, v119->f0x48_32) != 0) {
                this->f0x9f8_64 = this->f0x9f8_64 | 0x400000000000000;
            }
        }
        v120 = (struct s_144634930_74 *)sub_145451d80(((void *)(*(uint64_u *)&local_5b8[80])));
        if (v120 != NULL) {
            v118 = (uint8_t)v117 & ((v120->f0x36_8 & 0x20) == 0);
        }
        if (*(uint8_t *)&local_5b8[88] != 0) {
            *(uint8_t *)local_4e8 = 0;
            if (!v91) {
                if ((uint8_t)sub_140b1d620(v89, 0x3007a3e6, local_4e8) != 0 && *(uint8_t *)local_4e8 == 1) {
                    v121 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(*(uint64_u *)&local_5b8[80])));
                    sub_14109b1c0(v121, 118, 0, *(uint32_u *)&g_14a950b88, 5);
                }
            }
        }
        if (v118 != 0) {
            v122 = (struct s_144634930_76 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))));
            if (v122 != NULL) {
                v123 = v122->f0x1a0_32;
                if ((uint8_t)sub_14501bbd0(v123, v122->f0x1f0_8) == 0) {
                    v124 = NULL;
                } else {
                    v125 = v123 & 0x1ffff;
                    if (v125 != 0x1ffff) {
                        v126 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v123 >> 17) & 0x1f) << 3))));
                        if (v126 == NULL) {
                            v124 = NULL;
                        } else {
                            v127 = v126->f0x30_32;
                            v128 = *(uint32_u *)(v126->f0x28_64 + ((uint64_t)v125 << 2));
                            v124 = (struct s_145224ba0_1 *)((((v123 >> 22) ^ ((v128 >> 17) & 0x3ff)) | ((v128 & v127) ^ v127)) == 0 ? v125 * v126->f0x8_32 + v126->f0x0_64 : 0);
                        }
                    } else {
                        v124 = NULL;
                    }
                }
                sub_14013d820(((struct class_1464029b0 *)(local_4e8)), v124, v1);
                if ((uint8_t)sub_141fd3170(*(uint32_u *)&local_4e8[16], *(uint32_u *)&local_4e8[72]) == 0) goto L_b173;
                if ((uint8_t)sub_1413c4920(v122, 0, 0, 1) != 0) goto L_b173;
            }
            v129 = this->f0x7f4_f32;
            if (!(v129 > 0.0f)) {
                v130 = v129;
            } else {
                v131 = v129 - v115;
                this->f0x7f4_f32 = v131;
                v130 = v131;
            }
            if (!(0.0f >= v130)) {
                this->f0x9f4_8 = this->f0x9f4_8 | 4;
                goto L_b221;
            }
            if ((uint8_t)sub_144678b30(this) == 0) {
                this->f0x9f4_8 = this->f0x9f4_8 | 4;
                goto L_b221;
            }
            if (!v91) {
                if ((uint8_t)sub_144e3fa30(v89->f0x9c_32) == 0) {
                    sub_142d4bb30(v1, v89);
                }
            }
            v132 = (struct s_144634930_79 *)sub_140d12720(v1->f0x9c_32);
            if (v132 != NULL) {
                v133 = *(uint32_u *)(*(uint64_u *)&local_5b8[80] + 5616);
                v134 = ((uint64_t)(sub_144f81f90(v132->f0x128_32)));
                if (v133 == 2 && v134 != 0) {
                    v135 = (struct s_144634930_81 *)sub_144f20050(v1->f0x9c_32);
                    if (v135 != NULL) {
                        v136 = v135->f0x340_32;
                        if (v136 != 0x1ffff) {
                            v137 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
                            v138 = v136 & 0x1ffff;
                            v139 = *(uint32_u *)(v137->f0x28_64 + ((uint64_t)v138 << 2));
                            if ((~v139 & v137->f0x30_32) == 0) {
                                if ((v139 & 0x7fe0000) == (v136 & 0xfffe0000)) {
                                    v140 = (void *)v137->f0x0_64;
                                    if (v140 != NULL) {
                                        v141 = (struct s_144634930_83 *)sub_144efaf60(((struct s_140d64c80_0 *)(((char *)(v140)) + v138 * v137->f0x8_32)), v89);
                                        if (v141 != NULL) {
                                            v142 = v141->f0x50_32;
                                            *(uint32_u *)&local_550[8] = v142;
                                            v143 = sub_144fd53c0();
                                            v144 = sub_144dc06d0(v142, (uint32_t)v143);
                                            v145 = v141->f0xb4_32;
                                            *(uint32_u *)&local_5b8[88] = v144;
                                            v146 = sub_144fd53c0();
                                            v147 = sub_144dc06d0(v145, (uint32_t)v146);
                                            v148 = sub_144ffa0e0(*(uint32_u *)&local_550[8], v141->f0xb0_32);
                                            v149 = *(uint32_u *)&local_5b8[88];
                                            if (v149 < 0x13881 || (uint8_t)v148 != 0 || (uint32_t)v147 <= 0x1d4c0) {
                                                v150 = (uint32_t)v147 > 0x1d4c0;
                                                v151 = v149 > 0x13880;
                                                if ((v151 | v150) != 0) {
                                                    if (v151) {
                                                        if (v150) {
                                                            sub_144ffa0a0(v141, local_4e8);
                                                            v152 = *(uint128_t *)local_4e8;
                                                        } else {
                                                            v152 = *(uint128_t *)(((char *)((void *)v141)) + 160);
                                                        }
                                                    } else {
                                                        v152 = *(uint128_t *)(((char *)((void *)v141)) + 16);
                                                    }
                                                } else if ((uint32_t)v147 >= v149) {
                                                    v152 = *(uint128_t *)(((char *)((void *)v141)) + 16);
                                                } else {
                                                    v152 = *(uint128_t *)(((char *)((void *)v141)) + 160);
                                                }
                                                v153 = this->f0x9f8_64;
                                                *(ptr_u *)local_4e8 = v132;
                                                *(ptr_u *)local_288 = local_4e8;
                                                *(ptr_u *)&local_288[8] = (void *)sub_144678c00;
                                                *(uint128_t *)&local_4e8[16] = v152;
                                                *(ptr_u *)&local_288[16] = (void *)sub_1405591b0;
                                                *(ptr_u *)&local_288[24] = (void *)sub_140004380;
                                                *(uint8_t *)&local_4e8[32] = (uint8_t)(v153 >> 58) & 1;
                                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_288)));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (sub_144fdf400(v1->f0x9c_32) == 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                    v154 = this->f0x904_32;
                    if (v154 != 0) {
                        v155 = v154;
                    } else {
                        sub_144678c80(v1, local_550);
                        v156 = *(uint32_u *)&g_14abbef40;
                        this->f0x904_32 = v156;
                        v157 = this;
                        for (;;) {
                            v157 = (struct class_14665a4f0 *)v157->f0x18_64;
                            if (v157 == NULL) {
                                v155 = v156;
                                break;
                            }
                            if ((v157->f0xd0_32 & 0x7ff) == 402) {
                                v157->f0x35d_8 = v157->f0x35d_8 | 8;
                                v155 = v156;
                                break;
                            }
                        }
                    }
                    if ((uint32_t)sub_144dc06c0(v155) > 5000) {
                        v3 = 1;
                        goto L_b269;
                    }
                    this->f0x9f4_8 = this->f0x9f4_8 | 4;
                    goto L_b221;
                }
            }
            if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(*(uint64_u *)&local_55c[4])), 25) == 0) {
                v3 = 1;
                goto L_b269;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v1->f0x9c_32, 25)   == 0) {
                v3 = 1;
                goto L_b269;
            }
            *(uint32_u *)local_4e8 = 1;
            *(uint32_u *)local_288 = 0;
            sub_144678cd0(v1, ((struct s_1404e9720_34 *)(sub_144edcb00(((void * (*)(FD_ANYARGS))sub_145311de0)(this, 25)))), local_288, local_4e8);
            v3 = 1;
            goto L_b269;
        }
    L_b173:
        this->f0x9f4_8 = this->f0x9f4_8 & 0xfb;
        this->f0x904_32 = 0;
        v158 = sub_142109d20(this);
        v159 = (struct s_144634930_77 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
        v160 = sub_140a570b0(v159->f0x10_32, v159->f0x48_32);
        v161 = (struct s_144634930_78 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
        v162 = sub_140b979e0(v161->f0x10_32, v161->f0x48_32);
        v163 = sub_144fd53c0();
        v164 = (uint32_t)sub_144dc06d0((uint32_t)v160, (uint32_t)v163);
        v165 = sub_144dc06d0((uint32_t)v162, (uint32_t)v163);
        v166 = v164 < 0x240c8400;
        if (v166 || (uint32_t)v165 <= 0x240c83ff) {
            v167 = v166 ? v164 : 0;
            v168 = (uint32_t)v165 < 0x240c8400 ? (uint32_t)v165 : 0;
            v169 = f32_fma((float)(int32_t)((uint32_t)v165 > 0x240c83ff ? v167 : (v164 > 0x240c83ff ? v168 : (v167 < v168 ? v167 : v168))), -0.001f, as_f32((uint32_t)v158));
            this->f0x7f4_f32 = v169;
        } else {
            this->f0x7f4_32 = v158;
        }
    L_b221:
        this->f0x800_f32 = v85 + this->f0x800_f32;
        v170 = this->f0x7fc_f32 - v85;
        this->f0x808_f32 = this->f0x808_f32 - v85;
        this->f0x7fc_f32 = v170;
        if (!v91) {
            v171 = (struct s_144634930_86 *)sub_144e58980(v89->f0x9c_32);
            if (v171 == NULL) {
                this->f0x9fc_32 = this->f0x9fc_32 & 0xffefffef;
            } else if ((uint8_t)sub_141bab4e0(v171->f0x9c_32, *(uint32_u *)&g_14a950860) == 0) {
                this->f0x850_32 = *(uint32_u *)&g_14abbef40;
            }
            if ((uint8_t)sub_145268800(v89) != 0) {
                this->f0x8f4_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        if ((uint8_t)sub_140847540(((struct s_1403497a0_43 *)(*(uint64_u *)&local_55c[4]))) != 0) {
            v172 = ((uint64_t)(((char *)(sub_14040c570(v1))) + 20));
            *(uint8_t *)v172 = *(uint8_t *)v172 | 0x10;
        }
        sub_142109db0(this, v1->f0x9c_32, 1);
        sub_141b9c1c0(this, v1->f0x9c_32);
        sub_14086fec0(this, v1);
        sub_1409e4880(this);
        sub_140deaae0(this);
        sub_144678d30(this);
        sub_140ee37a0(*(uint32_u *)(this->f0x10_64 + 156));
        if ((this->f0x9f4_8 & 0x40) != 0) {
            if ((uint8_t)sub_144f474e0(v1->f0x9c_32, 0) == 0) {
                if ((uint8_t)sub_14522d0a0(*(uint32_u *)(*(uint64_u *)local_550 + 156)) == 0) {
                    if (*(uint64_u *)&local_550[16] != 0) {
                        v173 = (struct s_144634930_91 *)sub_144fce000(*(uint32_u *)(*(uint64_u *)&local_550[16] + 20));
                        if (v173 != NULL) {
                            if ((uint8_t)sub_1403f15c0(v173->f0x58_32, v173->f0x88_32) != 0) goto L_b233;
                        }
                    }
                    if (*(uint8_t *)&local_550[24] == 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                    v174 = ((uint64_t)(sub_141097610(v9, ((void *)(v51)))));
                    if (v174 == 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                    v175 = ((struct s_140006c10_32 *)(*(ptr_u *)v174));
                    if (v175 == NULL) {
                        v3 = 1;
                        goto L_b269;
                    }
                    v176 = (struct s_144634930_93 *)sub_144ed0b20(v175->f0xc_32);
                    if (v176 == NULL || (v176->f0x215_8 & 2) == 0) {
                        v3 = 1;
                        goto L_b269;
                    }
                    if ((int32_t)v176->f0x208_32 >= 3) {
                        v3 = 1;
                        goto L_b269;
                    }
                }
            }
        }
    L_b233:
        if (!v91) {
            if ((uint8_t)sub_1416f6750(((struct s_140001440_32 *)(*(uint64_u *)local_550)), v89) != 0) {
                v3 = 1;
                goto L_b269;
            }
        }
        if ((uint8_t)sub_142109e40(this) != 0) {
            v3 = 1;
        } else {
            sub_1407d3f40(this);
            sub_141498710(this);
            sub_14210a010(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd8_32);
            sub_140a321b0(this);
            sub_14210a080(this);
            v177 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_550));
            sub_141911590(this, v177, ((struct s_141911590_2 *)(*(uint64_u *)&local_5b8[80])));
            sub_141058e20(this);
            sub_144678d70(this, v177, v89);
            sub_141088670(this);
            sub_14210a190(this);
            if ((this->f0xd0_32 & 0x1fc0000) != 0x340000) {
                if ((uint8_t)sub_140e5b910(v177, v89) == 0) {
                    sub_1452a2590(((struct s_1452a2590_0 *)(local_288)));
                    if (!v10) {
                        v178 = (struct s_14079c080_0 *)v9->f0x2c0_64;
                        if (v178 != NULL) {
                            if ((uint8_t)sub_14079c080(v178, &local_528) != 0) {
                                local_508 = local_528;
                                sub_145338810(((struct s_1401013c0_1 *)(local_288)), &local_508);
                                goto L_b255;
                            }
                        }
                    }
                    sub_140fc3930(((struct s_1400ff690_0 *)(local_288)), ((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(this)))))));
                L_b255:
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_288))) != 0) {
                        *(uint32_u *)&local_288[144] = 0x70f9c66a;
                        sub_140908a10(((struct s_140908a10_0 *)(local_4e8)), 0, 87, 2000, ((uint64_t)(local_288)), 1, 1);
                        sub_1452a2530(v177, ((char *)((void *)this)) + 2380, ((struct s_1401013c0_1 *)(local_4e8)), 1);
                        sub_1452a2430(local_360);
                    }
                    sub_1452a2430(local_100);
                } else if ((int32_t)this->f0x94c_32 >= 0) {
                    sub_14541a710(v177->f0x9c_32, ((char *)((void *)this)) + 2380, 0);
                }
            }
            v179 = sub_144e6ea40(v177->f0x9c_32);
            if (v179 != 0) {
                v180 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v179)));
                *(uint8_t *)local_4e8 = 1;
                sub_140264ac0(v180, 0x257cc837, local_4e8, 0x8000);
            }
            sub_14210a3c0(this);
            sub_1446790f0(this);
            sub_14210a500(this);
            sub_141db0ed0(this);
            sub_144679130(this);
            if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
                v181 = *(uint64_u *)&local_5b8[80] + 5588;
                *(uint8_t *)v181 = *(uint8_t *)v181 & 0xf7;
            }
            v182 = this->f0xa58_32;
            if (v182 == 0x1ffff) {
                sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                v3 = 0;
            } else {
                v183 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v184 = v182 & 0x1ffff;
                v185 = *(uint32_u *)(v183->f0x28_64 + ((uint64_t)v184 << 2));
                if ((~v185 & v183->f0x30_32) != 0) {
                    sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                    v3 = 0;
                } else {
                    v186 = v185 & 0x7fe0000;
                    if (v186 != (v182 & 0xfffe0000)) {
                        sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                        v3 = 0;
                    } else {
                        v187 = v183->f0x0_64;
                        if (v187 == 0) {
                            sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                            v3 = 0;
                        } else {
                            v188 = v187 + v184 * v183->f0x8_32;
                            if (v188 == ((uint64_t)(sub_1403d56d0(v177, 0, ((uint64_t)v186 & 0xffffffffffffff00) | 1)))) {
                                sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                                v3 = 0;
                            } else {
                                this->f0xa58_32 = 0x1ffff;
                                sub_144679ba0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                                v3 = 0;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v189 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(this))))) + 72);
        v190 = (struct s_144634930_49 *)sub_144f200a0(v189);
        if (v190 == NULL) {
            v3 = 1;
        } else if ((uint8_t)sub_144e52850(v190->f0x9c_32) == 0) {
            v3 = 1;
        } else {
            sub_1414029f0(v1, 97, v190);
            v3 = 1;
        }
    }
L_b269:
    sub_14030c370(((struct s_14030c370_0 *)(local_e0)));
    sub_144ecf9b0();
    return v3;
}
