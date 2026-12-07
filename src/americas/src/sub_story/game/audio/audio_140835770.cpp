#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040860.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/physics/physics_140165c60.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_14033e660.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_14037bd10.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_14049ba50.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_140da5720.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_1413c8f30.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/scene/scene_1415a0680.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/audio/audio_1420ce050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eac00.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/audio/audio_1443d0790.h"
#include "americas/src/sub_story/game/audio/audio_144533010.h"
#include "americas/src/sub_story/game/audio/audio_1445349d0.h"
#include "americas/src/sub_story/game/audio/audio_144534a40.h"
#include "americas/src/sub_story/game/audio/audio_144549410.h"
#include "americas/src/sub_story/game/audio/audio_144549540.h"
#include "americas/src/sub_story/game/audio/audio_1445496c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1445496f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144549780.h"
#include "americas/src/sub_story/game/audio/audio_144acf390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cb20.h"
#include "americas/src/sub_story/game/script/script_14506cb70.h"
#include "americas/src/sub_story/game/script/script_14506cbf0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/script/script_1451730d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b2420.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f50.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/physics/physics_1453f6060.h"
#include "americas/src/sub_story/game/physics/physics_1453f6150.h"
#include "americas/src/sub_story/game/physics/physics_1453f6180.h"
#include "americas/src/sub_story/game/physics/physics_1453f6190.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/system/system_1453f62d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6320.h"
#include "americas/src/sub_story/game/scene/scene_1453f6370.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456db100.h"
#include "americas/src/sub_story/game/frontend/frontend_1456db160.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456db270.h"
#include "americas/src/sub_story/game/audio/audio_1456db2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db3d0.h"
#include "americas/src/sub_story/game/audio/audio_1456db4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db630.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db740.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db770.h"
#include "americas/src/sub_story/game/scene/scene_1456db8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dbae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dbc90.h"
#include "americas/src/sub_story/game/audio/audio_1456dbd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc310.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc5f0.h"
#include "americas/src/sub_story/game/peds/peds_1457ede60.h"
#include "americas/src/sub_story/game/task/ai_145892f30.h"

uint64_t class_14662ba70::vf2()
{
    uint32_t v1, v20;
    uint64_t v2, v3, v5, v6, v7, v15, v16;
    int32_t v4;
    struct s_140835770_34 *v8;
    struct s_140835770_32 *v9, *v17;
    int16_t v10;
    uint128_t v11, v19;
    float v12;
    void *v13, *v14, *v21;
    uint8_t v18;
    uint64_t local_58;
    uint8_t local_50[20];

    sub_140835c30(this);
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = sub_145123cb0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && this->f0x180_8 == 1), 0)) {
        sub_1404f0b00(54, ((void *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))));
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x3c3e8100, 0.0f);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xab3ba483, 0.0f);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xc3ed6872, 0.0f);
        v2 = (uint32_t)v2;
    }
    this->f0x180_8 = v2;
    v3 = sub_144ec3460(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 20);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
        *(uint32_u *)&local_50[16] = 0;
        if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_50)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 208)) != 0) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)local_50)), *(uint32_u *)&local_50[12], ((struct s_140196350_32 *)(&local_58)), (uint32_t)v3);
            if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_58)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                sub_1456db160(((struct s_140835770_34 *)(this->f0x68_64)), local_58);
                if ((uint32_t)v3 != 0x41d6f794) {
                    sub_1404f0ad0(54, ((struct s_14003d350_38 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), -1.0f);
                }
            }
        }
        sub_14004b3f0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 20, 0);
    }
    v4 = this->f0x78_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = (int64_t)v4 << 3;
        v7 = 0;
        v5 = 0;
        do {
            v8 = ((struct s_140835770_34 *)(*(ptr_u *)(((char *)((void *)this)) + v7 + 104)));
            sub_1408362a0(v8);
            v7 = v7 + 8;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v8->f0x18_32 != 3));
        } while (v6 != v7);
    }
    v9 = (struct s_140835770_32 *)this->f0x40_64;
    v10 = v9->f0xa2_16;
    if (v10 != 0xffff) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v10, 0xc3ed6872,   &v11);
        v12 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        sub_1450467d0(v9, 0xc3ed6872, ~insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32));
    }
    v13 = ((char *)((void *)this)) + 320;
    v14 = ((char *)((void *)this)) + 368;
    v15 = *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 128);
    v16 = this->vt->vf6(this);
    sub_140835e70(((struct class_1465fb480 *)(this->f0x40_64)), (uint32_t)v16, v15, ((struct s_140837590_37 *)(v14)), ((uint64_t)(v13)));
    sub_140835a40(((struct class_1465fb480 *)(this->f0x40_64)));
    sub_140837b60(this, __noarg);
    v17 = (struct s_140835770_32 *)this->f0x40_64;
    if ((v17->f0x120_8 & 1) != 0) {
        v18 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v17,   &v19);
        v18 = 1600.0f > as_f32((uint32_t)v19);
        v17 = (struct s_140835770_32 *)this->f0x40_64;
    }
    v20 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v18);
    v21 = (void *)sub_1452cda10(v17);
    return VCALL(v21, 7)(v21, 4, v20);
}

uint64_t sub_140835a30(void)
{
    return 0x1324c9da;
}

void sub_140835a40(struct s_140835a40_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1->f0x33c_32 == 5), 0)) {
        v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e790)), a1->f0x5dc_32);
        sub_14018e4d0(((struct s_1400016d0_33 *)(sub_144da3240(a1))), v1); return;
    }
    return;
}

void class_146629d10::vf7(uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;
    struct s_1450d96b0_0 *v8;

    if (__builtin_expect(!!(a2 > 19), 1)) {
        return;
    }
    v1 = this->f0x128_32;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if ((uint8_t)a3 != 0) {
        this->f0x128_32 = v1 | v2;
        if ((v1 & v2) != 0) {
            return;
        }
    } else {
        this->f0x128_32 = ~v2 & v1;
        if ((v1 & v2) == 0) {
            return;
        }
    }
    v3 = (uint64_t)a2 << 5;
    v4 = *(uint32_u *)(g_149e2cc54 + v3);
    if (v4 != 0) {
        v5 = *(ptr_u *)(g_149e2cc58 + v3);
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            sub_140835b70(this, *(uint32_u *)(((char *)(v5)) + v7), a3);
            a3 = (uint32_t)a3;
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v8 = (struct s_1450d96b0_0 *)this->f0x110_64;
    if (((a2 == 0) & (v8 != NULL)) != 0) {
        ((struct class_1465fb190 *)(v8))->sub_1450d96b0((uint8_t)a3); return;
    }
    return;
}

struct s_140835bc0_0 *sub_140835b70(struct s_144dd9c90_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140835bc0_0 *v1;

    v1 = (struct s_140835bc0_0 *)sub_144dd9c90(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    if (a3 == 0) {
        return ((struct s_1400b2010_0 *)(sub_140835bc0(v1)));
    }
    return ((struct s_1400b2010_0 *)(sub_1452cda60(v1, a1, 0, 1)));
}

uint64_t sub_140835bc0(struct s_140835bc0_0 *a1)
{
    struct s_140835bc0_32 *v1;
    int8_t v2;
    uint8_t v3;
    uint16_t v4;
    struct s_140835bc0_33 *v5;
    struct s_140260620_0 *v6;
    uint32_t v7;

    v1 = (struct s_140835bc0_32 *)a1->f0x8_64;
    if ((v1->f0x4_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x1d_8;
    if (v2 < 1) {
        v1 = (struct s_140835bc0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v2);
    } else {
        v3 = v2 - 1;
        a1->f0x1d_8 = v3;
        v1 = (struct s_140835bc0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    }
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v4 = a1->f0x1e_16;
    if (((uint8_t)v4 & 0x20) != 0) {
        v1 = (struct s_140835bc0_32 *)(uint64_t)v4;
    } else {
        a1->f0x1e_16 = v4 & 0xfedc;
        v5 = (struct s_140835bc0_33 *)a1->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_140260620_0 *)v5->f0x48_64;
            return sub_140260620(v6, ((struct s_1401a26c0_32 *)(sub_1452cda10(((void *)(v5->f0x40_64))))));
        }
        v7 = (uint32_t)v4 & 0xfed0;
        a1->f0x1e_16 = v7;
        v1 = (struct s_140835bc0_32 *)(uint64_t)v7;
    }
    return (uint64_t)v1;
}

void sub_140835c30(struct class_14662ba70 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v14, v21;
    struct s_140835c30_34 *v2;
    struct s_140835c30_32 *v3;
    int32_t v7, v9, v15, v20;
    struct s_140835c30_36 *v8;
    float v11, v16;
    bool v12;
    uint128_t v13, v17, v18;
    struct s_140835c30_38 *v19;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140835c30_34 *)sub_1450572a0(v1);
    v3 = (struct s_140835c30_32 *)a1->f0x40_64;
    if ((v3->f0x120_8 & 1) != 0) {
        v4 = (uint8_t)(*(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(v3, 0)   + 250) - 9) < 3;
    } else {
        v4 = 0;
    }
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = (int32_t)v2->f0xec_32 > 1;
    }
    if ((v5 & v4) != 0) {
        v6 = a1->f0x78_32;
        if (v6 != 1) {
            v7 = v6;
        } else {
            v8 = (struct s_140835c30_36 *)sub_1445496f0();
            if (v8 == NULL) {
                v7 = a1->f0x78_32;
            } else {
                ((struct class_14662bb90 *)((struct class_14662bb90 *)v8))->ctor_2(a1, 1);
                sub_141626b80(((struct s_141626b80_0 *)(v8)));
                if ((uint8_t)sub_1413c8f30(((struct s_140835770_34 *)(v8))) == 0) {
                    VCALL(v8, 0)(v8, 1);
                    v7 = a1->f0x78_32;
                } else {
                    v9 = a1->f0x78_32;
                    v10 = v9 + 1;
                    a1->f0x78_32 = v10;
                    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 3) + 104) = v8;
                    v7 = v10;
                }
            }
        }
        if (v7 < 2) {
            return;
        }
        sub_144549780(((struct s_140835770_34 *)(a1->f0x68_64)), 0);
        sub_144549780(((struct s_140835770_34 *)(a1->f0x70_64)), 1);
        v11 = *(float_u *)(a1->f0x68_64 + 1348);
        v12 = f32_unordered(v11, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v11, 0.0f) || v12), 0)) {
            v13 = 0;
        } else {
            local_1c = 0xffffffff;
            v14 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            sub_14083eb30(v14, &local_1c, local_20);
            v15 = local_1c;
            if (v15 >= 0) {
                if (*(uint8_t *)(v2->f0xf0_64 + (int64_t)v15 * 288 + 148) != 0) {
                    v13 = 0x3f800000;
                    goto L_b24;
                }
            }
            v16 = *(float_u *)(a1->f0x68_64 + 576) - *(float_u *)(a1->f0x70_64 + 576);
            v17 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e7c8)), insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v16)), 0, 32));
        }
    L_b24:
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 128, v13, *(uint32_u *)&g_14abbef40,   &v18);
        *(uint32_u *)(a1->f0x70_64 + 568) = v18;
    } else {
        if (a1->f0x78_32 != 2) {
            return;
        }
        sub_144549780(((struct s_140835770_34 *)(a1->f0x68_64)), 0);
        sub_144549780(((struct s_140835770_34 *)(a1->f0x70_64)), 2);
        v19 = (struct s_140835c30_38 *)a1->f0x70_64;
        if ((uint8_t)sub_140da5770(v19) != 0) {
            VCALL(v19, 0)(v19, 1);
            v20 = a1->f0x78_32;
            v21 = v20 - 1;
            if (v20 >= 3) {
                memmove(((char *)((void *)a1)) + 112, ((char *)((void *)a1)) + 120, (uint64_t)(uint32_t)(v20 - 2) << 3);
            }
            a1->f0x78_32 = v21;
        }
    }
    return;
}

uint64_t sub_140835e70(struct s_140835e70_0 *a1, uint32_t a2, uint64_t a3, struct s_144da31b0_0 *a4, uint64_t a5)
{
    struct s_140835e70_32 *v1;
    struct s_140835e70_33 *v2;
    uint64_t v3, v10, v11, v19, v21;
    uint8_t v4;
    uint32_t v5, v8;
    bool v6, v9;
    void *v7, *v13, *v14, *v15, *v16, *v17, *v18, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    float v12;
    struct s_140835e70_35 *v20;
    struct s_140835e70_36 *v31;
    uint8_t local_418[772];
    uint8_t local_9e[29];

    v1 = (struct s_140835e70_32 *)a1->f0xb0_64;
    v2 = (struct s_140835e70_33 *)a5;
    v3 = sub_144eb3780(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_140836240(((void *)(v3 + 64)));
    }
    v5 = *(uint32_u *)&g_14aa31c34 - v2->f0x2c_32;
    v6 = v4 == 0;
    if (v6 || v2->f0x0_32 == 3) {
        if (v4 == 0) {
            if ((uint8_t)sub_1453f5f50(v1) != 0) goto L_b8;
        }
        v7 = (void *)sub_144da31b0(a4);
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        if (v2->f0x4_32 == 5) {
            v8 = 0xdc1c69dd;
        } else {
            v8 = (*(uint8_t *)(((char *)(sub_1450572a0(*(uint32_u *)(a1->f0xb0_64 + 156)))) + 128) & 1) != 0 ? (uint32_t)0x3a2c7fd0 : 0x894a7a12;
        }
        v7 = (void *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(a4))), 1, v8);
        v2->f0x0_32 = 3;
        *(v256_u *)(((char *)((void *)v2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x4_32 = v256(0, 0, 0, 0);
        return (uint64_t)v7;
    }
L_b8:
    v9 = v5 > 5000;
    if (((sub_144da31b0(a4) != 0) | v9) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        *(uint8_t *)&local_9e[22] = 0;
        *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
        v10 = sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0xb0_64 + 32))));
        if (__builtin_expect(!!((uint32_t)v10 == -1), 0)) {
            v11 = 1;
        } else {
            v11 = sub_141024b60((uint32_t)v10);
        }
        *(uint32_u *)&local_418[768] = v11;
        *(uint32_u *)&local_418[676] = a2;
        sub_140203990(a1, a3, ((struct s_1409d8bb0_32 *)(a4)), local_418);
        sub_144de1380(local_9e);
    }
    v7 = (void *)sub_144da31b0(a4);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return (uint64_t)v7;
    }
    if (v6) {
        v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
        sinf(v12 * 0.003141593f);
        sinf(v12 * 0.0015707965f);
        v13 = (void *)sub_144da31b0(a4);
        v14 = *(ptr_u *)v13;
        VTCALL(v14, 3)(v13, 0x40f57733, v14);
        v15 = (void *)sub_144da31b0(a4);
        v16 = *(ptr_u *)v15;
        VTCALL(v16, 3)(v15, 0x6607b316, v16);
        v17 = (void *)sub_144da31b0(a4);
        v18 = *(ptr_u *)v17;
        VTCALL(v18, 3)(v17, 0x544d1c10, v18);
        v19 = sub_144da31b0(a4);
        v20 = ((struct s_140014c60_34 *)(*(ptr_u *)v19));
        v21 = 0x315e609e;
    } else {
        v22 = *(ptr_u *)v7;
        VTCALL(v22, 3)(v7, 0x40f57733, v22);
        v23 = (void *)sub_144da31b0(a4);
        v24 = *(ptr_u *)v23;
        VTCALL(v24, 3)(v23, 0x6607b316, v24);
        v25 = (void *)sub_144da31b0(a4);
        v26 = *(ptr_u *)v25;
        VTCALL(v26, 3)(v25, 0x544d1c10, v26);
        v27 = (void *)sub_144da31b0(a4);
        v28 = *(ptr_u *)v27;
        VTCALL(v28, 3)(v27, 0x315e609e, v28);
        v29 = (void *)sub_144da31b0(a4);
        v30 = *(ptr_u *)v29;
        VTCALL(v30, 3)(v29, 0x2b099f7a, v30);
        v19 = sub_144da31b0(a4);
        v20 = ((struct s_140014c60_34 *)(*(ptr_u *)v19));
        v21 = 0xabf72167;
    }
    v7 = (void *)((fn_t)v20->f0x18_64)(v19, v21, v20);
    if (v5 < 5001) {
        return (uint64_t)v7;
    }
    v31 = (struct s_140835e70_36 *)sub_144da31b0(a4);
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0) + v31->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 2000;
    v7 = (void *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(a4))), 1, 0x894a7a12);
    return (uint64_t)v7;
}

int8_t sub_140836240(void *a1)
{
    int8_t v1;
    uint32_t v2, v3, v6;
    struct s_140836240_32 *v4;
    uint64_t v5;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 1) == 0), 1)) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + 2);
    if (v1 < 0) {
        return 0;
    }
    v2 = (uint32_t)(uint8_t)v1 + 1;
    v3 = 0;
    do {
        v4 = (struct s_140836240_32 *)sub_144db6390(a1, v3);
        if (v4 != NULL) {
            v5 = sub_144da28f0(v4->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return 0;
}

void sub_1408362a0(struct s_1408362a0_0 *a1)
{
    uint32_t v1, v19, v22;
    float v2, v3, v4;
    void *v5, *v11, *v20, *v23;
    uint64_t v6, v12, v17, v18;
    v256_t v7, v13;
    uint128_t v8, v9, v10, v14, v15, v16, v21, v25;
    struct s_1408362a0_33 *v24;
    uint8_t local_68[64];

    if (a1->f0x264_32 == 2) {
        return;
    }
    sub_140836670(a1);
    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 828);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (__builtin_expect(!!(v1 != 5), 0)) {
            if (v1 != 1) {
                if (v1 != 2) {
                    return;
                }
                sub_144549410(a1);
            } else {
                sub_144549540(a1);
            }
        } else {
            sub_140840df0(((struct s_140840df0_0 *)(a1)));
        }
    } else {
        sub_14083d260(a1);
    }
    v2 = a1->f0x220_f32;
    v3 = *(float_u *)&g_14abbef4c * 0.1f;
    if (__builtin_expect(!!(!(a1->f0x21c_f32 > 0.0f)), 1)) {
        v4 = f32_max_x86(0.0f, v2 - v3);
    } else {
        v4 = f32_min_x86(1.0f, v3 + v2);
    }
    a1->f0x220_f32 = v4;
    v5 = ((char *)((void *)a1)) + 640;
    v6 = sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
    v7 = *(v256_u *)(v6 + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(v6 + 80);
    *(v256_u *)local_68 = v7;
    v8 = *(uint128_t *)(v6 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
    ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(v5, local_68, a1->f0x2e0_32,   &v10);
    a1->f0x478_32 = v10;
    v11 = ((char *)((void *)a1)) + 752;
    v12 = sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
    v13 = *(v256_u *)(v12 + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(v12 + 80);
    *(v256_u *)local_68 = v13;
    v14 = *(uint128_t *)(v12 + 112);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(v11, local_68, a1->f0x350_32,   &v16);
    a1->f0x47c_32 = v16;
    sub_1408370d0(a1);
    sub_1408381b0(a1);
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 828) == 3) {
        sub_140836e30(a1);
        sub_1408367c0(a1);
    }
    if (a1->f0x18_32 != 3) {
        if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))))), 6) != 0) {
            ((void (*)(FD_ANYARGS))sub_140837590)(a1, 6);
        }
        if ((uint8_t)sub_140836c60(a1) != 0) {
            sub_14083b2f0(a1);
            if (__builtin_expect(!!((uint8_t)sub_140836630(((struct s_140836630_0 *)(a1))) == 0), 0)) {
                if (a1->f0x18_32 == 0) {
                    v17 = 0;
                } else {
                    v17 = (uint32_t)sub_14083f9f0();
                }
                sub_140842eb0(a1, v17);
            }
            if ((uint8_t)sub_140836630(((struct s_140836630_0 *)(a1))) != 0) {
                if (__builtin_expect(!!(a1->f0x26a_8 == 0), 0)) {
                    if ((uint8_t)sub_140840240(a1) != 0) {
                        sub_140840600(a1);
                    }
                }
                sub_140838920(a1);
            }
        }
        if (a1->f0x18_32 != 3) {
            sub_140836ad0(a1);
        }
    }
    v18 = sub_1408366c0(a1);
    v19 = *(uint32_u *)&g_14aa31a7c;
    v20 = ((char *)((void *)a1)) + 964;
    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
        v21 = (uint128_t)(uint32_t)-(int32_t)(0.0f == a1->f0x21c_f32) & (uint128_t)a1->f0x240_32;
    } else {
        v21 = 0;
    }
    sub_145123bd0(((struct s_140223560_0 *)(v20)), v21, v19);
    v22 = *(uint32_u *)&g_14aa31a7c;
    v23 = ((char *)((void *)a1)) + 1044;
    v24 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (__builtin_expect(!!((int8_t)v24->f0x680_8 < 0), 1)) {
        v25 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v24->f0x5dc_f32) & 0x3f800000;
    } else {
        v25 = 0;
    }
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(v23)), v25, v22);
    if ((uint8_t)sub_1453f5f50(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))))))) != 0) {
        a1->f0x4b3_8 = 1;
        a1->f0x494_32 = *(uint32_u *)&g_14aa31a7c;
    }
    a1->f0x244_32 = 0;
    a1->f0x23c_32 = a1->f0x240_32;
    sub_1408368f0(a1); return;
}

int8_t sub_140836630(struct s_140836630_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x538_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 1280)));
        v2 = v3 != 0;
    }
    return v2;
}

void sub_140836670(struct s_140836670_0 *a1)
{
    uint64_t v1;

    sub_140836730(a1);
    if (__builtin_expect(!!(*(uint8_t *)&g_149e2fec9 == 1 && (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0x538_32 != 2);
    }
    sub_1408369a0(a1, v1); return;
}

int8_t sub_1408366c0(struct s_1408366c0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_10;

    if (a1->f0x18_32 == 0) {
        v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1124)));
        if (v1 != 0) {
            if (a1->f0x4b5_8 == 1) {
                if (a1->f0x248_f32 > 0.0f) {
                    return 1;
                }
            }
        }
    }
    local_10 = a1->f0x454_64;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    return v2 != 0;
}

void sub_140836730(struct s_140836730_0 *a1)
{
    void *v1, *v5, *v6;
    struct s_140836730_32 *v2;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x550_32 != 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 4);
    v2 = ((struct s_140836730_32 *)(*(ptr_u *)(((char *)(v1)) + 1256)));
    if (v2 == NULL) {
        a1->f0x550_32 = 1;
        return;
    }
    v3 = (uint32_t)sub_1451ab760(((struct class_1465f4550 *)(v2->f0x10_64)), *(uint32_u *)(((char *)(v1)) + 1224));
    if (v3 != 0) {
        if (v3 == 1) {
            return;
        }
    } else {
        v4 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 516);
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            v6 = (void *)(v4 + 532);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
        }
    }
    a1->f0x550_32 = 1;
    return;
}

void sub_1408367c0(struct s_1408367c0_0 *a1)
{
    uint32_t v1;
    float v2, v3, v4;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v2 = as_f32((uint32_t)sub_140836870(v1));
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        a1->f0x4a8_f32 = f32_min_x86(1.0f, v2 * 0.5f) * 0.5f;
        v3 = f32_min_x86(1.0f, v2 + v2) * 150.0f;
    } else {
        v4 = *(float_u *)&g_14abbef4c;
        a1->f0x4a8_f32 = f32_max_x86(0.0f, a1->f0x4a8_f32 - v4);
        v3 = f32_max_x86(0.0f, f32_fma(v4, -10.0f, (float)(int32_t)a1->f0x258_32));
    }
    a1->f0x258_32 = f32_to_i32_trunc(v3);
    return;
}

float sub_140836870(uint32_t a1)
{
    uint64_t v1;
    struct s_140836870_32 *v2;
    uint32_t v3;

    v1 = sub_1408368c0(((void *)(sub_14506c3d0(a1))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140836870_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1 + 104)));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_14083c1e0(v2->f0x58_32, v2->f0x7f_8) * 0.001f);
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

uint64_t sub_1408368c0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x8bfc556c)));
}

void sub_1408368f0(struct s_1408368f0_0 *a1)
{
    struct s_1408368f0_33 *v1;
    struct s_1408368f0_34 *v2;
    int64_t v3;
    uint8_t local_28[24];

    v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (__builtin_expect(!!(v1->f0x33c_32 == 3 && (v1->f0x120_8 & 1) != 0), 0)) {
        v2 = (struct s_1408368f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
        if (v2 != NULL) {
            sub_145272b00(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_28);
            v3 = sub_14083b280(local_28);
            sub_145020b00(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)v3); return;
        }
    }
    return;
}

void sub_1408369a0(struct s_1408369a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v7, v10;
    struct s_1408369a0_34 *v3;
    void *v5, *v8, *v9;
    struct s_1408369a0_35 *v6;

    v1 = a1->f0x550_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1 != 1) {
            return;
        }
        v2 = (int32_t)a1->f0x538_32;
        v3 = ((struct s_1408369a0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 4) + 1256)));
        if (v3 == NULL) {
            v4 = 3;
        } else {
            v5 = ((char *)((void *)a1)) + 1248;
            v6 = (struct s_1408369a0_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + (v2 << 3) + 1312)));
            if (v6 != NULL) {
                v6->f0x204_8 = v6->f0x204_8 & 0xfd;
                sub_1443d0790(v6->f0x200_16, ((struct s_140018380_32 *)(v3->f0x10_64)));
                v2 = (int32_t)a1->f0x538_32;
            }
            sub_1408925f0(((char *)(v5)) + (v2 << 4) + 8);
            v4 = 3;
        }
    } else {
        if (v1 != 3) {
            return;
        }
        v7 = (int64_t)(int32_t)a1->f0x538_32 << 4;
        v8 = ((char *)((void *)a1)) + v7;
        if (*(uint32_u *)(((char *)(v8)) + 1216) < 2) {
            return;
        }
        if (*(uint64_u *)(((char *)(v8)) + 1256) != 0) {
            return;
        }
        v9 = ((char *)((void *)a1)) + 1248;
        v10 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e2ced0)), *(uint32_u *)(((char *)((void *)a1)) + 1212 + v7 + 12), 0x7d27b1e8, 0, ((uint32_t)*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) * 3)));
        *(uint64_u *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x538_32 << 4) + 8) = v10;
        if (v10 == 0) {
            return;
        }
        v4 = 0;
    }
    a1->f0x550_32 = v4;
    return;
}

void sub_140836ad0(struct s_140836ad0_0 *a1)
{
    struct s_140836ad0_33 *v1;
    struct s_140836ad0_34 *v2;
    struct s_140836ad0_32 *v3;
    struct s_140836ad0_36 *v4;
    uint32_t v5, v9;
    struct s_140836ad0_38 *v6;
    uint8_t v7;
    struct s_140836ad0_39 *v8;
    uint128_t v10;
    float v11, v12, v13;

    v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v2 = (struct s_140836ad0_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xd6a5c34b);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140836ad0_32 *)a1->f0x10_64;
    v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v3->f0x48_64 + 16)));
    v5 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(v3->f0x40_64))) + 156);
    v6 = (struct s_140836ad0_38 *)sub_1450572a0(v5);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v8 = (struct s_140836ad0_39 *)v6->f0xf0_64;
        v7 = 0.45f > as_f32((uint32_t)sub_14519bf00(v8->f0x34_32, v8->f0x70_32));
    }
    if (v4->f0xcc_8 != 2) {
        return;
    }
    v9 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v9 != 1), 0)) {
        if (v9 != 0) {
            v10 = 0xc0000000;
            v11 = *(float_u *)&g_14abbef4c;
        } else if (((v7 ^ 1) | !(0.4f > a1->f0x218_f32)) == 0) {
            if (!(0.3f > *(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1508))) {
                v10 = 0x40000000;
                v11 = *(float_u *)&g_14abbef4c;
            } else {
                a1->f0x1e8_32 = 1;
                v10 = 0xc0000000;
                v11 = *(float_u *)&g_14abbef4c;
            }
        } else {
            v10 = 0x40000000;
            v11 = *(float_u *)&g_14abbef4c;
        }
    } else if (!(*(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1508) > 0.31f)) {
        v10 = 0xc0000000;
        v11 = *(float_u *)&g_14abbef4c;
    } else if ((int8_t)a1->f0x260_8 > 0) {
        a1->f0x1e8_32 = 0;
        v10 = 0x40000000;
        v11 = *(float_u *)&g_14abbef4c;
    } else {
        v10 = 0xc0000000;
        v11 = *(float_u *)&g_14abbef4c;
    }
    v12 = f32_fma(v11, as_f32((uint32_t)v10), a1->f0x48c_f32);
    v13 = as_f32((uint32_t)(~insert128(v10, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
    a1->f0x48c_f32 = v13;
    a1->f0x234_f32 = v13;
    v2->f0x134_f32 = 1.0f - v13;
    return;
}

int8_t sub_140836c60(struct s_140836c60_0 *a1)
{
    struct s_140836c60_35 *v1, *v4;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140836c60_35 *)sub_140836df0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 200));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!(a1->f0xe0_64 == 0), 0)) {
            v1 = (struct s_140836c60_35 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
            a1->f0xe0_64 = (uint64_t)v1;
            if (v1 != NULL && (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) != 0) {
                if (a1->f0x1c8_64 == 0) {
                    v1 = (struct s_140836c60_35 *)sub_1456db2e0(v1, 0);
                    a1->f0x1c8_64 = (uint64_t)v1;
                }
            }
        }
        if (a1->f0xe8_64 != 0) {
        L_b2:
            if (a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0) {
                v2 = a1->f0x118_64 != 0;
            } else {
                v2 = 1;
            }
            return v2;
        }
        v1 = (struct s_140836c60_35 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
        a1->f0xe8_64 = (uint64_t)v1;
        if (v1 == NULL || (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) == 0 || a1->f0x1d0_64 != 0) {
            if (a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0) {
                v2 = a1->f0x118_64 != 0;
            } else {
                v2 = 1;
            }
            return v2;
        }
        v3 = 0;
    } else {
        if (a1->f0x118_64 != 0) {
            if (a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0) {
                v2 = a1->f0x118_64 != 0;
            } else {
                v2 = 1;
            }
            return v2;
        }
        ((int8_t (*)(FD_ANYARGS))sub_140838910)(((char *)((void *)a1)) + 240, v1, &g_14aa36878,   &v1);
        v4 = (struct s_140836c60_35 *)a1->f0x118_64;
        if (v4 == NULL) {
            if (a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0) {
                v2 = a1->f0x118_64 != 0;
            } else {
                v2 = 1;
            }
            return v2;
        }
        v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        if ((v1->f0x120_8 & 1) == 0) {
            if (a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0) {
                v2 = a1->f0x118_64 != 0;
            } else {
                v2 = 1;
            }
            return v2;
        }
        if (a1->f0x1c8_64 == 0) {
            v1 = (struct s_140836c60_35 *)sub_1456db2e0(v4, 0);
            a1->f0x1c8_64 = (uint64_t)v1;
        }
        if (a1->f0x1d0_64 != 0) goto L_b2;
        v1 = (struct s_140836c60_35 *)a1->f0x118_64;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_140836c60_35 *)sub_1456db2e0(v1, v3);
    a1->f0x1d0_64 = (uint64_t)v1;
    goto L_b2;
}

uint64_t sub_140836df0(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)((uint32_t)a1)), &local_1c);
    return ((uint64_t)(sub_144dd3550(v1, local_1c, 13)));
}

void sub_140836e30(struct s_140836e30_0 *a1)
{
    struct s_140836e30_32 *v1;
    float v2, v12, v14, v15, v16, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31;
    bool v3, v13, v17;
    struct s_140836e30_33 *v4, *v6, *v11;
    struct s_140836e30_34 *v5;
    struct s_140836e30_35 *v7;
    uint32_t v8, v9;
    uint8_t v10;
    uint128_t v23, v24, v32, v33;

    v1 = (struct s_140836e30_32 *)a1->f0x10_64;
    v2 = v1->f0x178_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        return;
    }
    v4 = (struct s_140836e30_33 *)v1->f0x40_64;
    v5 = (struct s_140836e30_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4, 0.0))), 0x975ac445);
    v6 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v7 = (struct s_140836e30_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v6, 44)(v6))), 0x3bc4fb4);
    if (v7 != NULL) {
        v8 = v7->f0x78_32;
        v9 = v7->f0x7c_32;
        v10 = *(uint32_u *)&g_14abbef40 - (v8 > v9 ? v8 : v9) > 2000;
    } else {
        v10 = 0;
    }
    v11 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v12 = v11->f0x5e4_f32;
    v13 = (v11->f0x120_8 & 1) != 0;
    if (v13) {
        v14 = 0.8f;
    } else {
        v14 = 0.7f;
    }
    if (__builtin_expect(!!(v12 > v14), 0)) {
        v15 = a1->f0x240_f32;
        if (v15 > 0.75f && v5 != NULL) {
            v16 = a1->f0x218_f32;
            v17 = f32_unordered(v16, 1.0f);
            if (!f32_lessgreater(v16, 1.0f) && !v17 && (v18 = v5->f0x38cc_f32, ((v10 ^ 1) | (f32_lessgreater(v18, 1.0f) | f32_unordered(v18, 1.0f))) == 0)) {
                v19 = a1->f0x46c_f32;
                v20 = f32_fma(v19, -0.39f, 0.39999998f);
                if (!v13) {
                    v20 = v20 * 10.0f;
                }
                v21 = v11->f0x184_f32;
                if (f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > v20) {
                    v22 = *(float_u *)&g_14abbef4c;
                    v23 = (uint128_t)as_u32(f32_fma(v22, -0.5f, v19));
                    v24 = insert128(0xbe4cccd0, as_u32(f32_fma(v22, -0.20000005f, a1->f0x470_f32)), 0, 32);
                    goto L_b9;
                }
                v26 = *(float_u *)&g_14abbef4c;
                v25 = a1->f0x470_f32;
                v27 = v26 * 0.20000005f;
                if (__builtin_expect(!!(!(1.0f > v15)), 0)) {
                    if (v13) {
                        v28 = 30.0f;
                    } else {
                        v28 = 60.0f;
                    }
                    v24 = (uint128_t)as_u32(v25 - v27 / v28);
                } else {
                    if (v13) {
                        v29 = 15.0f;
                    } else {
                        v29 = 30.0f;
                    }
                    v24 = (uint128_t)as_u32(v27 / v29 + v25);
                }
                if (!(v15 >= 0.98f)) {
                    v23 = (uint128_t)as_u32(v19);
                    goto L_b9;
                }
                if (v13) {
                    v30 = 0.1f;
                } else {
                    v30 = 0.2f;
                }
                v23 = (uint128_t)as_u32(f32_fma(v30, v26, v19));
                goto L_b9;
            }
        }
    }
    v31 = *(float_u *)&g_14abbef4c;
    v23 = insert128(0xbf000000, as_u32(f32_fma(v31, -0.5f, a1->f0x46c_f32)), 0, 32);
    v24 = insert128(0xbe4cccd0, as_u32(f32_fma(v31, -0.20000005f, a1->f0x470_f32)), 0, 32);
L_b9:
    v32 = v_shuffle32x4(v23, v24, -1, 4, -1, -1);
    v33 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(0, v23, 4, 1, 2, 3), v32), v32, v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32), 4, 1, 2, 3));
    a1->f0x46c_64 = v33;
    a1->f0x254_32 = f32_to_i32_trunc(as_f32((uint32_t)v33) * 150.0f);
    return;
}

void sub_1408370d0(struct s_1408370d0_0 *a1)
{
    struct s_1408370d0_32 *v1;
    struct s_1408370d0_33 *v2;
    uint64_t v3, v4, v10, v13, v20, v21, v22, v23;
    struct s_1408370d0_36 *v5;
    bool v6, v12;
    uint8_t v7, v8, v11, v17, v18;
    uint32_t v9, v14, v15, v16;
    uint128_t v19;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (struct s_1408370d0_32 *)a1->f0x10_64;
    v2 = (struct s_1408370d0_33 *)v1->f0x40_64;
    v3 = *(uint64_u *)(v1->f0x48_64 + 16);
    v4 = v2->f0xb0_64 + 156;
    v5 = (struct s_1408370d0_36 *)sub_1450572a0(*(uint32_u *)v4);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v5->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v9 & 4) == 0), 0)) {
            v8 = 0;
        } else {
            v10 = sub_140837540(v5->f0xec_32, ((struct s_1401947f0_32 *)(v5->f0xf0_64)));
            v8 = (uint8_t)v10 ^ 1;
        }
        v7 = (v9 & 8) >> 3;
    }
    v11 = (uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(v2))), 22);
    v12 = v11 != 0;
    if (v12) {
        v13 = 0;
    } else {
        v14 = *(uint32_u *)&g_14abbef40;
        v13 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v14 - (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(*(uint64_u *)(a1->f0x10_64 + 64), 22))), 15) < 500);
    }
    local_58 = v3;
    if (__builtin_expect(!!(!v6 && v5->f0x7c_8 == 1), 0)) {
        v15 = *(uint32_u *)&g_14abbef40 - v5->f0x64_32;
        v8 = v8 & (v15 > 299);
        v7 = (v15 < 300) | v7;
    }
    v16 = a1->f0x18_32;
    v17 = (v11 ^ 1) & v8;
    if (__builtin_expect(!!(v16 != 2), 0)) {
        if (__builtin_expect(!!(v16 != 3), 1)) {
            if (__builtin_expect(!!(v16 == 0), 1)) {
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    sub_141626d20(a1, 1);
                    a1->f0x484_32 = *(uint32_u *)&g_14abbef40;
                    goto L_b10;
                }
                v18 = a1->f0x26a_8;
                *(uint32_u *)local_5c = v13;
                if (v18 != 1) goto L_b10;
                v19 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)v4))));
                if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.1f), 0)) {
                    sub_141626d20(a1, 2);
                    sub_14169d340(a1->f0x464_64);
                    goto L_b10;
                }
                if (a1->f0x4b4_8 != 0) goto L_b10;
                sub_14169d340(a1->f0x464_64);
                if (*(uint8_t *)local_5c == 0) {
                    local_50 = *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 832);
                    sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(&local_48)));
                    if (__builtin_expect(!!(local_48 - 1 < 0xfffffffd), 0)) {
                        sub_1456db160(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 832));
                        *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 832) = 0xffffffffffffffff;
                    } else if (local_58 != 0) {
                        sub_1457ede60(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))))), 0x41d6f794);
                    }
                }
                a1->f0x4b4_8 = 1;
                goto L_b10;
            }
            if (v16 != 1) goto L_b10;
            if (v17 == 0) {
                if (*(uint32_u *)&g_14abbef40 - a1->f0x484_32 < 501) goto L_b10;
                if (!(0.05f >= a1->f0x240_f32)) goto L_b10;
                v20 = (v13 & 0xffffffffffffff00) | 1;
                sub_14169d3d0(a1, v20);
                goto L_b10;
            }
        } else {
            if (v17 == 0) goto L_b10;
            if (a1->f0x4b3_8 == 1) {
                sub_141626d20(a1, 0);
                a1->f0x480_32 = *(uint32_u *)&g_14abbef40;
                if (a1->f0x4b1_8 == 0) {
                    sub_1456db8a0(a1);
                }
                if ((uint8_t)(*(uint8_t *)(local_58 + 204) - 1) > 1) goto L_b10;
                a1->f0x1e8_32 = 1;
                a1->f0x48c_32 = 0;
                goto L_b10;
            }
        }
        sub_141626d20(a1, 2);
    } else if (v17 == 0) {
        if (__builtin_expect(!!(a1->f0x4b2_8 == 0), 0)) {
            v21 = 0;
            sub_14169d3d0(a1, v21);
        } else {
            sub_141626d20(a1, 1);
            a1->f0x484_32 = *(uint32_u *)&g_14abbef40;
            if (!v6) {
                if ((uint8_t)sub_140837540(v5->f0xec_32, ((struct s_1401947f0_32 *)(v5->f0xf0_64))) != 0) {
                    v22 = __clobbered_rdx;
                    v23 = (v22 & 0xffffffffffffff00) | 1;
                    sub_14169d3d0(a1, v23);
                }
            }
        }
    }
L_b10:
    if (__builtin_expect(!!(v12), 0)) {
        v7 = 1;
    } else if (a1->f0x4b1_8 == 0) {
        if (__builtin_expect(!!((v8 | (v7 ^ 1)) == 0 && a1->f0x4b3_8 == 0), 0)) {
            if ((uint8_t)sub_1408380c0(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) == 0 && (v6 || (v5->f0x10_8 & 0x10) == 0)) {
                if ((uint8_t)sub_1453f5f50(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))))))) == 0) {
                    sub_1456db740(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
                    goto L_b15;
                }
            }
        }
        if (v16 == 1 && a1->f0x18_32 == 3) {
            if (__builtin_expect(!!((uint8_t)sub_1408380c0(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) == 0), 0)) {
                sub_144534a40(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
            }
        }
    }
L_b15:
    a1->f0x4b2_8 = v17;
    a1->f0x4b3_8 = v7;
    return;
}

int8_t sub_140837540(uint32_t a1, struct s_140837540_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else if (a2->f0xee_8 == 1) {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 526;
        for (;;) {
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 != 0) {
                v5 = ((char *)(v5)) + 288;
            } else {
                break;
            }
        }
        v1 = v4 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140837590(struct s_140837590_0 *a1)
{
    struct s_140837590_33 *v1;
    struct s_140837590_34 *v2;
    struct s_140837590_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21;
    uint32_t v16, v26, v28, v33;
    struct s_140837590_37 *v17, *v29, *v32, *v34;
    uint64_t v18, v19, v30, v35, v36, v38;
    void *v20, *v27, *v39;
    float v22, v23;
    struct s_140837590_36 *v24;
    int8_t v25;
    struct s_140837590_38 *v31;
    struct s_140837590_39 *v37;
    uint32_t local_43c;
    uint8_t local_438[48];
    uint8_t local_408[40];
    uint8_t local_8e[38];

    v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v2 = (struct s_140837590_34 *)v1->f0xb0_64;
    v3 = (struct s_140837590_35 *)sub_144dd1230(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x10_8 & 1) != 0) {
            local_43c = 0;
            v4 = v1->f0x14c_32;
            v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v6 = v1->f0x150_32;
            v7 = v1->f0x154_32;
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v5)));
            *(ptr_u *)local_438 = &local_43c;
            v10 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
            v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            *(uint128_t *)local_408 = v15;
            *(uint64_u *)&local_408[16] = 0x3e4ccccd00000000;
            *(uint128_u *)&local_408[24] = 0;
            *(v256_u *)&local_438[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_438[40] = 0;
            sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v3)) + 16)), ((struct s_1453325c0_1 *)(local_408)), ((struct s_1453325c0_2 *)(local_438)));
            if (__builtin_expect(!!(as_f32(local_43c) > as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))), 0)) {
                v16 = a1->f0x1f4_32;
                if (v16 == 0) goto L_b13;
                v17 = (struct s_140837590_37 *)a1->f0x1f8_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                for (;;) {
                    sub_14549ce10(*(uint64_u *)(((char *)((void *)v17)) + v19), 0x7585d45d);
                    v19 = v19 + 8;
                    if (v18 == v19) goto L_b13;
                }
            }
            v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        }
    }
    v20 = ((char *)((void *)a1)) + 984;
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v20, a1->f0x21c_f32 * a1->f0x240_f32 * f32_max_x86(v1->f0x5e4_f32 * 1.2f, 1.0f), *(uint32_u *)&g_14aa31a7c,   &v21);
    v22 = a1->f0x21c_f32;
    if (v22 == 0.0f) {
        if ((uint8_t)sub_140837b30(((struct s_140086070_32 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) != 0) {
            v23 = 0.0f;
        } else {
            v23 = 0.1f;
        }
        if (as_f32((uint32_t)v21) > v23) {
            if (a1->f0x23c_f32 > a1->f0x240_f32) {
                if (a1->f0x490_32 != 0) goto L_b6;
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0xefcd993d, v21, 1);
                sub_1408407b0(a1, 0xd09ae492, ((uint64_t)(local_408)));
                a1->f0x3e8_8 = a1->f0x3e8_8 | 2;
                sub_1450c3c60(((struct s_140223560_0 *)(v20)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -0.1f), 0, 32));
                a1->f0x490_32 = a1->f0x490_32 + 1;
                sub_144de1380(local_8e);
                goto L_b6;
            }
        }
    }
    if (v22 > 0.1f) {
        a1->f0x490_32 = 0;
    }
L_b6:
    v24 = (struct s_140837590_36 *)sub_140837aa0(((void *)(*(uint64_u *)(a1->f0x10_64 + 64))));
    if (__builtin_expect(!!(v24 == NULL), 1)) {
        a1->f0x26e_8 = 0;
    } else if (v24->f0x68_32 == 1) {
        if (v24->f0x96_8 != 1) {
            a1->f0x26e_8 = 0;
        } else if ((int8_t)a1->f0x260_8 < 1) {
            a1->f0x26e_8 = 0;
        } else {
            if (__builtin_expect(!!(a1->f0x26e_8 == 0), 0)) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0xefcd993d, v21, 1);
                sub_1408407b0(a1, 0xf57e41c7, ((uint64_t)(local_408)));
                sub_144de1380(local_8e);
            }
            a1->f0x26e_8 = 1;
        }
    } else {
        a1->f0x26e_8 = 0;
    }
    v25 = a1->f0x260_8;
    if (__builtin_expect(!!(v25 < 1 || v25 >= (int8_t)a1->f0x261_8), 1)) {
        a1->f0x26f_8 = 0;
    } else if (a1->f0x26f_8 == 0) {
        sub_1408407b0(a1, 0x5bbb19e3, 0);
    }
    if ((uint8_t)sub_140837ad0(a1) != 0) {
        sub_1408407b0(a1, 0x4f40f76c, 0);
    }
L_b13:
    v26 = a1->f0x1f4_32;
    if (__builtin_expect(!!(v26 == 0), 1)) {
        return;
    }
    v27 = *(ptr_u *)&g_14ab73aa0;
    v29 = (struct s_140837590_37 *)a1->f0x1f8_64;
    v28 = *(uint32_u *)&g_14ab73a8c;
    v30 = (uint64_t)v26 << 3;
    do {
        v31 = (struct s_140837590_38 *)sub_144da31b0(v29);
        if (v31 != NULL) {
            sub_144e63040(((void *)(v31->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x47c_32);
        }
        v29 = ((struct s_140837590_37 *)(((char *)((void *)v29)) + 8));
        v30 = v30 - 8;
    } while (v30 != 0);
    v32 = (struct s_140837590_37 *)a1->f0x1f8_64;
    v33 = a1->f0x1f4_32;
    if (v33 == 0) {
        v34 = v32;
    } else {
        v34 = v32;
        v35 = ((uint64_t)v33 << 3) - 8;
        for (;;) {
            if (sub_144da31b0(v34) == 0) break;
            v34 = ((struct s_140837590_37 *)(((char *)((void *)v34)) + 8));
            v36 = v35 - 8;
            if (v35 == 0) {
                return;
            }
            v35 = v36;
        }
        if (v35 != 0) {
            v37 = ((struct s_140094bc0_1 *)(((char *)((void *)v34)) + 8));
            for (;;) {
                if (sub_144da31b0(((struct s_140837590_37 *)(v37))) != 0) {
                    v34->f0x0_64 = v37->f0x0_64;
                    v34 = ((struct s_140837590_37 *)(((char *)((void *)v34)) + 8));
                }
                v37 = ((struct s_140094bc0_1 *)(((char *)((void *)v37)) + 8));
                v38 = v35 - 8;
                if (v35 == 8) break;
                v35 = v38;
            }
        }
    }
    v39 = ((char *)((void *)v32)) + ((uint64_t)v33 << 3);
    if (v34 != v39) {
        memmove(v34, v39, ((uint64_t)a1->f0x1f4_32 << 3) + a1->f0x1f8_64 - (uint64_t)v39);
        a1->f0x1f4_32 = a1->f0x1f4_32 - (uint32_t)(((uint64_t)v39 - (uint64_t)v34) >> 3);
    }
    return;
}

uint64_t sub_140837aa0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x3bc4fb4)));
}

int8_t sub_140837ad0(struct s_140837ad0_0 *a1)
{
    uint128_t v1;
    uint8_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x26b_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0xfb63030f,   &v1);
        v2 = !f32_lessgreater(as_f32((uint32_t)v1), 1.0f) & !f32_unordered(as_f32((uint32_t)v1), 1.0f);
        v3 = v2;
        v4 = (a1->f0x57c_8 ^ 1) & v2;
    } else {
        v3 = 0;
        v4 = 0;
    }
    a1->f0x57c_8 = v3;
    return v4;
}

int8_t sub_140837b30(struct s_140837b30_0 *a1)
{
    uint128_t v1;
    uint8_t v2;

    if ((a1->f0x120_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_14083fa80)(0xcb2316b2,   &v1);
        v2 = (uint32_t)v1 == 0x4dd2d58e;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140837b60(struct class_14662ba70 *a1, uint128_t a2)
{
    uint128_t xmm3;
    struct s_140837b60_32 *v1;
    int32_t v2, v8, v15, v28, v34;
    uint64_t v3, v4, v23, v24;
    struct s_140837b60_33 *v5;
    uint32_t v6, v9, v10, v11, v12, v13, v22, v25, v26, v32, v39, v40, v41;
    float v7, v14, v16;
    uint128_t v17, v18, v19, v20, v27, v29, v30, v31, v33, v35, v36, v37, v38, v42;
    uint8_t v21;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_140837b60_32 *)a1->f0x40_64;
    if (v1->f0xa2_16 == 0xffff) {
        return;
    }
    v2 = a1->f0x78_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140835770_34 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 104)));
            if (v5->f0x264_32 != 0) goto continue_14083804f;
            v6 = v5->f0x214_32;
            v7 = v5->f0x240_f32;
            v8 = (int8_t)v5->f0x260_8;
            local_104 = v6;
            v9 = v5->f0x218_32;
            local_114 = v9;
            v10 = v5->f0x220_32;
            local_110 = v10;
            v11 = v5->f0x21c_32;
            local_10c = v11;
            v12 = v5->f0x224_32;
            local_108 = v12;
            v13 = v5->f0x228_32;
            local_100 = v13;
            v14 = v7 - v5->f0x23c_f32;
            local_ec = v8;
            v15 = v8 - v5->f0x37c_32;
            v16 = v14 * *(float_u *)&g_14abbef54;
            local_f0 = as_u32(v16);
            ((void (*)(FD_ANYARGS))sub_1453f6060)(v5, 0x3dd2c9e3,   &v17);
            local_f4 = v17;
            ((void (*)(FD_ANYARGS))sub_1453f6060)(v5, 0x6af66575,   &v18);
            local_f8 = v18;
            ((void (*)(FD_ANYARGS))sub_1453f6060)(v5, 0xf21bcebf,   &v19);
            local_fc = v19;
            ((void (*)(FD_ANYARGS))sub_1453f6060)(v5, 0xad58bc0a,   &v20);
            v21 = v5->f0x26b_8;
            v22 = v5->f0x18_32;
            v23 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v5)) + 1108)));
            v24 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v5)) + 1116)));
            v25 = v5->f0x380_32;
            v26 = v5->f0x37c_32;
            if (!((int32_t)(v25 - v26) < 2)) {
                v28 = (int8_t)v5->f0x260_8 - v26;
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)v5)) + 1060, insert128(a2, as_u32((float)(~(v28 >> 31) & v28) / (float)(int32_t)(v25 + ~v26)), 0, 32),   &v27);
                xmm3 = __clobbered_xmm3;
            } else {
                v27 = 0;
            }
            if (v21 != 0) {
                v29 = 0x3f800000;
            } else {
                v29 = 0xbf800000;
            }
            if (v22 == 0) {
                v30 = 0x3f800000;
            } else {
                v30 = 0xbf800000;
            }
            if (v22 == 1) {
                v31 = 0x3f800000;
            } else {
                v31 = 0xbf800000;
            }
            v32 = v15 >> 31;
            if (v23 == 0) {
                v33 = 0xbf800000;
            } else {
                v33 = 0x3f800000;
            }
            v34 = ~v32 & v15;
            if (v24 == 0) {
                v35 = 0xbf800000;
            } else {
                v35 = 0x3f800000;
            }
            v36 = (uint128_t)as_u32(v7);
            v37 = insert128(xmm3, as_u32((float)v8), 0, 32);
            v38 = insert128(xmm3, as_u32((float)v34), 0, 32);
            v39 = v19;
            v40 = v18;
            v41 = v17;
            goto L_b17;
        continue_14083804f:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    local_fc = 0xccbebc20;
    local_f8 = 0xccbebc20;
    local_f4 = 0xccbebc20;
    local_f0 = 0xccbebc20;
    local_100 = 0xccbebc20;
    local_104 = 0xccbebc20;
    local_108 = 0xccbebc20;
    local_10c = 0xccbebc20;
    local_110 = 0xccbebc20;
    local_114 = 0xccbebc20;
    v36 = 0xccbebc20;
    v37 = 0xccbebc20;
    v38 = 0xccbebc20;
    v20 = 0xccbebc20;
    v27 = 0;
    v29 = 0xbf800000;
    v30 = 0xbf800000;
    v31 = 0xbf800000;
    v33 = 0xbf800000;
    v35 = 0xbf800000;
    v9 = 0xccbebc20;
    v10 = 0xccbebc20;
    v11 = 0xccbebc20;
    v12 = 0xccbebc20;
    v6 = 0xccbebc20;
    v13 = 0xccbebc20;
    v39 = 0xccbebc20;
    v40 = 0xccbebc20;
    v41 = 0xccbebc20;
    v16 = -100000000.0f;
L_b17:
    sub_144ebeeb0(v1, 0x8cd001b8, v36);
    sub_144ebeeb0(v1, 0x812ea16, v9);
    sub_144ebeeb0(v1, 0x37b8b90d, v10);
    sub_144ebeeb0(v1, 0x2b4e5aa, v11);
    sub_144ebeeb0(v1, 0x1e12387a, v12);
    sub_144ebeeb0(v1, 0x740fcf70, v6);
    sub_144ebeeb0(v1, 0xe9e4aa6d, v13);
    sub_144ebeeb0(v1, 0x904a5126, v37);
    sub_144ebeeb0(v1, 0xaf0826b5, v38);
    sub_144ebeeb0(v1, 0x84f257bd, v16);
    sub_144ebeeb0(v1, 0x533146ee, v41);
    sub_144ebeeb0(v1, 0xbd4737e0, v40);
    sub_144ebeeb0(v1, 0xf439107e, v39);
    sub_144ebeeb0(v1, 0xd94c883d, v20);
    sub_144ebeeb0(v1, 0x249d4c6c, *(uint32_u *)(a1->f0x68_64 + 1164));
    sub_144ebeeb0(v1, 0x7be1db6c, v27);
    sub_144ebeeb0(v1, 0x6c42cc50, v29);
    sub_144ebeeb0(v1, 0xfc101796, v30);
    sub_144ebeeb0(v1, 0xed17f5a0, v31);
    sub_144ebeeb0(v1, 0x98f42f7d, v33);
    sub_144ebeeb0(v1, 0xe2d64ca5, v35);
    if ((uint8_t)sub_1408380c0(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        v42 = 0x3f800000;
    } else {
        v42 = 0xbf800000;
    }
    sub_144ebeeb0(v1, 0x468b5170, v42); return;
}

int8_t sub_1408380c0(struct s_1408380c0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1408380c0_34 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v2 = (struct s_1408380c0_34 *)sub_1450572a0(v1);
    if (v2 != NULL) {
        v3 = sub_140838160(v2->f0xec_32, ((struct s_140049ac0_35 *)(v2->f0xf0_64)));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    if (sub_144db7a10(v1) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)(a1->f0xb0_64 + 156);
        } else {
            v4 = v1;
        }
        v3 = sub_144ec1180(v4, 12);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140838160(uint32_t a1, struct s_140838160_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else if (a2->f0xed_8 == 1) {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 525;
        for (;;) {
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 != 0) {
                v5 = ((char *)(v5)) + 288;
            } else {
                break;
            }
        }
        v1 = v4 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1408381b0(struct s_1408381b0_0 *a1)
{
    struct s_1408381b0_32 *v1;
    struct s_1408381b0_34 *v2;
    struct s_1408381b0_35 *v3;
    struct s_1408381b0_36 *v4;
    struct s_1408381b0_38 *v5;
    uint32_t v6, v12, v16, v17, v22, v23, v24, v27, v31, v43;
    struct s_1408381b0_39 *v7;
    struct s_1408381b0_40 *v8;
    bool v9;
    uint8_t v10, v11, v13, v14, v15, v18, v19, v20, v26, v36, v42, v44, v45;
    uint128_t v21, v34, v38;
    void *v25, *v37, *v40, *v46, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59;
    uint64_t v28, v29, v30, v32, v33, v39, v49;
    float v35;
    struct s_144da31b0_0 *v41;
    struct s_1408381b0_41 *v47;
    struct s_1408381b0_42 *v48;
    uint8_t local_3f8[72];
    uint8_t local_3b0[700];
    uint8_t local_7e[30];

    v1 = (struct s_1408381b0_32 *)a1->f0x10_64;
    v2 = ((struct s_1408381b0_34 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1408381b0_35 *)v1->f0x40_64;
    v4 = (struct s_1408381b0_36 *)v3->f0xb0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_1408381b0_38 *)(*(ptr_u *)(sub_144da3240(v3) + 32)));
    if (v5 != NULL && (v5->f0x41b_8 & 0x20) != 0) {
        return;
    }
    if (a1->f0x4b1_8 != 0) {
        return;
    }
    v6 = v4->f0x9c_32;
    v7 = (struct s_1408381b0_39 *)sub_1450572a0(v6);
    v8 = (struct s_1408381b0_40 *)sub_144ec34b0(v6);
    v9 = v7 == NULL;
    if (v9) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v7->f0x10_32;
        v10 = (v12 & 8) >> 3;
        v11 = (v12 >> 9) & 1;
    }
    if (v8 == NULL) {
        v13 = 0;
    } else {
        v13 = v8->f0x20_8 & 1;
    }
    v14 = v10 | v13;
    if (__builtin_expect(!!(v9 || (v7->f0x10_8 & 4) == 0 || v7->f0x7c_8 != 1), 1)) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)&g_14abbef40 - v7->f0x64_32;
        v15 = v16 < 300;
    }
    v17 = *(uint32_u *)&g_14abbef40;
    v18 = v14 | v15;
    v19 = (v17 - (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))))), 15) < 300) | v18;
    if (__builtin_expect(!!(v9), 0)) {
        a1->f0x498_64 = 0x3f800000;
        v20 = 0;
    } else {
        a1->f0x498_64 = v7->f0x74_64;
        v20 = v7->f0x7d_8;
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))), 9,   &v21);
    if (__builtin_expect(!!(v19 != 0), 0)) {
        if (__builtin_expect(!!((~v20 & (sub_144eb3750(v4->f0x9c_32) == 0)) == 0), 1)) {
            v22 = a1->f0x494_32;
            if (__builtin_expect(!!(v22 == 0), 0)) {
                v23 = *(uint32_u *)&g_14aa31a7c;
                a1->f0x494_32 = v23;
                v24 = v23;
            } else {
                v24 = v22;
            }
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v21), 0.0f) || f32_unordered(as_f32((uint32_t)v21), 0.0f)), 0)) {
                a1->f0x4af_8 = v2->f0x12c_f32 > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14aa31a7c - v24) / (as_f32((uint32_t)v21) * 1000.0f);
            }
            v25 = ((char *)((void *)a1)) + 1092;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v25))) == 0), 0)) {
                if ((uint8_t)sub_1453f5f50(v4) == 0) {
                    if ((*(uint8_t *)(((char *)(sub_144db7a10(v4->f0x9c_32))) + 546) & 1) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                        v26 = *(uint8_t *)&local_7e[28];
                        *(uint8_t *)&local_7e[28] = v26 | 2;
                        if (__builtin_expect(!!(v9 || v7->f0x6c_8 == 0), 0)) {
                            *(uint8_t *)&local_7e[28] = v26 | 0x82;
                            *(uint8_t *)&local_7e[22] = 1;
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), v2->f0x98_64, 0, local_3f8, 1);
                            *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] & 0x7f;
                            v27 = 0;
                        } else {
                            v28 = *(uint64_u *)&g_14ab7ef38;
                            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v29;
                            v30 = (uint32_t)v29 & 0x7fffffff;
                            v27 = v30 + (uint32_t)((v30 * 0xbab65611) >> 40) * 0xfffffea1 + 300;
                        }
                        if (__builtin_expect(!!(v11 != 0), 0)) {
                            v31 = *(uint32_u *)&local_3f8[68];
                            if (v31 == 0) {
                                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xcdcaab1f, 1.0f, 1);
                            } else {
                                v32 = (uint64_t)local_3b0;
                                v33 = (uint64_t)v31 << 3;
                                while (*(uint32_u *)v32 != 0xcdcaab1f) {
                                    if (v33 == 8) {
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xcdcaab1f, 1.0f, 1);
                                        goto L_b51;
                                    }
                                    v32 = v32 + 8;
                                    v33 = v33 - 8;
                                }
                                *(uint32_u *)(v32 + 4) = 0x3f800000;
                            }
                        }
                    L_b51:
                        *(uint8_t *)&local_7e[22] = 0;
                        *(uint32_u *)&local_3b0[696] = 4;
                        *(uint32_u *)&local_3b0[680] = v27;
                        *(uint16_u *)&local_3b0[552] = f32_to_i32_trunc(a1->f0x488_f32);
                        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xaf227ea9, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v34);
                        *(uint32_u *)&local_7e[18] = v34;
                        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 8;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), v2->f0x88_64, ((struct s_140094bc0_1 *)(v25)), local_3f8, 1);
                        sub_144de1380(local_7e);
                    }
                }
            }
            v35 = a1->f0x49c_f32;
            v36 = a1->f0x4b0_8;
            if (__builtin_expect(!!(v35 > v2->f0x130_f32), 0)) {
                if ((v36 & 1) != 0) {
                    v37 = ((char *)((void *)a1)) + 1100;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v37))) == 0) {
                        a1->f0x4b0_8 = 0;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                        *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
                        *(uint32_u *)&local_3b0[696] = 4;
                        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xaf227ea9, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v38);
                        *(uint32_u *)&local_7e[18] = v38;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), v2->f0x120_64, ((struct s_140094bc0_1 *)(v37)), local_3f8, 1);
                        sub_144de1380(local_7e);
                        goto L_b38;
                    }
                }
            }
            if (__builtin_expect(!!((v36 & 1) == 0), 0)) {
                if (v2->f0x128_f32 > v35) {
                    a1->f0x4b0_8 = 1;
                }
            }
        L_b38:
            v39 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1100)));
            if (v39 == 0) goto L_b17;
            v40 = *(ptr_u *)v39;
            VTCALL(v40, 3)(v39, 0x886a7451, v40,   &v39);
            goto L_b17;
        }
        v41 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 1092));
        v39 = sub_144da31b0(v41);
        if (v39 == 0) goto L_b17;
        v39 = sub_144eb3750(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 176) + 156));
        if (v9) goto L_b17;
        if (v39 != 0) goto L_b17;
    } else {
        v41 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 1092));
        v39 = sub_144da31b0(v41);
        if (v39 == 0) goto L_b17;
        if (__builtin_expect(!!(v9), 1)) {
            a1->f0x4ac_8 = a1->f0x49c_f32 >= *(float_u *)&g_149e2fe9c;
            a1->f0x4ad_8 = 0;
            v42 = 0;
            goto L_b19;
        }
    }
    v43 = *(uint32_u *)&g_14abbef40 - v7->f0x64_32;
    if (v43 < 121) {
    } else {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(v41))), 1, 0x7585d45d);
    }
    a1->f0x4ac_8 = a1->f0x49c_f32 >= *(float_u *)&g_149e2fe9c;
    v44 = v7->f0x58_8;
    a1->f0x4ad_8 = v44 & 1;
    v42 = (v44 >> 1) & 1;
    goto L_b19;
L_b17:
    a1->f0x4ac_8 = a1->f0x49c_f32 >= *(float_u *)&g_149e2fe9c;
    if (__builtin_expect(!!(v9), 0)) {
        a1->f0x4ad_8 = 0;
        v42 = 0;
    } else {
        v45 = v7->f0x58_8;
        a1->f0x4ad_8 = v45 & 1;
        v42 = (v45 >> 1) & 1;
    }
L_b19:
    v46 = ((char *)((void *)a1)) + 1092;
    a1->f0x4ae_8 = v42;
    v47 = (struct s_1408381b0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    if (__builtin_expect(!!(v47 == NULL), 1)) {
        return;
    }
    sub_1451730b0(((void *)(v47->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v47->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x4a0_32);
    if (as_f32((uint32_t)v21) > 0.0f) {
        v48 = (struct s_1408381b0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
        v49 = sub_14083c1e0(v48->f0x58_32, v48->f0x7f_8);
        VCALL(v48, 3)(v48, 0xc36c8662, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)(uint32_t)v49 * 0.001f / as_f32((uint32_t)v21)), 0, 32));
    }
    v50 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    v51 = *(ptr_u *)v50;
    VTCALL(v51, 3)(v50, 0x210ea097, v51);
    v52 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    v53 = *(ptr_u *)v52;
    VTCALL(v53, 3)(v52, 0x886a7451, v53);
    v54 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    v55 = *(ptr_u *)v54;
    VTCALL(v55, 3)(v54, 0x6f7aba1e, v55);
    v56 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    v57 = *(ptr_u *)v56;
    VTCALL(v57, 3)(v56, 0x3770f480, v57);
    v58 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    v59 = *(ptr_u *)v58;
    VTCALL(v59, 3)(v58, 0xd47f4f73, v59);
    return;
}

int8_t sub_140838910(struct s_140838910_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x30_64 = a3;
    return sub_14083fab0(a1);
}

void sub_140838920(struct s_140838920_0 *a1)
{
    float v1, v2, v8, v15, v16, v17, v18, v20, v27, v31, v37, v41;
    struct s_140838920_33 *v3;
    uint128_t v4, v6, v19, v21, v85, v86;
    struct s_140838920_34 *v5;
    struct s_140838920_32 *v7;
    struct s_140838920_35 *v9, *v24, *v28, *v34, *v38, *v42;
    uint32_t v10, v48, v54, v63, v67, v73, v82;
    struct s_140838920_37 *v11;
    uint8_t v12, v14, v43, v58, v77, v83, v84;
    bool v13, v22, v23, v32, v33, v49, v50, v62, v68, v69, v81;
    uint64_t v25, v26, v29, v30, v35, v36, v39, v40, v51, v52, v53, v55, v56, v57, v59, v60, v61, v70,
        v71, v72, v74, v75, v76, v78, v79, v80;
    struct s_140838920_38 *v44;
    void *v45;
    struct s_140838920_39 *v46;
    struct s_140838920_40 *v47;
    struct s_140838920_41 *v64;
    struct s_140838920_42 *v65;
    struct s_140838920_43 *v66;
    uint64_t local_b0;

    v2 = a1->f0x218_f32;
    v1 = a1->f0x240_f32;
    v3 = ((struct s_1400b2010_0 *)(*(ptr_u *)(a1->f0x10_64 + 72)));
    if (!(0.125f >= v1)) {
        v4 = 0;
    } else {
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 0.1f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000);
    }
    v5 = (struct s_140838920_34 *)v3->f0x10_64;
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 1340, v4,   &v6);
    v7 = (struct s_140838920_32 *)a1->f0x10_64;
    v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x214_f32) & 0x3f800000)));
    if (__builtin_expect(!!(1.0f > *(float_u *)(*(uint64_u *)(v7->f0x48_64 + 16) + 520)), 0)) {
        v9 = (struct s_140838920_35 *)v7->f0x40_64;
        if ((int8_t)v9->f0x680_8 >= 0) {
            v10 = *(uint32_u *)(sub_144da3240(v9) + 156);
            v11 = (struct s_140838920_37 *)sub_145056860(v10);
            if (v11 != NULL && (int32_t)v11->f0xe4_32 >= 3) {
                v12 = a1->f0x57b_8;
                v13 = (int32_t)v11->f0xdc_32 > (int32_t)v11->f0xd4_32;
                if (v13 || (v12 & 1) != 0) {
                    v14 = v12 | v13;
                    v15 = 1.0f - *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 520);
                    a1->f0x57b_8 = v14;
                    v8 = f32_max_x86(v8, v15);
                    if (((~v14 | v13) & 1) == 0) {
                        v16 = v11->f0x68_f32;
                        v17 = v11->f0x70_f32;
                        if ((!(1.0f > v16) || v17 != 1.0f) && (!(v16 > 0.0f) || v17 != 0.0f)) {
                            a1->f0x57b_8 = 0;
                        }
                    }
                }
            }
        }
    }
    v18 = v8 * 1.5707964f;
    v19 = sinf(v18);
    v20 = as_f32((uint32_t)v6) * 1.5707964f;
    v21 = sinf(v20);
    v22 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
    v23 = f32_lessgreater(as_f32((uint32_t)v19), 0.0f);
    if (__builtin_expect(!!(!v23 && !v22 && a1->f0x579_8 == 0), 0)) {
        v24 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        if (v24->f0xa2_16 != 0xffff) {
            v25 = *(uint64_u *)&g_14ab7ef38;
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v26;
            v27 = (float)(int32_t)(((uint32_t)v26 & 0x7fffffff) % 129);
            sub_144ebeeb0(v24, 0x1c0db634, v27);
            v28 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
            v29 = *(uint64_u *)&g_14ab7ef38;
            v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v30;
            v31 = (float)(int32_t)(((uint32_t)v30 & 0x7fffffff) % 129);
            sub_144ebeeb0(v28, 0x266c9547, v31);
        }
    }
    v32 = f32_unordered(as_f32((uint32_t)v19), 1.0f);
    v33 = f32_lessgreater(as_f32((uint32_t)v19), 1.0f);
    if (__builtin_expect(!!(!v33 && !v32 && a1->f0x57a_8 == 0), 0)) {
        v34 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        if (v34->f0xa2_16 != 0xffff) {
            v35 = *(uint64_u *)&g_14ab7ef38;
            v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v36;
            v37 = (float)(int32_t)(((uint32_t)v36 & 0x7fffffff) % 129);
            sub_144ebeeb0(v34, 0x56d2d389, v37);
            v38 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
            v39 = *(uint64_u *)&g_14ab7ef38;
            v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v40;
            v41 = (float)(int32_t)(((uint32_t)v40 & 0x7fffffff) % 129);
            sub_144ebeeb0(v38, 0xc64dbf25, v41);
        }
    }
    v42 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (v42->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v42, 0xaa7b4e00, v21);
    }
    local_b0 = a1->f0x500_64;
    v43 = v_fcmp_oeq32x4(v19, 0) | v_fcmp_oeq32x4(v19, 0x3f800000);
    v44 = (struct s_140838920_38 *)sub_144da31b0(((struct s_140837590_37 *)(&local_b0)));
    if (v44 != NULL) {
        if (__builtin_expect(!!((v44->f0xfe_8 & 3) == 2), 1)) {
            v45 = ((char *)((void *)a1)) + 1312;
            v46 = (struct s_140838920_39 *)sub_144da31b0(((struct s_140837590_37 *)(&local_b0)));
            sub_1450c2bf0(((void *)(v46->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v46->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x258_32 + a1->f0x254_32));
            v47 = (struct s_140838920_40 *)sub_144da31b0(((struct s_140837590_37 *)(v45)));
            if (v47 != NULL) {
                sub_140839240(v47->f0x200_16);
                sub_140839260(v47, v1, *(uint32_u *)&g_14a943798);
                sub_140839210(((struct s_140839210_0 *)(v47)), 4);
                sub_140839210(((struct s_140839210_0 *)(v47)), 5);
                v48 = v5->f0x4_32;
                v49 = *(int8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) < 0;
                v50 = (v48 & 0xc00) == 1024;
                if (__builtin_expect(!!(a1->f0x538_32 == 0), 0)) {
                    sub_1453f6150(v47->f0x200_16, 0, 1);
                    v51 = v47->f0x200_16;
                    v52 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v53 = 1;
                    v54 = 1;
                    sub_1453f6150(v51, v52, v53);
                } else if ((v43 & 1) == 0) {
                    sub_1453f6150(v47->f0x200_16, 0, 2);
                    v55 = v47->f0x200_16;
                    v56 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v57 = 2;
                    v54 = 2;
                    sub_1453f6150(v55, v56, v57);
                } else {
                    v58 = v49 & v50;
                    if (v23 || v22) {
                        if (v33 || v32) goto L_b25;
                        sub_1453f6150(v47->f0x200_16, 0, v58);
                        v59 = v47->f0x200_16;
                        v60 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v61 = v58;
                        v54 = v58;
                        sub_1453f6150(v59, v60, v61);
                    } else {
                        v62 = (v48 & 0x300) == 256;
                        v63 = 2 - (uint32_t)v58;
                        sub_1453f6150(v47->f0x200_16, 0, v63);
                        sub_1453f6150(v47->f0x200_16, 1, v63);
                        v54 = v58 == 0 ? (uint32_t)v62 << 1 : 1;
                    }
                }
                sub_1453f6150(v47->f0x200_16, 2, v54);
                sub_1453f6150(v47->f0x200_16, 3, v54);
            }
        }
    }
L_b25:
    local_b0 = a1->f0x510_64;
    v64 = (struct s_140838920_41 *)sub_144da31b0(((struct s_140837590_37 *)(&local_b0)));
    if (v64 != NULL) {
        if ((v64->f0xfe_8 & 3) == 2) {
            v65 = (struct s_140838920_42 *)sub_144da31b0(((struct s_140837590_37 *)(&local_b0)));
            sub_1450c2bf0(((void *)(v65->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v65->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x258_32 + a1->f0x254_32));
            v66 = (struct s_140838920_43 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1320)));
            if (v66 != NULL) {
                sub_140839240(v66->f0x200_16);
                sub_140839260(v66, v1, *(uint32_u *)&g_14a943798);
                sub_140839210(((struct s_140839210_0 *)(v66)), 4);
                sub_140839210(((struct s_140839210_0 *)(v66)), 5);
                v67 = v5->f0x4_32;
                v68 = *(int8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) < 0;
                v69 = (v67 & 0xc00) == 1024;
                if (__builtin_expect(!!(a1->f0x538_32 == 0), 0)) {
                    sub_1453f6150(v66->f0x200_16, 0, 1);
                    v70 = v66->f0x200_16;
                    v71 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v72 = 1;
                    v73 = 1;
                    sub_1453f6150(v70, v71, v72);
                } else if ((v43 & 1) == 0) {
                    sub_1453f6150(v66->f0x200_16, 0, 2);
                    v74 = v66->f0x200_16;
                    v75 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v76 = 2;
                    v73 = 2;
                    sub_1453f6150(v74, v75, v76);
                } else {
                    v77 = v68 & v69;
                    if (v23 || v22) {
                        if (v33 || v32) goto L_b34;
                        sub_1453f6150(v66->f0x200_16, 0, v77);
                        v78 = v66->f0x200_16;
                        v79 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v80 = v77;
                        v73 = v77;
                        sub_1453f6150(v78, v79, v80);
                    } else {
                        v81 = (v67 & 0x300) == 256;
                        v82 = 2 - (uint32_t)v77;
                        sub_1453f6150(v66->f0x200_16, 0, v82);
                        sub_1453f6150(v66->f0x200_16, 1, v82);
                        v73 = v77 == 0 ? (uint32_t)v81 << 1 : 1;
                    }
                }
                sub_1453f6150(v66->f0x200_16, 2, v73);
                sub_1453f6150(v66->f0x200_16, 3, v73);
            }
        }
    }
L_b34:
    v83 = !f32_lessgreater(as_f32((uint32_t)v19), 1.0f) & !f32_unordered(as_f32((uint32_t)v19), 1.0f);
    v84 = !f32_lessgreater(as_f32((uint32_t)v19), 0.0f) & !f32_unordered(as_f32((uint32_t)v19), 0.0f);
    v85 = sinf(1.5707964f - v20);
    v86 = sinf(1.5707964f - v18);
    sub_140839700(a1, v1);
    sub_140839c10(a1);
    sub_14083a0e0(a1);
    sub_14083ab60(a1, v1, v2, v19, (uint32_t)v86, (uint32_t)v21, (uint32_t)v85);
    sub_1408394d0(a1);
    sub_1408392c0(a1);
    a1->f0x579_8 = v84;
    a1->f0x57a_8 = v83;
    a1->f0x570_32 = a1->f0x570_32 + 1;
    return;
}

void sub_140839210(struct s_140839210_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x1ec_32;
    if (!((v1 >> (a2 & 0x1f)) & 1)) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        a1->f0x1ec_32 = v1 | v2;
        a1->f0x1f0_32 = a1->f0x1f0_32 | v2;
    }
    return;
}

void sub_140839240(uint32_t a1)
{
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return;
    }
    sub_144fffa40(a1, 0x558e2d6d, 0xe9985b82); return;
}

void sub_140839260(struct s_140839260_0 *a1, uint128_t a2, uint32_t a3)
{
    uint16_t v1;

    if (a1->f0x1f8_64 == 0) {
        v1 = a1->f0x200_16;
        if (v1 != 0xffff) {
            sub_144fffa40(v1, 0x50597ee2, a3);
            sub_144e52ef0(a1->f0x200_16, 0xf61c3d14, a2);
            a1->f0x20c_32 = a2;
        }
    }
    return;
}

void sub_1408392c0(struct s_1408392c0_0 *a1)
{
    struct s_1408392c0_32 *v1;
    struct s_1408392c0_33 *v2;
    uint128_t v3, v5, v6;
    float v4;
    struct s_1408392c0_36 *v7;
    struct s_140839420_0 *v8;
    struct s_1408392c0_37 *v9;
    struct s_140839420_0 *v10;
    uint64_t local_50;

    v1 = (struct s_1408392c0_32 *)a1->f0x10_64;
    v2 = (struct s_1408392c0_33 *)v1->f0x40_64;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v2->f0xa2_16, 0x301752c2,   &v3);
    v4 = f32_min_x86(1.0f, as_f32((uint32_t)v3) * 0.33333334f) * *(float_u *)(*(uint64_u *)(v1->f0x48_64 + 16) + 412);
    ((void (*)(FD_ANYARGS))sub_1453f6320)(v2, 0x9ccbd1bf,   &v5);
    ((void (*)(FD_ANYARGS))sub_1453f6320)(v2, 0x240ff5b5,   &v6);
    local_50 = a1->f0x500_64;
    v7 = (struct s_1408392c0_36 *)sub_144da31b0(((struct s_140837590_37 *)(&local_50)));
    if (v7 != NULL && (v7->f0xfe_8 & 3) == 2) {
        v8 = (struct s_140839420_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1312)));
        if (v8 != NULL) {
            sub_140839420(v8, v5, v6, v4);
        }
    }
    local_50 = a1->f0x510_64;
    v9 = (struct s_1408392c0_37 *)sub_144da31b0(((struct s_140837590_37 *)(&local_50)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((v9->f0xfe_8 & 3) == 2) {
            v10 = (struct s_140839420_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1320)));
            if (v10 != NULL) {
                sub_140839420(v10, v5, v6, v4); return;
            }
        }
    }
    return;
}

void sub_140839420(struct s_140839420_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v5;
    bool v4, v6;
    uint8_t local_24[20];

    if ((a1->f0x214_8 & 1) == 0) {
        return;
    }
    *(uint32_u *)local_24 = 0x5000030;
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, (uint128_t)a1->f0x1b0_32));
    *(float_u *)&local_24[12] = v1;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, (uint128_t)a1->f0x1b4_32)) + a4;
    *(float_u *)&local_24[16] = v2;
    *(uint32_u *)&local_24[8] = 0;
    v3 = a1->f0x1c0_f32;
    v4 = f32_unordered(v3, v1);
    if (!f32_lessgreater(v3, v1) && !v4) {
        v5 = a1->f0x1c4_f32;
        v6 = f32_unordered(v5, v2);
        if (!f32_lessgreater(v5, v2) && !v6) {
            return;
        }
    }
    sub_14507bb30(a1->f0x200_16, 0xfa5eb3c, ((struct s_140005030_32 *)(local_24)));
    a1->f0x1c0_64 = *(uint64_u *)&local_24[12];
    return;
}

void sub_1408394d0(struct s_1408394d0_0 *a1)
{
    int32_t v1;
    void *v2, *v13;
    struct s_1408394d0_32 *v3;
    struct s_1408394d0_33 *v4;
    float v5, v7;
    uint128_t v6;
    uint64_t v8, v9, v10;
    struct s_1408394d0_34 *v11;
    struct s_1408394d0_35 *v12;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!(a1->f0x574_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    local_28 = *(uint64_u *)(((char *)(v2)) + 1280);
    local_30 = *(uint64_u *)(((char *)(v2)) + 1288);
    v3 = (struct s_1408394d0_32 *)sub_144da31b0(((struct s_140837590_37 *)(&local_28)));
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xfe_8 & 3) != 2) {
        return;
    }
    v4 = (struct s_1408394d0_33 *)sub_144da31b0(((struct s_140837590_37 *)(&local_30)));
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0xfe_8 & 3) != 2) {
        return;
    }
    v5 = a1->f0x558_f32;
    if (v1 == 0) {
        if (!(1.0f > v5)) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            v6 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, 2.0f, v5));
        }
    } else if (v1 != 1 || !(v5 > 0.0f)) {
        v6 = (uint128_t)as_u32(v5);
    } else {
        v6 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, -2.0f, v5));
    }
    v7 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32)));
    a1->f0x558_f32 = v7;
    if (__builtin_expect(!!(v1 != 1 || !(0.0f >= v7)), 0)) {
        if (v1 != 0) {
            return;
        }
        if (!(v7 >= 1.0f)) {
            return;
        }
    }
    v8 = (int64_t)(v1 != 0 ? v1 - 1 : 1) << 4;
    v9 = (uint64_t)a1 + 1280 + v8;
    v10 = *(uint64_u *)v9;
    local_38 = v10;
    v11 = (struct s_1408394d0_34 *)sub_144da31b0(((struct s_140837590_37 *)(&local_38)));
    if (v11 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(&local_38))))), 1, 0x7585d45d);
        v10 = *(uint64_u *)v9;
    }
    local_38 = v10;
    v12 = (struct s_1408394d0_35 *)sub_144da31b0(((struct s_140837590_37 *)(&local_38)));
    if (v12 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(&local_38))))), 1, 0x7585d45d);
    }
    v13 = ((char *)((void *)a1)) + v8;
    sub_1408925f0(((char *)(v13)) + 1248);
    sub_1408925f0(((char *)(v13)) + 1256);
    a1->f0x574_8 = 0;
    return;
}

void sub_140839700(struct s_140839700_0 *a1, float a2)
{
    struct s_140839700_32 *v1;
    struct s_140839700_33 *v2;
    struct s_140839700_34 *v3;
    struct s_140839700_35 *v4;
    struct s_140839700_36 *v5;
    uint64_t v6, v12, v21, v22, v28, v37, v38;
    struct s_140839700_37 *v7;
    struct s_140839700_38 *v8;
    struct s_140839700_40 *v9, *v25;
    float v10, v26;
    uint32_t v11, v13, v14, v15, v16, v27, v29, v30, v31, v32;
    uint8_t v17, v18, v19, v33, v34, v35;
    uint128_t v20, v36;
    struct s_140839700_41 *v23;
    struct s_140839700_42 *v24;
    uint64_t local_c0;
    uint8_t local_b8[20];
    uint8_t local_a4[20];
    uint8_t local_90[20];
    uint8_t local_7c[20];

    v1 = (struct s_140839700_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140839bc0(v1) == 0 || !(a2 >= 1.0f) || a1->f0x26b_8 == 0), 1)) {
        local_c0 = a1->f0x500_64;
        v2 = (struct s_140839700_33 *)sub_144da31b0(((struct s_140837590_37 *)(&local_c0)));
        if (v2 != NULL && (v2->f0xfe_8 & 3) == 2) {
            v3 = (struct s_140839700_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1312)));
            if (v3 != NULL) {
                sub_140839b60(v3, 0);
                sub_140839b60(v3, 1);
                sub_140839b40(v3->f0x200_16, 0);
            }
        }
        local_c0 = a1->f0x510_64;
        v4 = (struct s_140839700_35 *)sub_144da31b0(((struct s_140837590_37 *)(&local_c0)));
        if (v4 != NULL && (v4->f0xfe_8 & 3) == 2) {
            v5 = (struct s_140839700_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1320)));
            if (v5 != NULL) {
                sub_140839b60(v5, 0);
                sub_140839b60(v5, 1);
                sub_140839b40(v5->f0x200_16, 0);
            }
        }
        v6 = 1397;
    } else {
        local_c0 = a1->f0x500_64;
        v7 = (struct s_140839700_37 *)sub_144da31b0(((struct s_140837590_37 *)(&local_c0)));
        if (v7 != NULL) {
            if ((v7->f0xfe_8 & 3) == 2) {
                v8 = (struct s_140839700_38 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1312)));
                if (v8 != NULL) {
                    v9 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
                    sub_140839260(v8, 1.0f, *(uint32_u *)&g_14a943798);
                    sub_140839b40(v8->f0x200_16, 1);
                    v10 = v9->f0x1e8_f32;
                    v11 = v9->f0x1e4_32;
                    v12 = v9->f0x1ec_64;
                    v13 = v9->f0x1d8_32;
                    v14 = v9->f0x1d4_32;
                    v16 = v9->f0x1dc_32;
                    v15 = v9->f0x1e0_32;
                    v17 = v9->f0x1fc_8;
                    v18 = v13 == -1 ? v14 : v13;
                    v19 = v15 == -1 ? v16 : v15;
                    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), (uint128_t)v11, (uint128_t)as_u32(v10));
                    if (v17 == 2) {
                        *(uint32_u *)local_a4 = v11;
                        *(uint32_u *)&local_a4[4] = v20;
                        *(uint64_u *)&local_a4[8] = v12;
                        *(uint8_t *)&local_a4[16] = v14;
                        *(uint8_t *)&local_a4[17] = v18;
                        *(uint8_t *)&local_a4[18] = v16;
                        *(uint8_t *)&local_a4[19] = v19;
                        sub_140840710(v8, 0, ((struct s_140003340_34 *)(local_a4)));
                        v21 = (uint64_t)local_b8;
                        v22 = 1;
                    } else if (v17 != 1) {
                        if (v17 != 0) goto L_b23;
                        v21 = (uint64_t)local_7c;
                        v22 = 0;
                    } else {
                        v21 = (uint64_t)local_90;
                        v22 = 1;
                    }
                    *(uint32_u *)v21 = v11;
                    *(uint32_u *)(v21 + 4) = v20;
                    *(uint64_u *)(v21 + 8) = v12;
                    *(uint8_t *)(v21 + 16) = v14;
                    *(uint8_t *)(v21 + 17) = v18;
                    *(uint8_t *)(v21 + 18) = v16;
                    *(uint8_t *)(v21 + 19) = v19;
                    sub_140840710(v8, v22, ((struct s_140003340_34 *)(v21)));
                }
            }
        }
    L_b23:
        local_c0 = a1->f0x510_64;
        v23 = (struct s_140839700_41 *)sub_144da31b0(((struct s_140837590_37 *)(&local_c0)));
        if (v23 != NULL) {
            if ((v23->f0xfe_8 & 3) == 2) {
                v24 = (struct s_140839700_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1320)));
                if (v24 != NULL) {
                    v25 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16)));
                    sub_140839260(v24, 1.0f, *(uint32_u *)&g_14a943798);
                    sub_140839b40(v24->f0x200_16, 1);
                    v26 = v25->f0x1e8_f32;
                    v29 = v25->f0x1d8_32;
                    v27 = v25->f0x1e4_32;
                    v28 = v25->f0x1ec_64;
                    v30 = v25->f0x1d4_32;
                    v31 = v25->f0x1e0_32;
                    v32 = v25->f0x1dc_32;
                    v33 = v25->f0x1fc_8;
                    v34 = v29 == -1 ? v30 : v29;
                    v35 = v31 == -1 ? v32 : v31;
                    v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), (uint128_t)v27, (uint128_t)as_u32(v26));
                    if (v33 == 2) {
                        *(uint32_u *)local_a4 = v27;
                        *(uint32_u *)&local_a4[4] = v36;
                        *(uint64_u *)&local_a4[8] = v28;
                        *(uint8_t *)&local_a4[16] = v30;
                        *(uint8_t *)&local_a4[17] = v34;
                        *(uint8_t *)&local_a4[18] = v32;
                        *(uint8_t *)&local_a4[19] = v35;
                        sub_140840710(v24, 0, ((struct s_140003340_34 *)(local_a4)));
                        v37 = (uint64_t)local_b8;
                        v38 = 1;
                    } else if (v33 != 1) {
                        if (v33 != 0) goto L_b32;
                        v37 = (uint64_t)local_7c;
                        v38 = 0;
                    } else {
                        v37 = (uint64_t)local_90;
                        v38 = 1;
                    }
                    *(uint32_u *)v37 = v27;
                    *(uint32_u *)(v37 + 4) = v36;
                    *(uint64_u *)(v37 + 8) = v28;
                    *(uint8_t *)(v37 + 16) = v30;
                    *(uint8_t *)(v37 + 17) = v34;
                    *(uint8_t *)(v37 + 18) = v32;
                    *(uint8_t *)(v37 + 19) = v35;
                    sub_140840710(v24, v38, ((struct s_140003340_34 *)(v37)));
                }
            }
        }
    L_b32:
        if (a1->f0x575_8 != 0) {
            return;
        }
        a1->f0x575_8 = 1;
        v6 = 621;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v6) = 0;
    return;
}

void sub_140839b40(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return;
    }
    sub_144fffa40(a1, 0x59ae9f17, a2); return;
}

void sub_140839b60(struct s_140839b60_0 *a1, uint32_t a2)
{
    int16_t v1;
    uint32_t v2;
    uint8_t local_34[13];

    v1 = a1->f0x200_16;
    if (v1 != 0xffff) {
        if (__builtin_expect(!!((a1->f0x1e8_32 >> (a2 & 0x1f)) & 1), 0)) {
            v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            *(uint32_u *)&local_34[8] = a2;
            *(uint8_t *)&local_34[12] = 0;
            *(uint32_u *)local_34 = 0x4000030;
            sub_14507bb30(v1, 0x86ceedc, ((struct s_140005030_32 *)(local_34)));
            a1->f0x1e8_32 = a1->f0x1e8_32 & ~v2;
        }
    }
    return;
}

int8_t sub_140839bc0(struct s_140839bc0_0 *a1)
{
    struct s_140839bc0_33 *v1;
    uint128_t v2;
    uint8_t v3;

    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (__builtin_expect(!!((v1->f0x4_32 & 0x30) != 16), 0)) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(a1->f0x40_64 + 162), 0x301752c2,   &v2);
        v3 = as_f32((uint32_t)v2) > 0.0f;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_140839c10(struct s_140839c10_0 *a1)
{
    int32_t v1, v27;
    float v2, v13, v20, v22, v23, v24, v25, v30, v32;
    struct s_140839c10_33 *v3;
    int8_t v4, v28;
    struct s_140839c10_34 *v5;
    uint32_t v6, v8, v9, v10, v11, v15, v17, v29;
    struct s_140839c10_35 *v7;
    bool v12, v14, v31;
    struct s_140839c10_37 *v16;
    struct s_140839c10_39 *v18;
    struct s_140839c10_40 *v19;
    uint128_t v21, v26;
    uint64_t local_60;

    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return;
    }
    v2 = a1->f0x214_f32;
    v3 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v4 = v3->f0x680_8;
    local_60 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 1280);
    v5 = (struct s_140839c10_34 *)sub_144da31b0(((struct s_140837590_37 *)(&local_60)));
    if (v5 == NULL) {
        a1->f0x55c_f32 = v2;
        return;
    }
    if ((v5->f0xfe_8 & 3) != 2) {
        a1->f0x55c_f32 = v2;
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 1312))) == 0) {
        a1->f0x55c_f32 = v2;
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = (struct s_140839c10_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0x3bc4fb4);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x78_32;
        v10 = v7->f0x7c_32;
        v8 = v9 > v10 ? v9 : v10;
    }
    v11 = v6 - a1->f0x564_32;
    v12 = f32_unordered(v2, 1.0f);
    v13 = *(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1500);
    v14 = f32_lessgreater(v2, 1.0f);
    if (!v14 && !v12 && v13 > 1.0f) {
        if (__builtin_expect(!!(a1->f0x26c_8 != 0), 0)) {
            if (a1->f0x577_8 != 0) goto L_b12;
            sub_14083ff90(a1, 0x34bdf242);
            a1->f0x577_8 = 1;
            goto L_b12;
        }
    }
    if (0.05f > v13) {
        if (__builtin_expect(!!(a1->f0x577_8 == 1), 0)) {
            sub_14083fa20(a1, 0x34bdf242);
            a1->f0x577_8 = 0;
        }
    }
L_b12:
    if (v4 >= 0 && !v14 && !f32_unordered(v2, 1.0f)) {
        if (a1->f0x26b_8 == 0 && a1->f0x270_8 == 0) {
            v15 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
            v16 = (struct s_140839c10_37 *)sub_145056860(v15);
            v17 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
            v18 = (struct s_140839c10_39 *)sub_1450572a0(v17);
            if (v16 != NULL && v18 != NULL) {
                v19 = (struct s_140839c10_40 *)v18->f0xf0_64;
                if (v19 != NULL) {
                    v20 = v19->f0x70_f32;
                    v21 = sub_14519bf00(v19->f0x34_32, v20);
                    v22 = 0.10471976f / v20;
                    v23 = v22 * v16->f0xcc_f32;
                    v24 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 516);
                    v25 = ((v23 - as_f32((uint32_t)v21)) / f32_fma(-v22, v16->f0xc8_f32, v23) - v24) / (1.0f - v24);
                    v26 = ~insert128(0x3dd67750, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
                    if (as_f32((uint32_t)v26) > 0.0f && 1.0f > as_f32((uint32_t)v26) && a1->f0x26b_8 == 0) {
                        if (a1->f0x578_8 == 0) {
                            sub_14083ff90(a1, 0xabd18094);
                            a1->f0x578_8 = 1;
                        }
                        sub_14083f960(a1, 0xabd18094, as_f32((uint32_t)v26) + 1.0f);
                        sub_14083fde0(a1, v26);
                        goto L_b16;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x578_8 == 1), 0)) {
        sub_14083fa20(a1, 0xabd18094);
        a1->f0x578_8 = 0;
    }
L_b16:
    v27 = v6 - v8;
    if (!v14 && !v12 && v27 != -1 && v27 < 1000 && a1->f0x579_8 == 0) {
        v28 = a1->f0x260_8;
        if (a1->f0x568_32 != (uint32_t)v28) {
            if (v28 < 2) {
                v29 = v28;
            } else {
                sub_14083ff90(a1, 0x9edf8c0a);
                a1->f0x564_32 = v6;
                v29 = (int8_t)a1->f0x260_8;
            }
            a1->f0x568_32 = v29;
            goto L_b27;
        }
    }
    if (v2 > 0.8f && v27 >= 1000 && v11 >= 500) {
        if (0.2f > a1->f0x55c_f32) {
            if (*(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1508) > 0.2f && a1->f0x26b_8 == 0) {
                sub_14083ff90(a1, 0x375e56c5);
                a1->f0x564_32 = v6;
                goto L_b27;
            }
        }
    }
    v30 = a1->f0x214_f32;
    v31 = f32_unordered(v30, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v30, 0.0f) && !v31), 0)) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x564_32 < 1000) {
            sub_14083fa20(a1, 0x9edf8c0a);
            sub_14083fa20(a1, 0x375e56c5);
        }
    }
L_b27:
    if (__builtin_expect(!!(v4 <= -1), 0)) {
        if (v2 > 0.0f) {
            if ((int32_t)a1->f0x230_32 > (int8_t)a1->f0x260_8) {
                sub_14083ff90(a1, 0x84000321);
                a1->f0x576_8 = 1;
                v32 = *(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1500) * 0.1f;
                sub_14083f960(a1, 0x84000321, ~(uint128_t)(uint32_t)-(int32_t)(v32 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32));
                a1->f0x55c_f32 = v2;
                return;
            }
        }
    }
    if (a1->f0x576_8 == 1) {
        sub_14083fa20(a1, 0x84000321);
        a1->f0x576_8 = 0;
    }
    a1->f0x55c_f32 = v2;
    return;
}

void sub_14083a0e0(struct s_14083a0e0_0 *a1)
{
    int32_t v1;
    struct s_14083a0e0_32 *v2;
    struct s_14083a0e0_33 *v3;
    uint32_t v4, v40, v43, v55;
    struct s_14083a0e0_35 *v5;
    uint64_t v6, v10, v13, v27;
    uint128_t v7, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v47, v49, v52, v57;
    void *v8, *v41, *v42, *v54;
    float v9, v50, v51, v56;
    struct s_14083a0e0_42 *v12;
    struct s_14083a0e0_36 *v15, *v29;
    struct s_14083a0e0_37 *v39;
    struct s_14083a0e0_38 *v44;
    struct s_14083a0e0_41 *v45;
    uint16_t v46;
    struct s_14083a0e0_39 *v48;
    struct s_14083a0e0_40 *v53;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[764];
    uint8_t local_ee[29];

    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return;
    }
    local_480 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 1280);
    if (sub_144da31b0(((struct s_140837590_37 *)(&local_480))) == 0) {
        return;
    }
    v2 = (struct s_14083a0e0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 1312)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14083a0e0_33 *)a1->f0x10_64;
    v4 = *(uint32_u *)&g_149e2fecc;
    v5 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(v3->f0x48_64 + 16)));
    v6 = v5->f0x1f4_64;
    v7 = sub_1453f6180(v5->f0x2c_32);
    v8 = ((char *)((void *)a1)) + 1328;
    v9 = as_f32((uint32_t)v7) + *(float_u *)(v3->f0x40_64 + 776);
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0), 0)) {
        v10 = sub_144e66270((uint32_t)v6);
        if (v9 > -100.0f) {
            if ((uint32_t)v10 != 0xe38fcf16) {
                if ((uint32_t)v10 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
                    *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
                    *(uint8_t *)&local_ee[22] = 0;
                    *(float_u *)&local_468[332] = v9;
                    *(uint32_u *)&local_468[760] = 1000;
                    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x1bedbb3c, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v11);
                    *(uint32_u *)&local_ee[18] = v11;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), v6, ((struct s_140094bc0_1 *)(v8)), local_468, 1);
                    v12 = (struct s_14083a0e0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                    if (v12 != NULL) {
                        sub_140e8a420(((void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
                    }
                    a1->f0x56c_32 = 0;
                    sub_144de1380(local_ee);
                }
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
        a1->f0x560_32 = v4;
        return;
    }
    v13 = sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
    v14 = *(uint128_t *)(v13 + 112);
    v15 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v16 = v15->f0x128_32;
    v17 = v15->f0x12c_32;
    v18 = v15->f0x130_32;
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v13 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v13 + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v13 + 64), v14)));
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v22 = v_shuffle32x4(v19, v14, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v21, v22));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = sub_144da3240(v15);
    v28 = *(uint128_t *)(v27 + 112);
    v29 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v30 = v29->f0x14c_32;
    v31 = v29->f0x150_32;
    v32 = v29->f0x154_32;
    v33 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(v27 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(v27 + 80), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(v27 + 64), v28)));
    v34 = v_shuffle32x4(v33, v28, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v21, v34));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = (struct s_14083a0e0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
    v40 = *(uint32_u *)&g_14ab73a8c;
    v41 = *(ptr_u *)&g_14ab73aa0;
    v42 = (void *)(v39->f0xd4_16 * v40 + *(uint64_u *)(((char *)(v41)) + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_478 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_145020110(((struct s_14501fd90_1 *)(v42)), &local_478, 1);
    if (-100.0f >= v9) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v8))))), 1, 0x7585d45d);
    } else {
        v43 = a1->f0x56c_32;
        v44 = (struct s_14083a0e0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v43 < 3) {
            if ((v44->f0xfe_8 & 3) == 2 && a1->f0x560_32 != v4) {
                a1->f0x56c_32 = v43 + 1;
            }
            v45 = (struct s_14083a0e0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
            sub_144e63040(((void *)(v40 * v45->f0xd4_16 + *(uint64_u *)(((char *)(v41)) + (uint64_t)v45->f0x7e_8 * 0x8ad0 + 0x8ac0))), -100.0f);
        } else {
            v46 = v44->f0x118_16;
            if (v46 != 0xffff) {
                sub_144fffa40(v46, 0x6a8ef260, (uint32_t)(int16_t)v2->f0x200_16);
                if ((uint8_t)sub_14506cbf0(*(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 162)) != 0) {
                    v47 = 0x3f800000;
                } else {
                    v47 = 0;
                }
                sub_144e52ef0(v44->f0x118_16, 0x893ff500, v47);
                sub_144e52ef0(v44->f0x118_16, 0x2acc025d, 1.0f - a1->f0x214_f32);
                sub_144e52ef0(v44->f0x118_16, 0x5b924509, a1->f0x240_32);
                sub_144e52ef0(v44->f0x118_16, 0xea0151dc, a1->f0x218_32);
                sub_144e52ef0(v44->f0x118_16, 0x918028c4, *(uint32_u *)((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) == 0 ? (uint64_t)&a1->f0x218_32 : (uint64_t)a1 + 540));
                v48 = (struct s_14083a0e0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                v49 = exp2f(v9 * 0.1660964f);
                v50 = as_f32(-(int32_t)(0.0f <= v9 + 99.0f) & (uint32_t)v49) * a1->f0x238_f32 * a1->f0x234_f32;
                v51 = as_f32((as_u32(v50) & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v48->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v50), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v51, f32_fma(v51, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v50) >> 23) - 127))), 0, 32), 0xc2c80000));
                ((void (*)(FD_ANYARGS))sub_14083a7f0)(a1,   &v52);
                v53 = (struct s_14083a0e0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                v54 = *(ptr_u *)&g_14ab73aa0;
                v55 = *(uint32_u *)&g_14ab73a8c;
                v56 = as_f32(((uint32_t)v52 & 0x7fffff) | 0x3f800000);
                v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v52)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v56, f32_fma(v56, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v52 >> 23) - 127))), 0, 32), 0xc2c80000);
                ((void (*)(FD_ANYARGS))sub_1451e3e10)(v53->f0xd4_16 * v55 + *(uint64_u *)(((char *)(v54)) + (uint64_t)v53->f0x7e_8 * 0x8ad0 + 0x8ac0), 0, (uint8_t)(uint32_t)v52);
                sub_1451e3e40(((void *)(v53->f0xd4_16 * v55 + *(uint64_u *)(((char *)(v54)) + (uint64_t)v53->f0x7e_8 * 0x8ad0 + 0x8ac0))), v57, 1);
            }
        }
    }
    a1->f0x560_32 = v4;
    return;
}

void sub_14083a7f0(struct s_14083a7f0_0 *a1)
{
    struct s_14083a7f0_33 *v1, *v5;
    struct s_14083a7f0_34 *v2;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v23;
    uint128_t v15, v16, v21, v22, v24;
    uint32_t v25;

    v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (__builtin_expect(!!(v1->f0xac_8 != 1), 1)) {
        return;
    }
    if ((v1->f0x680_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_14083a7f0_34 *)sub_14083ca10(v1->f0x33c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_f32;
    v4 = a1->f0x218_f32;
    v5 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v6 = v5->f0x5e4_f32;
    if (__builtin_expect(!!(v3 > v6 && v3 > v4), 0)) {
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1024)), 0.0, *(uint32_u *)&g_14abbef40); return;
    }
    v7 = v2->f0xc_f32;
    v8 = v2->f0x20_f32;
    v9 = v3 - v6;
    v10 = as_f32(~(int32_t)-(int32_t)(0.0f <= v6 - v7) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v9 / (v7 - v3) + 1.0f)));
    v11 = as_f32((as_u32(v10) & 0x7fffff) | 0x3f800000);
    v12 = f32_max_x86(v2->f0x4_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v11, f32_fma(v11, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v10) >> 23) - 127))), 0, 32), 0xc2c80000)));
    v13 = a1->f0x240_f32;
    v14 = v13 * v13 * v4;
    v15 = ~(uint128_t)(uint32_t)-(int32_t)(v14 <= 0.5f) & insert128(0x40000000, as_u32(f32_fma(v14, 2.0f, -1.0f)), 0, 32);
    v16 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v8), 0, 4, 2, 3), 0x42c60000bf800000)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v8 * 0.1660964f)))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v15, 0xbf80000000000000, 0, 5, 6, 7));
    v17 = as_f32((uint32_t)v16) * as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v18 = v17 + 1.0f;
    v19 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
    v20 = v2->f0x10_f32;
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v19, f32_fma(v19, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v18) >> 23) - 127))), 0, 32), 0xc2c80000);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x1bedbb3c, (v5->f0x680_8 & 0x10) >> 4,   &v22);
    v23 = v12 + (v20 + as_f32((uint32_t)v22)) + as_f32((uint32_t)v21);
    v24 = exp2f(v23 * 0.1660964f);
    v25 = *(uint32_u *)&g_14abbef40;
    a1->f0x408_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 99.0f) & v24;
    a1->f0x40c_32 = v25;
    return;
}

void sub_14083ab60(struct s_14083ab60_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14083ab60_32 *v1;
    struct s_14083ab60_33 *v2;
    uint8_t v3, v4, v5, v6, v20;
    struct s_14083ab60_35 *v7;
    uint16_t v8;
    float v9, v10, v12, v14, v16, v21, v26, v27, v32, v35, v36, v40, v41, v44, v47, v48;
    uint128_t v11, v13, v15, v17, v18, v24, v25, v29, v30, v31, v33, v37, v38, v39, v42, v43, v45, v46,
        v49;
    uint64_t v19;
    struct s_14083ab60_36 *v22;
    struct s_1453f6190_0 *v23;
    uint32_t v28, v34;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[4];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[24];

    v1 = (struct s_14083ab60_32 *)a1->f0x10_64;
    local_114 = as_u32(a4);
    v2 = (struct s_14083ab60_33 *)v1->f0x40_64;
    if ((v2->f0x120_8 & 1) != 0) {
        v3 = 1;
        v4 = 1;
    } else {
        v5 = a1->f0x574_8;
        v6 = a1->f0x570_32;
        v3 = ((v6 & 1) == 0) | v5;
        v4 = v5 | v6;
    }
    v7 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    v8 = v2->f0xa2_16;
    v9 = f32_fma(a3, (float)(int32_t)v7->f0x1c0_32, (float)(int32_t)v7->f0x1b8_32 * a2) * 0.01f;
    v10 = (float)(int32_t)v7->f0x1a8_32;
    v11 = (uint128_t)as_u32(f32_fma(a3, (float)(int32_t)v7->f0x1c4_32, (float)(int32_t)v7->f0x1bc_32 * a2) * 0.01f);
    v12 = (float)(int32_t)v7->f0x1b0_32;
    local_128 = as_u32((float)(int32_t)v7->f0x1a0_32);
    v13 = v7->f0x1a4_32;
    local_110 = as_u32(v12);
    v14 = v12 * 0.01f;
    v15 = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_sitof32x4(insert128(v13, v7->f0x1ac_32, 32, 32)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    local_130 = as_u32((float)(int32_t)v7->f0x1b4_32 * 0.01f);
    if (__builtin_expect(!!((uint8_t)sub_14506cbf0(v8) != 0), 0)) {
        v15 = v_fmuladd32x4(v_sitof32x4((uint128_t)v7->f0x1c8_64), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v15);
        local_130 = as_u32(f32_fma((float)(int32_t)v7->f0x1d0_32, 0.01f, as_f32(local_130)));
    }
    v16 = as_f32(local_128);
    local_108 = (uint64_t)a1 + 1280;
    local_10c = as_u32(0.1660964f * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
    local_128 = as_u32(f32_fma(0.01f, v16, v9));
    v17 = v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x42c6000042c60000, 0x42c6000042c60000)));
    v18 = (uint32_t)-(int32_t)(0.0f <= v14 + 99.0f);
    *(uint32_u *)local_124 = movemask64x2(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
    v19 = 0;
    v20 = 1;
    v21 = f32_fma(0.01f, v10, v9);
    for (;;) {
        *(uint64_u *)local_100 = *(uint64_u *)(local_108 + (v19 << 4));
        v22 = (struct s_14083ab60_36 *)sub_144da31b0(((struct s_140837590_37 *)(local_100)));
        if (v22 == NULL) goto continue_b17;
        if ((v22->f0xfe_8 & 3) != 2) goto continue_b17;
        v23 = (struct s_1453f6190_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + (v19 << 3) + 1312)));
        if (v23 == NULL) goto continue_b17;
        v24 = exp2f(0.1660964f * as_f32((uint32_t)v15));
        v25 = exp2f(local_10c);
        if ((*(uint8_t *)local_124 & 1) == 0) {
            v24 = 0;
        }
        if ((*(uint8_t *)local_124 & 2) != 0) {
            v26 = as_f32((uint32_t)v25);
        } else {
            v26 = 0.0f;
        }
        v27 = a1->f0x558_f32;
        if ((v20 & 1) != 0) {
            v28 = 0x3f800000;
            v29 = 0;
            v30 = (uint128_t)as_u32(v27);
        } else {
            v28 = local_114;
            v29 = a5;
            v30 = insert128(0x3f800000, as_u32(1.0f - v27), 0, 32);
        }
        local_12c = v28;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            local_120 = as_u32(v26);
            v31 = v18 & as_u128(exp2f(0.001660964f * as_f32(local_110)));
            local_11c = v24;
            *(uint128_t *)&local_100[8] = v31;
            v32 = v21 + 99.0f;
            v33 = exp2f(v21 * 0.1660964f);
            local_118 = as_u32(v21);
            v34 = -(int32_t)(0.0f <= v32);
            v35 = as_f32(local_128);
            v36 = v35 + 99.0f;
            v37 = exp2f(0.1660964f * v35);
            v38 = insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32(v34 & (uint32_t)v33)), 0, 32);
            v39 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v36) & v37;
            v40 = 0.024999999f / v7->f0x20c_f32;
            v41 = 0.024999999f / v7->f0x210_f32;
            sub_1453f6190(v23, 0, 0, insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32(local_12c)), 0, 32), v41, v40, 0);
            sub_1453f6190(v23, 0, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            v42 = a7;
            sub_1453f6190(v23, 0, 2, v42, 0x3ccccccc, 0x3ccccccc, 0);
            v21 = as_f32(local_118);
            sub_1453f6190(v23, 2, 0, v38, v40, v41, 0);
            sub_1453f6190(v23, 2, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            v24 = local_11c;
            sub_1453f6190(v23, 2, 2, v42, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 4, 0, *(uint128_t *)&local_100[8], 0x3f800000, 0x3f800000, 0);
            sub_1453f6190(v23, 4, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 4, 2, a6, 0x3ccccccc, 0x3ccccccc, 0);
            v26 = as_f32(local_120);
        }
        if ((v4 & 1) != 0) {
            v43 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32(local_12c)), 0, 32);
            v44 = as_f32(local_130);
            v45 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v26), 0, 32);
            v46 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v44 + 99.0f) & as_u128(exp2f(0.1660964f * v44));
            v47 = 0.024999999f / v7->f0x214_f32;
            v48 = 0.024999999f / v7->f0x218_f32;
            sub_1453f6190(v23, 1, 0, v43, v48, v47, 0);
            sub_1453f6190(v23, 1, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            v49 = a7;
            sub_1453f6190(v23, 1, 2, v49, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 3, 0, v45, v47, v48, 0);
            sub_1453f6190(v23, 3, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 3, 2, v49, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 5, 0, v46, 0x3f800000, 0x3f800000, 0);
            sub_1453f6190(v23, 5, 1, v30, 0x3ccccccc, 0x3ccccccc, 0);
            sub_1453f6190(v23, 5, 2, a6, 0x3ccccccc, 0x3ccccccc, 0);
        }
    continue_b17:
        if ((v20 & 1) != 0) {
            v19 = 1;
            v20 = 0;
        } else {
            break;
        }
    }
    return;
}

int64_t sub_14083b280(void *a1)
{
    float v1;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145362640(((struct s_1400044d0_16 *)(&local_18)), &local_1c);
    v1 = as_f32(local_1c) * 6.6666665f;
    return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x469c4000469c4000, 0x469c4000469c4000), insert128(0xc6947000, as_u32(f32_fma(f32_min_x86(1.0f, v1), -19000.0f, 20000.0f)), 0, 32))));
}

void sub_14083b2f0(struct s_14083b2f0_0 *a1)
{
    struct s_14083b2f0_32 *v1, *v13, *v23, *v37, *v60, *v87;
    uint64_t v2, v49, v51, v52, v55, v58;
    struct s_14083b2f0_47 *v3;
    struct s_14083b2f0_48 *v4;
    uint32_t v5, v6, v27, v28, v31, v48, v54, v73, v80, v101, v106;
    float v7, v26, v59, v65, v66, v68, v69, v70, v81, v85, v88, v89, v91, v92, v93, v94, v96, v97, v98,
        v108, v110;
    uint128_t v8, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v25, v32, v33, v34, v35, v39,
        v40, v43, v45, v46, v61, v63, v67, v71, v82, v86, v90, v95, v99, v107, v111;
    uint16_t v14, v19, v24, v38, v44;
    void *v29, *v62, *v74, *v79, *v83, *v102;
    int32_t v30;
    uint8_t v36, v41, v42;
    struct s_144da31b0_0 *v47, *v50, *v53, *v56, *v57;
    struct s_14083b2f0_34 *v64;
    struct s_14083b2f0_35 *v72;
    struct s_14083b2f0_36 *v75;
    struct s_14083b2f0_37 *v76;
    struct s_14083b2f0_38 *v77;
    struct s_14083b2f0_39 *v78;
    struct s_14083b2f0_40 *v84;
    struct s_14083b2f0_42 *v100;
    struct s_14083b2f0_43 *v103;
    struct s_14083b2f0_44 *v104;
    struct s_14083b2f0_50 *v105;
    struct s_14083b2f0_45 *v109;
    uint8_t local_19c[12];
    uint8_t local_190[184];

    v1 = (struct s_14083b2f0_32 *)a1->f0x10_64;
    v2 = a1->f0x118_64;
    *(uint64_u *)&local_19c[4] = *(uint64_u *)(v1->f0x48_64 + 16);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (struct s_14083b2f0_47 *)a1->f0xe0_64;
        if (v3 != NULL) {
            if (a1->f0xe8_64 != 0) {
                v4 = ((struct s_14083b2f0_48 *)(*(ptr_u *)&local_19c[4]));
                v5 = v4->f0xc0_32;
                v6 = v4->f0xc4_32;
                sub_14018eea0(v3, v4->f0xb8_32, v4->f0xbc_32);
                sub_14018eea0(((struct class_1465fb480 *)(a1->f0xe8_64)), v5, v6);
                sub_14018eed0(((struct class_1465fb480 *)(a1->f0xe0_64)));
                sub_14018eed0(((struct class_1465fb480 *)(a1->f0xe8_64)));
                if (a1->f0x26a_8 == 1) {
                    *(v256_u *)&local_190[136] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_190[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_190[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_190[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_190[16] = v256(0, 0, 0, 0);
                    *(uint64_u *)local_190 = 0xedb9571d04000000;
                    *(uint32_u *)&local_190[12] = 0;
                    v7 = a1->f0x240_f32;
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x5b924509, v7);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xea0151dc, insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < v7), 0, 32) & (uint128_t)a1->f0x218_32);
                    if (v7 > 0.05f) {
                        v8 = a1->f0x21c_32;
                    } else {
                        v8 = 0;
                    }
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x918028c4, v8);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x4f40f76c, (float)(int32_t)(int8_t)a1->f0x26b_8);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x21d13057, a1->f0x244_32);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 162), 0x301752c2,   &v9);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x893ff500, v9);
                    ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0x3dd2c9e3,   &v10);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x3dd2c9e3, v10);
                    ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0x6af66575,   &v11);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x6af66575, v11);
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14083c190)(*(uint64_u *)(a1->f0x10_64 + 64), 0x6af66575)   != 0) {
                        v12 = 0x3f800000;
                    } else {
                        v12 = 0;
                    }
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x89de43, v12);
                    v13 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
                    v14 = v13->f0xa2_16;
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v14, 0xd4af336b,   &v15);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xb20e56a9, v15);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v14, 0x176188c5,   &v16);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xc51eb951, v16);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v14, 0x6feed01e,   &v17);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xbee8a19a, v17);
                    if (*(uint8_t *)&g_14aa31a80 != 0) {
                        v18 = 0;
                    } else {
                        v18 = 0x3f800000;
                    }
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0x3d2e11db, v18);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xddfef29c, sub_14083c210(((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(v13, 219)))));
                    v19 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 162);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v19, 0x4d361a1c,   &v20);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xc873726c, v20);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v19, 0x7c46ecec,   &v21);
                    sub_1452b2420(((struct s_1400b8f40_32 *)(local_190)), 0xf24a9f14, v21);
                    sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0xe0_64)), 0, ((struct s_1407ccb30_0 *)(local_190)));
                    ((void (*)(FD_ANYARGS))sub_14083c180)(*(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 162),   &v22);
                    sub_144acf390(local_190, v22);
                    sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0xe8_64)), 0, ((struct s_1407ccb30_0 *)(local_190)));
                }
            }
        }
    } else {
        v23 = (struct s_14083b2f0_32 *)v1->f0x40_64;
        a1->f0x1c6_8 = 0;
        if (a1->f0x26a_8 == 1) {
            v24 = v23->f0xa2_16;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v24, 0x176188c5,   &v25);
            *(uint32_u *)local_190 = 19;
            v26 = a1->f0x240_f32;
            *(uint32_u *)&local_190[8] = 0x5b924509;
            *(float_u *)&local_190[12] = v26;
            v27 = a1->f0x218_32;
            *(uint32_u *)&local_190[16] = 0xea0151dc;
            *(uint32_u *)&local_190[20] = -(int32_t)(0.05f < v26) & v27;
            if (v26 > 0.05f) {
                v28 = a1->f0x21c_32;
            } else {
                v28 = 0;
            }
            *(uint32_u *)&local_190[24] = 0x918028c4;
            *(uint32_u *)&local_190[28] = v28;
            v29 = ((char *)((void *)a1)) + 240;
            v30 = (int8_t)a1->f0x26b_8;
            *(uint32_u *)&local_190[32] = 0x4f40f76c;
            *(float_u *)&local_190[36] = (float)v30;
            v31 = a1->f0x244_32;
            *(uint32_u *)&local_190[40] = 0x21d13057;
            *(uint32_u *)&local_190[44] = v31;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v24, 0x301752c2,   &v32);
            *(uint32_u *)&local_190[48] = 0x60b4fc6f;
            *(uint32_u *)&local_190[52] = v32;
            ((void (*)(FD_ANYARGS))sub_14083c180)(v24, 194,   &v33);
            *(uint32_u *)&local_190[56] = 0x93b69ce;
            *(uint32_u *)&local_190[60] = v33;
            ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0x3dd2c9e3,   &v34);
            *(uint32_u *)&local_190[64] = 0x3dd2c9e3;
            *(uint32_u *)&local_190[68] = v34;
            ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0x6af66575,   &v35);
            *(uint32_u *)&local_190[72] = 0x6af66575;
            *(uint32_u *)&local_190[76] = v35;
            v36 = (uint8_t)sub_14083c190(((void *)(*(uint64_u *)(a1->f0x10_64 + 64))));
            *(uint32_u *)&local_190[80] = 0x89de43;
            *(uint32_u *)&local_190[84] = v36 != 0 ? (uint32_t)0x3f800000 : 0;
            v37 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
            v38 = v37->f0xa2_16;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v38, 0xd4af336b,   &v39);
            *(uint32_u *)&local_190[88] = 0xb20e56a9;
            *(uint32_u *)&local_190[92] = v39;
            *(uint32_u *)&local_190[96] = 0xc51eb951;
            *(uint32_u *)&local_190[100] = v25;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v38, 0x6feed01e,   &v40);
            v41 = *(uint8_t *)&g_14aa31a80;
            *(uint32_u *)&local_190[104] = 0xbee8a19a;
            *(uint32_u *)&local_190[108] = v40;
            *(uint32_u *)&local_190[112] = 0x3d2e11db;
            *(uint32_u *)&local_190[116] = v41 != 0 ? (uint32_t)0 : 0x3f800000;
            v42 = v37->f0x120_8 & 1;
            *(uint32_u *)&local_190[120] = 0x67887940;
            *(uint32_u *)&local_190[124] = !(as_f32((uint32_t)v25) > 0.0f) ? 0x3f800000 : (v42 != 0 ? (uint32_t)0 : 0x3f800000);
            v43 = sub_14083c210(((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(v37, 30))));
            *(uint32_u *)&local_190[128] = 0xddfef29c;
            *(uint32_u *)&local_190[132] = v43;
            v44 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 162);
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v44, 0x4d361a1c,   &v45);
            *(uint32_u *)&local_190[136] = 0xc873726c;
            *(uint32_u *)&local_190[140] = v45;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v44, 0x7c46ecec,   &v46);
            *(uint32_u *)&local_190[144] = 0xf24a9f14;
            *(uint32_u *)&local_190[148] = v46;
            v47 = (struct s_144da31b0_0 *)a1->f0x1f8_64;
            v48 = a1->f0x1f4_32;
            if (v48 != 0) {
                v49 = (uint64_t)v48 << 3;
                *(ptr_u *)&local_190[176] = ((char *)((void *)v47)) + v49;
                *(uint64_u *)&local_190[168] = v49;
                v50 = v47;
                for (;;) {
                    if (sub_144da31b0(v50) != 0) {
                        v51 = v48;
                        break;
                    }
                    v52 = *(uint64_u *)&local_190[168];
                    *(uint64_u *)&local_190[168] = v52 - 8;
                    if (v52 == 8) {
                        v50 = ((struct s_140837590_37 *)(*(ptr_u *)&local_190[176]));
                        v51 = v48;
                        break;
                    }
                    v50 = ((struct s_140837590_37 *)(((char *)((void *)v50)) + 8));
                }
            } else {
                v50 = v47;
                v51 = 0;
            }
            *(uint32_u *)&local_190[4] = 19;
            *(uint32_u *)&local_190[152] = 0x89e4fb79;
            *(uint32_u *)&local_190[156] = (uint64_t)v50 == (uint64_t)v47 + (v51 << 3) ? 0x3f800000 : ((((uint64_t)v50 - (uint64_t)v47) & 0x400000000) != 0 ? (uint32_t)0x3f800000 : 0);
            sub_1450e5ab0(((struct s_1406ab8d0_32 *)(v29)), ((struct s_140001550_33 *)(local_190)));
        }
    }
    if (((a1->f0xe0_64 != 0) & (a1->f0xe8_64 != 0)) == 0 && a1->f0x118_64 == 0) {
        return;
    }
    if (a1->f0x26a_8 != 1) {
        return;
    }
    *(uint32_u *)local_190 = 0;
    *(uint32_u *)local_19c = 0;
    v53 = (struct s_144da31b0_0 *)a1->f0x1f8_64;
    v54 = a1->f0x1f4_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 << 3;
        v56 = ((struct s_140837590_37 *)(((char *)((void *)v53)) + v55));
        v57 = v53;
        for (;;) {
            if (sub_144da31b0(v57) != 0) {
                v58 = v54;
                break;
            }
            if (v55 == 8) {
                v58 = v54;
                v57 = v56;
                break;
            }
            v57 = ((struct s_140837590_37 *)(((char *)((void *)v57)) + 8));
            v55 = v55 - 8;
        }
    } else {
        v58 = 0;
        v57 = v53;
    }
    if ((uint64_t)v57 != (uint64_t)v53 + (v58 << 3) && (((uint64_t)v57 - (uint64_t)v53) & 0x400000000) == 0) {
        v59 = (float)*(int32_u *)(*(uint64_u *)&local_19c[4] + 272) * 0.01f;
        *(float_u *)local_190 = v59;
        *(float_u *)local_19c = v59;
    }
    sub_14083cad0(a1, local_190, local_19c);
    v60 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v61 = VCALL(v60, 63)(v60);
    v62 = ((char *)((void *)a1)) + 472;
    if (sub_144da31b0(((struct s_140837590_37 *)(v62))) == 0) {
        v63 = 0;
    } else {
        v64 = (struct s_14083b2f0_34 *)a1->f0x1c8_64;
        v65 = *(float_u *)local_190 + 5.0f;
        if (v64 != NULL) {
            v64->f0xc_f32 = v65;
        }
        v66 = a1->f0x478_f32;
        v67 = exp2f(v66 * 0.1660964f);
        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v66 + 99.0f), insert128(v67, as_u32(as_f32((uint32_t)v67) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v61);
        v69 = v68 + 1.0f;
        v70 = as_f32((as_u32(v69) & 0x7fffff) | 0x3f800000);
        v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v70, f32_fma(v70, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v69) >> 23) - 127))), 0, 32), 0xc2c80000);
        v72 = (struct s_14083b2f0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
        v73 = *(uint32_u *)&g_14ab73a8c;
        v74 = *(ptr_u *)&g_14ab73aa0;
        sub_1453f6280(((void *)(v72->f0xd4_16 * v73 + *(uint64_u *)(((char *)(v74)) + (uint64_t)v72->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v71, as_u32(as_f32((uint32_t)v71) + v65), 0, 32));
        v75 = (struct s_14083b2f0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
        sub_1451730b0(((void *)(v75->f0xd4_16 * v73 + *(uint64_u *)(((char *)(v74)) + (uint64_t)v75->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x4a0_32);
        v76 = (struct s_14083b2f0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
        sub_1451730d0(((void *)(v76->f0xd4_16 * v73 + *(uint64_u *)(((char *)(v74)) + (uint64_t)v76->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x4a4_32);
        v77 = (struct s_14083b2f0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
        ((void (*)(FD_ANYARGS))sub_14083c580)(a1, insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_14083c1e0(v77->f0x58_32, v77->f0x7f_8) * 0.001f), 0, 32),   &v63);
        v78 = (struct s_14083b2f0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
        v79 = *(ptr_u *)&g_14ab73aa0;
        v80 = *(uint32_u *)&g_14ab73a8c;
        v81 = as_f32(((uint32_t)v63 & 0x7fffff) | 0x3f800000);
        v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v63) + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v81, f32_fma(v81, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v63 >> 23) - 127))), 0, 32), 0xc2c80000);
        ((void (*)(FD_ANYARGS))sub_1451e3e10)(v78->f0xd4_16 * v80 + *(uint64_u *)(((char *)(v79)) + (uint64_t)v78->f0x7e_8 * 0x8ad0 + 0x8ac0), 0, (uint8_t)(uint32_t)v63);
        sub_1451e3e40(((void *)(v78->f0xd4_16 * v80 + *(uint64_u *)(((char *)(v79)) + (uint64_t)v78->f0x7e_8 * 0x8ad0 + 0x8ac0))), v82, 1);
    }
    v83 = ((char *)((void *)a1)) + 480;
    if (sub_144da31b0(((struct s_140837590_37 *)(v83))) == 0) {
        return;
    }
    v84 = (struct s_14083b2f0_40 *)a1->f0x1d0_64;
    v85 = *(float_u *)local_19c + 5.0f;
    if (v84 != NULL) {
        v84->f0xc_f32 = v85;
    }
    v86 = sub_14083c3a0(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
    v87 = (struct s_14083b2f0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1453f62a0(*(uint8_t *)(v87->f0x40_64 + 288)) != 0) {
        v88 = 0.0f;
    } else {
        v89 = (float)*(int32_u *)(*(uint64_u *)(v87->f0x48_64 + 16) + 72);
        v90 = exp2f(v89 * 0.001660964f);
        v91 = as_f32((uint32_t)v86) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v89, 0.01f, 99.0f)), insert128(v90, as_u32(as_f32((uint32_t)v90) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v92 = v91 + 1.0f;
        v93 = as_f32((as_u32(v92) & 0x7fffff) | 0x3f800000);
        v88 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v91 + 0.99999f), insert128(__clobbered_xmm5, as_u32(f32_fma(v93, f32_fma(v93, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v92) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    v94 = a1->f0x47c_f32;
    v95 = exp2f(v94 * 0.1660964f);
    v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v94 + 99.0f), insert128(v95, as_u32(as_f32((uint32_t)v95) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v61);
    v97 = v96 + 1.0f;
    v98 = as_f32((as_u32(v97) & 0x7fffff) | 0x3f800000);
    v99 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96 + 0.99999f), insert128(__clobbered_xmm5, as_u32(f32_fma(v98, f32_fma(v98, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v97) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v100 = (struct s_14083b2f0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
    v101 = *(uint32_u *)&g_14ab73a8c;
    v102 = *(ptr_u *)&g_14ab73aa0;
    sub_1453f6280(((void *)(v100->f0xd4_16 * v101 + *(uint64_u *)(((char *)(v102)) + (uint64_t)v100->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v99, as_u32(as_f32((uint32_t)v99) + (v88 + v85)), 0, 32));
    v103 = (struct s_14083b2f0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
    sub_1451730b0(((void *)(v103->f0xd4_16 * v101 + *(uint64_u *)(((char *)(v102)) + (uint64_t)v103->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x4a0_32);
    v104 = (struct s_14083b2f0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
    sub_1451730d0(((void *)(v104->f0xd4_16 * v101 + *(uint64_u *)(((char *)(v102)) + (uint64_t)v104->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x4a4_32);
    if (sub_144da31b0(((struct s_140837590_37 *)(v62))) == 0) {
        v105 = (struct s_14083b2f0_50 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
        ((void (*)(FD_ANYARGS))sub_14083c580)(a1, insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_14083c1e0(v105->f0x58_32, v105->f0x7f_8) * 0.001f), 0, 32),   &v63);
        v106 = *(uint32_u *)&g_14ab73a8c;
        v102 = *(ptr_u *)&g_14ab73aa0;
    } else {
        v106 = v101;
    }
    v107 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v86)), v86, v63);
    if ((uint8_t)sub_1453f62a0(*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288)) == 0) {
        v108 = as_f32((uint32_t)v107);
    } else {
        v108 = as_f32((uint32_t)v107) * 0.1f;
    }
    v109 = (struct s_14083b2f0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
    v110 = as_f32((as_u32(v108) & 0x7fffff) | 0x3f800000);
    v111 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v108 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v110, f32_fma(v110, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v108) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    ((void (*)(FD_ANYARGS))sub_1451e3e10)(v109->f0xd4_16 * v106 + *(uint64_u *)(((char *)(v102)) + (uint64_t)v109->f0x7e_8 * 0x8ad0 + 0x8ac0), 0, __noarg);
    sub_1451e3e40(((void *)(v109->f0xd4_16 * v106 + *(uint64_u *)(((char *)(v102)) + (uint64_t)v109->f0x7e_8 * 0x8ad0 + 0x8ac0))), v111, 1);
    return;
}

void sub_14083c180(int16_t a1)
{
    sub_14506cc20((uint16_t)a1, 0xd4af336b); return;
}

int8_t sub_14083c190(void *a1)
{
    struct s_14083c190_32 *v1;
    uint8_t v2;

    v1 = (struct s_14083c190_32 *)sub_14083c1b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x724_8;
    }
    return v2;
}

uint64_t sub_14083c1b0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xc51eb951)));
}

int32_t sub_14083c1e0(int32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a2 & 0x1f;
    if (__builtin_expect(!!(v1 == 31), 1)) {
        return 0;
    }
    return a1 > -1 ? *(uint32_u *)(g_14aa31a7c + ((uint32_t)v1 << 5)) - a1 : 0;
}

float sub_14083c210(struct s_14083c210_0 *a1)
{
    struct s_14083c210_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14083c210_33 *v4;
    float v5;

    v1 = (struct s_14083c210_32 *)sub_14083c2d0(((void *)(sub_14506c3d0(a1->f0x9c_32))));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1453f62d0(((void *)(*(uint64_u *)&g_146d9e648)), *(uint16_u *)&g_146d9e664, v1->f0x64_32, 0);
        v4 = (struct s_14083c210_33 *)sub_14083c2a0(a1->f0x9c_32, (uint32_t)v3);
        if (v4 == NULL || (*(uint8_t *)(v4->f0x8_64 + 24) & 1) != 0 || (v4->f0x58_32 & 0x40000) != 0) {
            v5 = 1.0f;
        } else {
            v5 = as_f32(v4->f0x44_32);
        }
        v2 = as_u32(f32_max_x86(v5, v1->f0x94_f32));
    }
    return as_f32(v2);
}

uint64_t sub_14083c2a0(uint32_t a1, uint32_t a2)
{
    struct s_14083c2a0_32 *v1;

    v1 = (struct s_14083c2a0_32 *)sub_144f1bf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1451f88f0(v1->f0x24_32, ((void *)(v1->f0x30_64)), a2)));
}

void *sub_14083c2d0(void *a1)
{
    struct s_14083c2d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14083c2d0_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xc51eb951);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

float class_146628eb0::vf63()
{
    struct s_14083c310_33 *v1;
    uint32_t v2;
    struct s_14083c310_34 *v3;

    v1 = (struct s_14083c310_33 *)sub_145056860(*(uint32_u *)(this->f0xb0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL || v1->f0xd4_32 != v1->f0xe8_32), 1)) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_14083c310_34 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x1324c9da);
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v2 = as_u32(1.0f - *(float_u *)(v3->f0x68_64 + 1132));
        }
    }
    return as_f32(v2);
}

uint128_t sub_14083c3a0(struct s_14083c3a0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v26, v27;
    float v16, v17, v18, v19;
    struct s_14083c3a0_32 *v22;
    int32_t v23;
    uint64_t v24, v25;
    uint128_t local_48;

    v1 = (void *)a1->f0xb0_64;
    sub_144ec37c0(&local_48);
    v2 = a1->f0x14c_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = a1->f0x150_32;
    v5 = a1->f0x154_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v3)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11), local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = as_f32(rcpss(0x40400000));
    v19 = f32_fma(f32_fma(v18, -3.0f, 1.0f), v18, v18);
    v20 = insert128(0xc0400000, as_u32(v19), 0, 32);
    v21 = ~(uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_146df5b80 < 0.9f) & insert128(0x3f800000, as_u32(1.0f - f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)) * v19, 1.0f)), 0, 32);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v21) > 0.0f)), 1)) {
        return v21;
    }
    v22 = (struct s_14083c3a0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1, 0.0, 1.0f, v20))), 0x1324c9da);
    if (v22 == NULL) {
        return v21;
    }
    v23 = v22->f0x78_32;
    if (v23 != 0) {
        v24 = (int64_t)v23 << 3;
        v25 = 0;
        v26 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_1408401e0)(*(uint64_u *)(((char *)((void *)v22)) + v25 + 104),   &v27);
            v26 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v27))), 0, 32);
            v25 = v25 + 8;
            if (v24 == v25) {
                return insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v21)), 0, 32);
            }
        }
    }
    v26 = 0;
    return insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v21)), 0, 32);
}

void sub_14083c580(struct s_14083c580_0 *a1, uint128_t a2)
{
    struct s_14083c580_33 *v1, *v7;
    struct s_14083c580_34 *v2;
    float v3, v4, v6, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v24, v25, v26, v29, v30, v31,
        v33, v35;
    uint128_t v5, v9, v15, v21, v22, v23, v27, v28, v32, v34, v36;
    uint32_t v37;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (__builtin_expect(!!(v1->f0xac_8 != 1), 1)) {
        return;
    }
    if ((v1->f0x680_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_14083c580_34 *)sub_14083ca10(v1->f0x33c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_f32;
    v4 = v2->f0x18_f32;
    ((void (*)(FD_ANYARGS))sub_14083ca70)(*(uint64_u *)(a1->f0x10_64 + 64),   &v5);
    v6 = v2->f0x8_f32;
    v7 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v8 = v7->f0x5e4_f32;
    if (__builtin_expect(!!(v6 > v8 && v6 > a1->f0x218_f32), 0)) {
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1024)), 0.0, *(uint32_u *)&g_14abbef40); return;
    }
    local_bc = v5;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - (v4 + v3)), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - as_f32((uint32_t)a2)) & insert128(a2, as_u32((as_f32((uint32_t)a2) - v3) / v4), 0, 32));
    v11 = v6 - v8;
    v10 = v2->f0xc_f32;
    v12 = as_f32(~(int32_t)-(int32_t)(0.0f <= v8 - v10) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x3f800000, insert128(0x3f800000, as_u32(1.0f + v11 / (v10 - v6)), 0, 32)));
    v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
    v14 = f32_max_x86(v2->f0x4_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-5f), (uint128_t)as_u32(f32_fma(-v13, f32_fma(v13, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v12) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0xc2c80000)));
    local_c0 = as_u32(v14);
    v15 = ((float (*)(FD_ANYARGS))sub_14506cb70)(v7, __noarg, __noarg);
    v16 = v2->f0x20_f32;
    v17 = v2->f0x1c_f32;
    v18 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)!(as_f32((uint32_t)v15) <= 1.0f), 0, 32), v9, 0x3f800000)), 0.5f);
    local_c4 = as_u32(v18);
    v19 = a1->f0x240_f32;
    v20 = v19 * v19 * a1->f0x218_f32;
    v21 = ~(uint128_t)(uint32_t)-(int32_t)(v20 <= 0.5f) & insert128(0x40000000, as_u32(f32_fma(v20, 2.0f, -1.0f)), 0, 32);
    v22 = exp2f(v16 * 0.1660964f);
    v23 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v16), 0, 4, 2, 3), 0x42c60000bf800000)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v22, as_u32(as_f32((uint32_t)v22) + -1.0f), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v21, 0xbf80000000000000, 0, 5, 6, 7));
    v24 = as_f32((uint32_t)v23) * as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v25 = 1.0f + v24;
    v26 = as_f32((as_u32(v25) & 0x7fffff) | 0x3f800000);
    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v24), insert128(0xbfd6633d, as_u32(f32_fma(-v26, f32_fma(v26, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v25) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    v28 = exp2f(v17 * 0.1660964f);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 99.0f), insert128(v28, as_u32(as_f32((uint32_t)v28) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) * v18;
    v30 = 1.0f + v29;
    v31 = as_f32((as_u32(v30) & 0x7fffff) | 0x3f800000);
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v29), insert128(0xbfd6633d, as_u32(f32_fma(-v31, f32_fma(v31, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v30) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    v33 = as_f32((uint32_t)v5) + v2->f0x10_f32;
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xa5a28ac6, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v34);
    v35 = as_f32((uint32_t)v27) + (v33 + as_f32((uint32_t)v34) + v14) + as_f32((uint32_t)v32);
    v36 = exp2f(v35 * 0.1660964f);
    v37 = *(uint32_u *)&g_14abbef40;
    a1->f0x408_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v35) & v36;
    a1->f0x40c_32 = v37;
    return;
}

uint64_t sub_14083ca10(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 4 || !(((uint32_t)23 >> (v1 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    return sub_14083ca40(*(uint32_u *)(g_1465fc344 + ((uint64_t)v1 << 2)));
}

uint64_t sub_14083ca40(uint32_t a1)
{
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 267)));
}

void sub_14083ca70(struct s_14506cb70_0 *a1)
{
    uint8_t local_30[40];

    *(ptr_u *)local_30 = (void *)&g_149e263e0;
    *(ptr_u *)&local_30[8] = (void *)&g_149e26348;
    *(ptr_u *)&local_30[16] = (void *)&g_149e262b0;
    *(ptr_u *)&local_30[24] = (void *)&g_149e26218;
    *(ptr_u *)&local_30[32] = (void *)&g_149e26180;
    sub_14506cb20(local_30, sub_14506cb70(a1));
    return;
}

void sub_14083cad0(struct s_14083cad0_0 *a1, void *a2, void *a3)
{
    struct s_14083cad0_32 *v1, *v28, *v67;
    struct s_14083cad0_33 *v2, *v29;
    uint16_t v3;
    struct s_14083cad0_35 *v4;
    bool v5, v33;
    uint64_t v6, v8;
    float v7, v11, v12, v14, v22, v23, v31, v32, v48, v53, v54, v55, v57, v58, v59, v60, v62, v63, v64,
        v68, v69, v70, v72, v73, v74, v76, v77;
    uint32_t v9;
    uint128_t v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v30, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v56, v61, v65, v66, v71,
        v75;
    uint8_t local_108[16];

    v1 = (struct s_14083cad0_32 *)a1->f0x10_64;
    v2 = (struct s_14083cad0_33 *)v1->f0x40_64;
    v3 = v2->f0xa2_16;
    v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    v5 = (v2->f0x120_8 & 1) != 0;
    v6 = v5 ? (uint64_t)&g_149e2e748 : (uint64_t)&g_149e2e738;
    v7 = *(float_u *)((v5 ? (uint64_t)&g_149e2e728 : (uint64_t)&g_149e2e718) + ((uint64_t)*(uint8_t *)(v5 ? (uint64_t)&g_149e2e734 : (uint64_t)&g_149e2e724) << 2));
    v8 = v5 ? (uint64_t)&g_149e2e754 : (uint64_t)&g_149e2e744;
    v9 = v5 ? (uint32_t)0x8973814 : 0xbb95f5c9;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v3, v5 ? (uint32_t)0x79a3ae2b : 0x587ff32d,   &v10);
    v11 = as_f32((uint32_t)v10) + v7;
    v12 = *(float_u *)(v6 + ((uint64_t)*(uint8_t *)v8 << 2));
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v3, v9,   &v13);
    v14 = as_f32((uint32_t)v13) + v12;
    v15 = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_sitof32x4((uint128_t)v4->f0xe0_64), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
    v16 = v_fmul32x4(v15, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v17 = exp2f(v16);
    v18 = exp2f(v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v19 = a1->f0x240_32;
    if (a1->f0x268_8 == 1) {
        if (__builtin_expect(!!((v2->f0x680_8 & 0x10) != 0 || v2->f0x33c_32 != 5), 0)) {
            v20 = 0;
        } else {
            v20 = 0x3f800000;
        }
    } else {
        v20 = 0x3f800000;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 1076, v20, *(uint32_u *)&g_14abbef40,   &v21);
    v22 = a1->f0x218_f32;
    *(uint64_u *)local_108 = 0x8000000080000000;
    *(uint64_u *)&local_108[8] = 0x8000000080000000;
    v23 = f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) * 1.2f) * as_f32((uint32_t)v21);
    v24 = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_sitof32x4((uint128_t)v4->f0xe8_64), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0));
    v25 = v_fmul32x4(v24, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v26 = exp2f(v25);
    v27 = exp2f(v_shuffle32x4(v25, v25, 1, 1, 3, 3));
    v28 = (struct s_14083cad0_32 *)a1->f0x10_64;
    v29 = (struct s_14083cad0_33 *)v28->f0x40_64;
    v30 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v17, v18, 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v26, v27, 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((int8_t)v29->f0x680_8 >= 0) {
        v31 = f32_fma(v29->f0x5e4_f32, 25.0f, -1.25f);
        v32 = f32_min_x86(1.0f, v31);
        v33 = v31 < 0.0f;
        v34 = v_sitof32x4((uint128_t)v4->f0xf0_64);
        v35 = v_fmul32x4(v34, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
        v36 = exp2f(v35);
        v37 = exp2f(v_shuffle32x4(v35, v35, 1, 1, 3, 3));
        v38 = a1->f0x224_32;
        v39 = (uint32_t)~(int32_t)-(int32_t)v33 & as_u32(v32);
        v40 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v34, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v36, v37, 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v30 = v_fmul32x4(v30, v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fsub32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v40)) ^ *(uint128_u *)local_108);
    }
    v41 = *(uint128_u *)(((char *)((void *)a1)) + 1048);
    v42 = v_sitof32x4(insert128((uint128_t)v4->f0x100_32, v4->f0xf8_32, 32, 32));
    v43 = v_fmul32x4(v42, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    v44 = exp2f(v43);
    v45 = exp2f(v_shuffle32x4(v43, v43, 1, 1, 3, 3));
    v46 = v_shuffle32x4(v41, (uint128_t)a1->f0x3cc_32, 0, 4, 2, 3);
    v47 = v_fmuladd32x4(v46, v_select32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v42, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v44, v45, 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = as_f32((uint32_t)v30) * as_f32((uint32_t)v47) * as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3));
    v49 = v_sitof32x4(insert128((uint128_t)v4->f0x104_32, v4->f0xfc_32, 32, 32));
    v50 = v_fmul32x4(v49, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    v51 = exp2f(v50);
    v52 = v_fmuladd32x4(v46, v_select32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(v49, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v51, as_u128(exp2f(v_shuffle32x4(v50, v50, 1, 1, 3, 3))), 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = (float)(int32_t)v4->f0x118_32;
    v54 = (float)(int32_t)v4->f0x108_32;
    v55 = (float)(int32_t)v4->f0x10c_32;
    *(float_u *)local_108 = as_f32((uint32_t)v52) * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3));
    v56 = exp2f(v53 * 0.001660964f);
    v57 = (float)(int32_t)v4->f0x11c_32;
    v58 = f32_min_x86(1.0f, v28->f0x178_f32 * 5.0f);
    v59 = f32_fma(v58, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(0.01f, v53, 99.0f)), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)v56)), 0, 32), 0xbf800000)), 1.0f);
    v60 = f32_fma(v58, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(0.01f, v57, 99.0f)), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v57 * 0.001660964f)))), 0, 32), 0xbf800000)), 1.0f);
    v61 = exp2f(v54 * 0.001660964f);
    v62 = a1->f0x544_f32;
    v63 = f32_fma(v62, f32_fma(v59, as_f32(-(int32_t)(0.0f <= f32_fma(0.01f, v54, 99.0f)) & (uint32_t)v61), -1.0f), 1.0f);
    v64 = f32_fma(v62, f32_fma(v60, as_f32(-(int32_t)(0.0f <= f32_fma(0.01f, v55, 99.0f)) & (uint32_t)as_u128(exp2f(0.001660964f * v55))), -1.0f), 1.0f);
    ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0xbfa241c1,   &v65);
    ((void (*)(FD_ANYARGS))sub_1453f6060)(a1, 0xd166e54a,   &v66);
    v67 = (struct s_14083cad0_32 *)a1->f0x10_64;
    v68 = as_f32((uint32_t)sub_1453f6180(*(uint32_u *)(*(uint64_u *)(v67->f0x48_64 + 16) + 44)));
    *(float_u *)a3 = v68 + *(float_u *)a3;
    *(float_u *)a2 = v68 + *(float_u *)a2;
    *(float_u *)a2 = f32_fma(0.01f, (float)(int32_t)v4->f0xd8_32, *(float_u *)a2);
    *(float_u *)a3 = f32_fma(0.01f, (float)(int32_t)v4->f0xdc_32, *(float_u *)a3);
    v69 = *(float_u *)(v67->f0x40_64 + 776);
    *(float_u *)a2 = v69 + *(float_u *)a2;
    v70 = *(float_u *)a2;
    *(float_u *)a3 = v69 + *(float_u *)a3;
    v71 = exp2f(0.1660964f * v70);
    v72 = v63 * as_f32((uint32_t)v65) * v48 * a1->f0x238_f32 * a1->f0x234_f32 * as_f32(-(int32_t)(0.0f <= 99.0f + v70) & (uint32_t)v71);
    v73 = as_f32((as_u32(v72) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v72), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v73, f32_fma(v73, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v72) >> 23) - 127))), 0, 32), 0xc2c80000);
    v74 = *(float_u *)a3;
    v75 = exp2f(v74 * 0.1660964f);
    v76 = v64 * as_f32((uint32_t)v66) * *(float_u *)local_108 * a1->f0x238_f32 * a1->f0x234_f32 * as_f32(-(int32_t)(0.0f <= v74 + 99.0f) & (uint32_t)v75);
    v77 = as_f32((as_u32(v76) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v76), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v77, f32_fma(v77, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v76) >> 23) - 127))), 0, 32), 0xc2c80000);
    return;
}

void sub_14083d260(struct s_14083d260_0 *a1)
{
    struct s_14083d260_33 *v1, *v8, *v12, *v18, *v52, *v61, *v99, *v140, *v162;
    struct s_14083d260_35 *v2, *v100;
    float v3, v19, v25, v26, v27, v34, v37, v42, v45, v50, v55, v56, v57, v60, v63, v64, v65, v66, v68,
        v69, v70, v71, v72, v79, v80, v81, v90, v93, v95, v96, v98, v101, v103, v105, v106, v107, v108,
        v109, v110, v121, v124, v134, v145, v148, v151, v152, v157, v159, v168, v169;
    uint128_t v4, v5, v7, v29, v31, v35, v36, v39, v40, v44, v59, v67, v76, v119, v122, v125, v126, v142,
        v143, v146, v150, v164, v165, v166, v167;
    struct s_14083d260_36 *v6, *v13, *v15, *v20, *v53, *v77, *v91, *v102, *v120, *v141;
    struct s_14083d260_37 *v9;
    uint32_t v10, v22, v23, v24, v48, v49, v58, v62, v73, v74, v75, v82, v84, v112, v114, v117, v118,
        v127, v137, v138, v160;
    uint64_t v11, v16, v17, v86, v136, v149, v161;
    struct s_14083d260_38 *v14;
    bool v21, v30, v41, v46, v94, v97, v156, v158;
    uint8_t v28, v38, v43, v104, v113, v115, v153, v154, v170;
    int32_t v32, v54, v129, v131, v135, v155;
    int16_t v33, v47;
    struct s_14083d260_39 *v51;
    struct s_14083d260_41 *v78;
    struct s_14083d260_45 *v83;
    void *v85, *v111, *v116, *v123, *v144, *v163;
    struct s_14083d260_51 *v87;
    struct s_14083d260_42 *v88;
    struct s_14083d260_58 *v89;
    struct s_14083d260_57 *v92;
    struct s_14083d260_53 *v128;
    uint64_t v130;
    struct s_14083d260_54 *v132;
    struct s_14083d260_56 *v133;
    struct s_14083d260_47 *v139;
    struct s_145123bd0_0 *v147;
    uint8_t local_161;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_120;
    uint8_t local_118[40];

    v1 = (struct s_14083d260_33 *)a1->f0x10_64;
    v2 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    if (a1->f0x387_8 == 1 && (v2->f0x5_8 & 0x30) != 0) {
        v3 = a1->f0x360_f32;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14083e6f0)(v1->f0x40_64, v2, a1->f0x360_32,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    a1->f0x380_64 = 0;
    *(v256_u *)&a1->f0x360_32 = v256(0, 0, 0, 0);
    sub_14083e8e0(a1, ((struct s_14083e8e0_1 *)(((char *)((void *)a1)) + 864)));
    *(uint64_u *)&local_118[32] = a1->f0x380_64;
    *(v256_u *)local_118 = *(v256_u *)&a1->f0x360_32;
    v5 = sub_1453f6370(a1, ((struct s_1453f6370_1 *)(local_118)));
    sub_14083e810(((struct s_14083e810_0 *)(((char *)((void *)a1)) + 864)), ((struct s_14083e810_0 *)(local_118)), v5);
    a1->f0x270_8 = as_f32((uint32_t)v5) > 0.0f;
    if (__builtin_expect(!!(a1->f0x387_8 == 1 && (v2->f0x5_8 & 0x30) != 0), 0)) {
        v6 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        v7 = a1->f0x360_32;
    } else {
        v8 = (struct s_14083d260_33 *)a1->f0x10_64;
        v6 = (struct s_14083d260_36 *)v8->f0x40_64;
        ((__regs_t (*)(FD_ANYARGS))sub_14083e6f0)(v6, *(uint64_u *)(v8->f0x48_64 + 16), a1->f0x360_32,   &v7);
    }
    v9 = (struct s_14083d260_37 *)sub_144da3240(v6);
    v10 = v9->f0x9c_32;
    local_120 = ((uint64_t)(sub_144ec2d10(v10)));
    local_158 = ((uint64_t)(sub_145056860(v10)));
    v11 = ((uint64_t)(sub_1450572a0(v10)));
    v12 = (struct s_14083d260_33 *)a1->f0x10_64;
    local_140 = v11;
    v13 = (struct s_14083d260_36 *)v12->f0x40_64;
    v14 = (struct s_14083d260_38 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v13, 44)(v13))), 0x3bc4fb4);
    v15 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v16 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v15, 44)(v15))), 0x975ac445)));
    v17 = *(uint8_t *)&g_149e2e6e4;
    v18 = (struct s_14083d260_33 *)a1->f0x10_64;
    local_148 = v16;
    v19 = *(float_u *)(g_149e2e6d8 + (v17 << 2));
    v20 = (struct s_14083d260_36 *)v18->f0x40_64;
    v21 = v14 == NULL;
    if (v21) {
        v22 = 0xffffffff;
    } else {
        v23 = v14->f0x78_32;
        v24 = v14->f0x7c_32;
        v22 = *(uint32_u *)&g_14abbef40 - (v23 > v24 ? v23 : v24);
        v17 = v23;
    }
    v25 = a1->f0x368_f32;
    v26 = v19 / v2->f0x13c_f32;
    v27 = v20->f0x5dc_f32;
    v28 = v20->f0x680_8;
    local_15c = v22;
    v29 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = as_f32((uint32_t)v29) > v25;
    a1->f0x268_8 = v30;
    if (v9->f0xfa_8 == 7) {
        v31 = 0;
    } else {
        v31 = v29;
    }
    v32 = a1->f0x378_32;
    if (__builtin_expect(!!(!v30), 0)) {
        v31 = (uint128_t)as_u32(v25);
    }
    local_160 = (v17 & 0xffffffffffffff00) | (uint8_t)(v32 < (int32_t)a1->f0x37c_32);
    if (__builtin_expect(!!(!(v27 > 1.0f) || (v20->f0x120_8 & 1) != 0), 0)) {
        if (__builtin_expect(!!((v9->f0xb4_32 & 0x3e) == 14), 0)) {
            if (v27 > 0.0f) {
                v31 = 0x3f800000;
            }
        }
    } else {
        v31 = 0x3f800000;
    }
    v33 = v20->f0xa2_16;
    if (v33 == 0xffff) {
        v34 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v33, 0xc3ed6872,   &v35);
        v34 = as_f32((uint32_t)v35);
    }
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34) > 0.1f), 0)) {
        a1->f0x4b5_8 = 1;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v33, 0xab3ba483,   &v36);
        v37 = (as_f32((uint32_t)v36) - a1->f0x474_f32) * *(float_u *)&g_14abbef54;
        v38 = a1->f0x4b6_8 != 0 ? (uint32_t)(0.15f > v37) : (uint32_t)(-0.15f > v37);
        if (v38 != 0) {
            v39 = 0;
        } else {
            v39 = 0x3f800000;
        }
        a1->f0x4b6_8 = v38;
        v40 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v36)) & v39;
        v41 = v34 > 0.0f;
        local_161 = v41;
        if (v41) {
            v40 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v40))), 0, 32);
        }
        local_15c = 0x7fffffff;
        local_160 = 0;
        local_150 = (uint64_t)&a1->f0x4b5_8;
        v31 = v40;
        v42 = as_f32((uint32_t)v36);
        v43 = 0;
    } else {
        a1->f0x4b5_16 = 0;
        if (a1->f0x384_8 != 0) {
            v44 = 0x3f800000;
        } else {
            v44 = 0;
        }
        v45 = f32_max_x86(as_f32((uint32_t)v44), a1->f0x370_f32);
        local_161 = 1;
        local_150 = (uint64_t)&a1->f0x4b5_8;
        v40 = insert128(v44, as_u32(v45 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f), v29, (uint128_t)as_u32(v25)))), 0, 32);
        v42 = 0.0f;
        v43 = v28 >> 7;
    }
    a1->f0x214_32 = v40;
    if (v21) {
        a1->f0x25c_32 = 0;
    } else {
        v46 = f32_unordered(as_f32((uint32_t)v31), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v31), 0.0f)), 0)) {
            a1->f0x25c_32 = 0;
        } else if (v46) {
            a1->f0x25c_32 = 0;
        } else {
            v47 = v2->f0x158_16;
            if (__builtin_expect(!!(v47 != 0), 0)) {
                v48 = v14->f0x68_32;
                if ((v48 == 1 || v48 == 2) && as_f32((uint32_t)v7) > v3) {
                    a1->f0x25c_32 = *(uint32_u *)&g_14abbef40;
                }
                if (*(uint32_u *)&g_14abbef40 - a1->f0x25c_32 < v47) {
                    a1->f0x214_32 = 0x3f800000;
                    v31 = 0x3f800000;
                }
            } else {
                a1->f0x25c_32 = 0;
            }
        }
    }
    if (__builtin_expect(!!(v32 >= 2), 0)) {
        v49 = v2->f0x148_16;
        if (local_15c < v49) {
            v50 = v2->f0x144_f32;
            v26 = v26 * f32_fma(f32_max_x86(1.0f - (float)(int32_t)local_15c / (float)(int32_t)v49, 0.0f), 1.0f - v50, v50);
        }
    }
    v51 = (struct s_14083d260_39 *)sub_144da3240(((struct class_1465fb480 *)(v18->f0x40_64)));
    if (local_140 != 0 && *(uint8_t *)(local_140 + 140) == 1) {
        if (as_f32((uint32_t)v31) > 0.0f) {
            v52 = (struct s_14083d260_33 *)a1->f0x10_64;
            v53 = (struct s_14083d260_36 *)v52->f0x40_64;
            if (v53->f0x5dc_f32 > 0.1f) {
                v54 = a1->f0x378_32;
                v55 = f32_fma(f32_max_x86(f32_fma(-0.25f, (float)v54, 1.0f), 0.0f), f32_min_x86(v53->f0x5e4_f32 * 50.0f, 1.0f) * 0.25f, 1.0f);
                v56 = f32_min_x86(v55 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v52)) + 264)), v7)), 1.0f);
                if ((v53->f0x680_8 & 0x10) != 0) {
                    v57 = f32_max_x86(as_f32((uint32_t)v31) * a1->f0x370_f32 * f32_fma((float)(v54 - 1), -0.2f, 1.0f), v56);
                } else {
                    v57 = v56;
                }
                v26 = v26 + 3.0f;
                v58 = 0x80000000;
                v59 = 0;
                goto L_b43;
            }
        }
    }
    v60 = v2->f0x16c_f32;
    if (v60 != 1.0f) {
        v61 = (struct s_14083d260_33 *)a1->f0x10_64;
        if (a1->f0x26c_8 == 1) {
            v62 = v2->f0x170_32;
            *(uint64_u *)local_138 = 0x8000000080000000;
            *(uint64_u *)&local_138[8] = 0x8000000080000000;
            v63 = (1.0f - as_f32((uint32_t)as_u128(powf(v7, v62)))) * (v60 + -1.0f);
            v64 = v27 / v2->f0x174_f32;
            v65 = as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64)));
            v66 = f32_fma(-v65, v63, 1.0f + v63);
            v67 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v61)) + 264)), insert128(0x3f800000, as_u32(v66 * as_f32((uint32_t)v7)), 0, 32));
            v68 = a1->f0x248_f32;
            v69 = as_f32((uint32_t)v67) + a1->f0x470_f32 + a1->f0x4a8_f32;
            v70 = as_f32((uint32_t)(~insert128(v67, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32)));
            v71 = as_f32((uint32_t)v7) - v3;
            if (0.0f > v71) {
                v72 = f32_min_x86(v70, v68 + v71);
                if (0.0f > v72) {
                    v57 = 0.0f;
                    v73 = *(uint128_t *)local_138;
                    a1->f0x26c_8 = 1.0f > v65;
                    v58 = v73;
                    v59 = 0;
                    goto L_b43;
                }
                v57 = v72;
            } else {
                v57 = f32_min_x86(v70, f32_fma(v66, v71, v68));
            }
            if (__builtin_expect(!!(v57 > 0.99f), 0)) {
                v74 = *(uint32_u *)&g_14abbef40;
                sub_14004b3f0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(v61->f0x40_64))))), 18, v74);
            }
            v75 = *(uint128_t *)local_138;
            a1->f0x26c_8 = 1.0f > v65;
            v58 = v75;
            v59 = 0;
            goto L_b43;
        }
    } else {
        v61 = (struct s_14083d260_33 *)a1->f0x10_64;
    }
    v76 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v61)) + 264)), v7);
    v77 = (struct s_14083d260_36 *)v61->f0x40_64;
    v78 = (struct s_14083d260_41 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v77, 44)(v77))), 0x63cb9f3e);
    if (v78 != NULL) {
        v76 = insert128(v76, as_u32(as_f32((uint32_t)v76) * as_f32((uint32_t)sub_14083e680(*(uint32_u *)(*(uint64_u *)(v78->f0x48_64 + 16) + 40), v78->f0x74_32))), 0, 32);
    }
    v79 = as_f32((uint32_t)v76) + a1->f0x470_f32 + a1->f0x4a8_f32;
    v57 = as_f32((uint32_t)(~insert128(v76, (uint32_t)-(int32_t)(v79 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v79)), 0, 32)));
    if (__builtin_expect(!!(a1->f0x4b5_8 != 0), 0)) {
        v58 = 0x80000000;
        v59 = 0;
    } else {
        v80 = a1->f0x214_f32;
        v81 = v80 * v80;
        v58 = 0x80000000;
        v59 = (uint128_t)as_u32(v80 * (v81 * v81) * 0.45f);
    }
L_b43:
    if (as_f32((uint32_t)v31) > 0.0f) {
        v82 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
        v83 = (struct s_14083d260_45 *)sub_144e4f2e0(v82);
        if (v83 != NULL) {
            v84 = v83->f0x114_32;
            if (v84 != 0) {
                v85 = (void *)v83->f0x118_64;
                v86 = 0;
                for (;;) {
                    v87 = ((struct s_14083d260_51 *)(*(ptr_u *)(((char *)(v85)) + (v86 << 3))));
                    if (v87 != NULL) {
                        v88 = (struct s_14083d260_42 *)v87->f0x48_64;
                        if (v88 != NULL && v88->f0x30_8 == 4) {
                            *(ptr_u *)local_138 = v85;
                            v89 = (struct s_14083d260_58 *)sub_144e258f0(((struct s_1400016d0_33 *)(v88)));
                            if (v89 != NULL && (v89->f0x1b8_8 & 1) == 0) {
                                v57 = f32_max_x86(v57, f32_min_x86(as_f32((uint32_t)sub_14033e660(((struct s_1402ca680_0 *)(v83->f0xd8_64)))), 1.0f));
                            }
                            v85 = *(ptr_u *)local_138;
                        }
                    }
                    v86 = v86 + 1;
                    if (v84 == v86) break;
                }
            }
        }
    }
    v90 = v2->f0x178_f32;
    if (v90 != 0.0f) {
        if (!f32_lessgreater(as_f32((uint32_t)v31), 0.0f) && !f32_unordered(as_f32((uint32_t)v31), 0.0f)) {
            v91 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
            v92 = (struct s_14083d260_57 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v91, 44)(v91))), 0x3bc4fb4);
            if (v92 != NULL) {
                v93 = v2->f0x178_f32;
                v57 = v57 * f32_fma(-v93, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v92->f0x7c_32) / (float)(int32_t)(uint32_t)v2->f0x17c_16), v93 + 1.0f);
            }
        }
    }
    v94 = (v51->f0xb4_32 & 0x3e) == 14;
    if (v94) {
        v95 = 0.1f;
    } else if (local_148 != 0) {
        v96 = *(float_u *)(local_148 + 0x38cc);
        v97 = f32_unordered(v96, 1.0f);
        if (f32_lessgreater(v96, 1.0f) || v97 || local_158 == 0) {
            v95 = 1.0f;
        } else {
            v98 = a1->f0x248_f32;
            if (__builtin_expect(!!(!(v57 > v98)), 1)) {
                v95 = 1.0f;
            } else if (!(0.98f > v98) || *(int32_u *)(local_158 + 212) < 3) {
                v95 = 1.0f;
            } else if (a1->f0x384_8 == 0) {
                v95 = 1.0f;
            } else {
                v95 = 0.2f;
            }
        }
    } else {
        v95 = 1.0f;
    }
    v99 = (struct s_14083d260_33 *)a1->f0x10_64;
    v100 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v99->f0x48_64 + 16)));
    if (__builtin_expect(!!((uint32_t)sub_14083e670(v100->f0xcc_8) != 2 || a1->f0x380_32 != 1), 1)) {
        v101 = a1->f0x248_f32;
        v102 = (struct s_14083d260_36 *)v99->f0x40_64;
        v103 = f32_fma(v57 - v101, v95, v101);
    } else {
        v102 = (struct s_14083d260_36 *)v99->f0x40_64;
        v103 = v102->f0x5e4_f32;
    }
    v104 = v102->f0x680_8 & 8;
    if (v104 != 0 || !(v103 > 0.1f)) {
        if (v104 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v102, 66))(v102)   == 0) goto L_b61;
            v102 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        }
    } else if (!v94) {
        v105 = v103 * v100->f0x164_f32;
        v103 = as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105)));
    }
    v106 = v51->f0x58_f32 * 5.0f;
    v107 = v102->f0x5e4_f32 * 20.0f;
    v108 = as_f32((uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107))) * as_f32((uint32_t)~(int32_t)-(int32_t)(v106 < 0.0f) & as_u32(f32_min_x86(1.0f, v106) * 0.2f));
    if (local_148 != 0) {
        v109 = *(float_u *)(local_148 + 0x38cc);
        v103 = v103 * f32_fma(v108, v109, 1.0f);
    } else {
        v110 = 1.0f;
        v103 = v103 * f32_fma(v108, v110, 1.0f);
    }
L_b61:
    v111 = (void *)local_150;
    v112 = local_160;
    v113 = *(uint8_t *)v111;
    if (v113 == 1) {
        if (local_161 != 0) {
            v103 = f32_max_x86(v103, v42);
        } else {
            v103 = v42;
        }
    }
    if (v43 != 0) {
        v103 = as_f32((uint32_t)~(int32_t)-(int32_t)(v103 < 0.0f) & as_u32(f32_min_x86(f32_min_x86(1.0f, v2->f0x150_f32), v103)));
    }
    a1->f0x248_f32 = v103;
    if (((v113 | ~(uint8_t)v112 | (v9->f0xfa_8 != 7)) & 1) == 0) {
        if (local_140 == 0) {
            v114 = 0;
        } else {
            v114 = 0x3dcccccd;
        }
        v111 = (void *)local_150;
        v115 = local_160;
        a1->f0x248_32 = v114;
        v31 = 0;
    } else {
        v115 = v112;
    }
    v116 = ((char *)((void *)a1)) + 944;
    v117 = *(uint32_u *)(g_14617dbd0 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) == 0) << 2));
    sub_144ef0d70(((struct s_14007b770_0 *)(v116)), v117, v117);
    v118 = a1->f0x18_32;
    if (__builtin_expect(!!(v118 == 0), 0)) {
        v119 = sub_144ec2d60(((struct s_14006d010_1 *)(local_120)));
        v120 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        if ((as_f32((uint32_t)v119) > 0.1f || -0.1f > v120->f0x5d8_f32) && (v120->f0x680_8 & 8) != 0) {
            a1->f0x3c0_8 = a1->f0x3c0_8 | 2;
            sub_145123bd0(((struct s_140223560_0 *)(v116)), 0.0, *(uint32_u *)&g_14abbef40);
        }
    } else if (v118 == 1) {
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 924)), 0.0003f, 0.0003f);
        a1->f0x248_32 = 0;
    } else {
        v121 = v2->f0x140_f32;
        v122 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e800)), a1->f0x248_32);
        v123 = ((char *)((void *)a1)) + 924;
        v124 = 0.01f / f32_max_x86(as_f32((uint32_t)v122) / v121, 1.0f);
        if ((v43 & v115) == 1) {
            v125 = (uint128_t)as_u32(*(float_u *)(g_149e2e708 + ((uint64_t)*(uint8_t *)&g_149e2e714 << 2)) * 0.01f / v2->f0x14c_f32);
        } else {
            v125 = insert128(0x3a83126f, as_u32(0.001f / v26), 0, 32);
        }
        sub_144ef0d70(((struct s_14007b770_0 *)(v123)), v125, v124);
    }
    a1->f0x228_32 = a1->f0x374_32;
    if (v115 != 0) {
        if (local_148 == 0) {
            v126 = 0;
        } else {
            v127 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
            v128 = (struct s_14083d260_53 *)sub_14515d910(v127);
            if (v128 == NULL) {
                v126 = 0;
            } else {
                v129 = v128->f0x94_32;
                if (v129 < 1) {
                    v126 = 0;
                } else {
                    v130 = 0;
                    v126 = 0;
                    v131 = v129;
                    do {
                        v132 = ((struct s_14083d260_54 *)(*(ptr_u *)(v128->f0x98_64 + (v130 << 3))));
                        if (v132 == NULL) goto continue_b165;
                        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v133 = (struct s_14083d260_56 *)v132->f0x1188_64;
                        if (v133 == NULL) {
                            v133 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a01fe40));
                        }
                        v131 = v128->f0x94_32;
                        v126 = insert128(v126, as_u32(f32_max_x86(as_f32((uint32_t)v126), as_f32(v58 ^ v133->f0x10_32))), 0, 32);
                    continue_b165:
                        v130 = v130 + 1;
                    } while (v130 < v131);
                    v115 = local_160;
                }
            }
        }
        v134 = as_f32((uint32_t)v126) + as_f32((uint32_t)v126);
        v111 = (void *)local_150;
        a1->f0x228_32 = ~insert128(v126, (uint32_t)-(int32_t)(v134 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v134)), 0, 32);
    }
    if (*(uint8_t *)v111 == 1) {
        if (!(v42 >= 1.0f)) {
            v135 = 0x7fffffff;
        } else {
            v135 = 0;
        }
    } else {
        if (a1->f0x270_8 == 1) {
            v136 = a1->f0xa8_32;
        } else {
            v136 = sub_144ec3460(v9, 18);
        }
        v137 = *(uint32_u *)&g_14abbef40 - (uint32_t)v136;
        if (v137 > 49 || !(v103 > 0.96f)) {
            v135 = v137;
        } else {
            a1->f0x248_32 = 0x3f800000;
            v135 = v137;
        }
    }
    v138 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    if (__builtin_expect(!!(sub_144eb3750(v138) != 0), 1)) {
        if (local_15c < 101) {
            v139 = (struct s_14083d260_47 *)local_158;
            a1->f0x26b_8 = 0;
        } else if (v135 > 99) {
            v139 = (struct s_14083d260_47 *)local_158;
            a1->f0x26b_8 = 0;
        } else if (v43 == 1) {
            v139 = (struct s_14083d260_47 *)local_158;
            a1->f0x26b_8 = 0;
        } else {
            v140 = (struct s_14083d260_33 *)a1->f0x10_64;
            if ((uint8_t)sub_140839bc0(v140) == 0) {
                v139 = (struct s_14083d260_47 *)local_158;
                a1->f0x26b_8 = 0;
            } else {
                v141 = (struct s_14083d260_36 *)v140->f0x40_64;
                if (v141->f0x5e4_f32 > 0.05f) {
                    if (((v43 | v115 | (a1->f0x228_f32 > 0.0f)) & 1) != 0) {
                        v139 = (struct s_14083d260_47 *)local_158;
                        a1->f0x26b_8 = 0;
                        goto L_b78;
                    }
                }
                if (1.0f > as_f32((uint32_t)v31)) {
                    v139 = (struct s_14083d260_47 *)local_158;
                    a1->f0x26b_8 = 0;
                } else {
                    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(v141,   &v142);
                    v139 = (struct s_14083d260_47 *)local_158;
                    if (as_f32((uint32_t)v142) > 0.0f) {
                        a1->f0x26b_8 = 0;
                    } else if ((int32_t)(a1->f0x378_32 + a1->f0x37c_32) >= (int32_t)a1->f0x380_32) {
                        a1->f0x26b_8 = 0;
                    } else {
                        a1->f0x26b_8 = 1;
                        a1->f0x3c0_8 = a1->f0x3c0_8 | 2;
                        v31 = 0x3f800000;
                    }
                }
            }
        }
    } else {
        v139 = (struct s_14083d260_47 *)local_158;
        a1->f0x26b_8 = 0;
    }
L_b78:
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v116, v31, *(uint32_u *)&g_14abbef40,   &v143);
    a1->f0x218_32 = v143;
    a1->f0x21c_32 = v31;
    v144 = ((char *)((void *)a1)) + 924;
    if (a1->f0x4b5_8 == 1) {
        a1->f0x3ac_8 = a1->f0x3ac_8 | 2;
    }
    v145 = a1->f0x3a4_f32;
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v144, a1->f0x248_32, *(uint32_u *)&g_14abbef40,   &v146);
    a1->f0x240_32 = v146;
    if (a1->f0x214_f32 > 0.0f || a1->f0x21c_f32 > 0.0f || a1->f0x374_f32 > 0.0f) {
        v147 = ((struct s_140223560_0 *)(((char *)((void *)a1)) + 904));
        v148 = a1->f0x24c_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x24c_f32 = v148;
        v149 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(!(0.15f > v148)), 1)) {
            v59 = 0;
            goto L_b83;
        }
    } else {
        a1->f0x24c_32 = 0;
        v147 = ((struct s_140223560_0 *)(((char *)((void *)a1)) + 904));
        v149 = *(uint32_u *)&g_14abbef40;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) == 0) {
        v59 = 0;
    }
L_b83:
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v147, v59, v149,   &v150);
    v151 = f32_fma(a1->f0x250_f32, 0.6f, as_f32((uint32_t)v150) * 0.39999998f);
    v152 = f32_max_x86(a1->f0x240_f32, v151);
    a1->f0x250_f32 = v151;
    a1->f0x240_f32 = v152;
    if (v139 == NULL) {
        v153 = *(uint8_t *)v111;
        a1->f0x4b7_16 = 0;
    } else {
        v154 = a1->f0x4b5_8;
        v153 = v154;
        if (a1->f0x270_8 != 0) {
            a1->f0x4b7_16 = 0;
        } else if ((v154 & 1) != 0) {
            a1->f0x4b7_16 = 0;
        } else {
            v155 = v139->f0xd4_32;
            v156 = (uint32_t)v155 != v139->f0xdc_32;
            if (v156 && v139->f0x68_f32 > 0.0f) {
                v157 = v139->f0x70_f32;
                v158 = f32_unordered(v157, 0.0f);
                if (!f32_lessgreater(v157, 0.0f) && !v158) goto L_14083dfe7;
            }
            if ((int32_t)v139->f0xe0_32 >= v155) {
                if (!v156 && 1.0f > v139->f0x68_f32) {
                    v159 = v139->f0x70_f32;
                    if (v159 == 1.0f) {
                        if (a1->f0x4b7_8 == 1) {
                            a1->f0x214_32 = 0;
                            a1->f0x4b7_16 = 256;
                            v153 = 0;
                            goto L_b96;
                        }
                    }
                }
                if (a1->f0x4b8_8 != 1 || !(v145 > v152)) {
                    a1->f0x4b7_16 = 0;
                    v153 = 0;
                    goto L_b96;
                }
                a1->f0x214_32 = 0;
                v153 = 0;
                goto L_b96;
            }
        L_14083dfe7:
            a1->f0x214_32 = 0;
            a1->f0x4b7_16 = 1;
            v153 = 0;
        }
    }
L_b96:
    a1->f0x261_8 = a1->f0x260_8;
    a1->f0x260_8 = a1->f0x378_8;
    if (a1->f0x385_8 != 0) {
        v160 = a1->f0x370_32;
    } else {
        v160 = 0;
    }
    if ((v153 & 1) != 0) {
        v160 = 0x3f800000;
    }
    a1->f0x224_32 = v160;
    v161 = a1->f0x37c_64;
    a1->f0x22c_64 = ((uint64_t)(uint32_t)v161 << 32) | (uint32_t)(v161 >> 32);
    v162 = (struct s_14083d260_33 *)a1->f0x10_64;
    a1->f0x254_32 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(f32_fma(f32_min_x86(1.0f, v162->f0x178_f32 * 5.0f), *(float_u *)(*(uint64_u *)(v162->f0x48_64 + 16) + 340) + -1.0f, 1.0f)))) * 3986.3137f);
    v163 = (void *)((*(uint8_t *)(v162->f0x40_64 + 288) & 1) == 0 ? (uint64_t)v162 + 208 : (uint64_t)v162 + 152);
    if (*(uint64_u *)(((char *)(v163)) + 32) == 0) {
        v164 = 0x3f800000;
    } else {
        v164 = sub_144d9ff70(((struct s_140004c80_0 *)(v163)), v152);
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 1004, v164,   &v165);
    ((void (*)(FD_ANYARGS))sub_14083e690)(*(uint64_u *)(a1->f0x10_64 + 64),   &v166);
    a1->f0x4a0_f32 = as_f32((uint32_t)v166) * as_f32((uint32_t)v165);
    a1->f0x474_f32 = v42;
    ((void (*)(FD_ANYARGS))sub_14083e790)(*(uint64_u *)(a1->f0x10_64 + 64),   &v167);
    v168 = a1->f0x240_f32;
    v169 = f32_fma(v168, v2->f0x180_f32 + -1.0f, 1.0f) * as_f32((uint32_t)v167);
    a1->f0x4a4_32 = ~(uint128_t)(uint32_t)-(int32_t)(v169 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v169)), 0, 32);
    if (0.5f > v27) {
        if (0.05f > v168) {
            v170 = 1;
            a1->f0x26c_8 = v170;
            return;
        }
    }
    if ((int32_t)a1->f0x378_32 < 2) {
        return;
    }
    v170 = 0;
    a1->f0x26c_8 = v170;
    return;
}

int8_t sub_14083e670(uint8_t a1)
{
    return a1;
}

float sub_14083e680(float a1, float a2)
{
    return f32_fma(a2, a1, 1.0f);
}

void sub_14083e690(struct s_14506cb70_0 *a1)
{
    uint8_t local_30[40];

    *(ptr_u *)local_30 = (void *)&g_149e26410;
    *(ptr_u *)&local_30[8] = (void *)&g_149e26378;
    *(ptr_u *)&local_30[16] = (void *)&g_149e262e0;
    *(ptr_u *)&local_30[24] = (void *)&g_149e26248;
    *(ptr_u *)&local_30[32] = (void *)&g_149e261b0;
    sub_14506cb20(local_30, sub_14506cb70(a1));
    return;
}

__regs_t sub_14083e6f0(struct s_1453f6320_0 *a1, struct s_14083e6f0_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    bool v3;

    ((void (*)(FD_ANYARGS))sub_1453f6320)(a1, 0x1288b969,   &v1,   &v2);
    v3 = f32_unordered(as_f32((uint32_t)v2), 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v2), 1.0f) || v3), 0)) {
        ((void (*)(FD_ANYARGS))sub_1453f6320)(a1, 0x2499c641,   &v4);
        ((float (*)(FD_ANYARGS))powf)(a3, v4,   &v5);
        a3 = insert128(v2, as_u32(f32_fma(1.0f - as_f32((uint32_t)v5), as_f32((uint32_t)v2) + -1.0f, 1.0f) * as_f32((uint32_t)a3)), 0, 32);
        v1 = __clobbered_rax;
    }
    return __regs(  v1,   a3);
}

void sub_14083e790(struct s_14506cb70_0 *a1)
{
    uint8_t local_30[40];

    *(uint64_u *)local_30 = 0x149e26420;
    *(uint64_u *)&local_30[8] = 0x149e26388;
    *(uint64_u *)&local_30[16] = 0x149e262f0;
    *(uint64_u *)&local_30[24] = 0x149e26258;
    *(uint64_u *)&local_30[32] = 0x149e261c0;
    sub_14506cb20(local_30, sub_14506cb70(a1));
    return;
}

void sub_14083e810(struct s_14083e810_0 *a1, struct s_14083e810_0 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6;
    struct s_14083e810_0 *v7;

    if (__builtin_expect(!!(a3 > 0.0f), 0)) {
        v1 = a1->f0x0_f32;
        v2 = a1->f0x4_f32;
        a1->f0x0_f32 = f32_fma(a3, a2->f0x0_f32 - v1, v1);
        a1->f0x4_f32 = f32_fma(a3, a2->f0x4_f32 - v2, v2);
        v3 = a1->f0x8_f32;
        a1->f0x8_f32 = f32_fma(a3, a2->f0x8_f32 - v3, v3);
        v4 = a1->f0xc_f32;
        a1->f0xc_f32 = f32_fma(a3, a2->f0xc_f32 - v4, v4);
        v5 = a1->f0x10_f32;
        a1->f0x10_f32 = f32_fma(a3, a2->f0x10_f32 - v5, v5);
        v6 = a1->f0x14_f32;
        v7 = 0.5f > a3 ? a1 : a2;
        a1->f0x14_f32 = f32_fma(a3, a2->f0x14_f32 - v6, v6);
        a1->f0x18_64 = v7->f0x18_64;
        a1->f0x20_32 = v7->f0x20_32;
        a1->f0x24_32 = v7->f0x24_32;
    }
    return;
}

void sub_14083e8e0(struct s_14083e8e0_0 *a1, struct s_14083e8e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v10, v12;
    struct s_14083e8e0_35 *v3;
    int32_t v5, v6;
    struct s_14083e8e0_39 *v7;
    struct s_14083e8e0_40 *v8;
    struct s_144ec2da0_0 *v9;
    struct s_14083e8e0_37 *v11;
    void *v13, *v14;
    uint128_t v15;
    float v16, v17;
    uint8_t v18;
    uint32_t local_38;
    uint32_t local_34;

    v1 = sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14083e8e0_35 *)sub_145056860(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = v2;
    } else {
        v5 = v3->f0xd4_32;
        a2->f0x18_32 = v5;
        v6 = v3->f0xf8_32;
        if (v5 < v6) {
            v7 = (struct s_14083e8e0_39 *)sub_144fe39f0(*(uint32_u *)v1);
            if (v7 != NULL) {
                v8 = (struct s_14083e8e0_40 *)sub_14019bd30(((struct class_146628a10 *)(v7->f0x80_64)));
                if (v8 != NULL) {
                    if ((v8->f0xd0_32 & 0x7ff) == 1) {
                        if (*(float_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1496) >= 0.0f) {
                            a2->f0x18_32 = v6;
                        }
                    }
                }
            }
        }
        a2->f0x1c_32 = v6;
        a2->f0x20_32 = v3->f0xe4_32;
        a2->f0x10_32 = v3->f0x68_32;
        v4 = *(uint32_u *)v1;
    }
    v9 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    if (v9 != NULL) {
        a2->f0x8_32 = (uint32_t)sub_144ec2d60(v9);
        a2->f0xc_32 = (uint32_t)sub_144ec2d60(v9);
        a2->f0x14_32 = (uint32_t)sub_144ec2f00(v9);
        a2->f0x24_8 = (uint8_t)sub_144fcf9d0(v9);
    }
    v10 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v11 = (struct s_14083e8e0_37 *)sub_1450572a0(v10);
    if (v11 == NULL) {
        return;
    }
    local_34 = 0xffffffff;
    local_38 = 0xffffffff;
    v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    sub_14083eb30(v12, &local_34, &local_38);
    v13 = (void *)v11->f0xf0_64;
    v14 = ((char *)(v13)) + (uint64_t)*(uint32_u *)(a1->f0x264_32 == 0 ? (uint64_t)&local_38 : (uint64_t)&local_34) * 288;
    v15 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v14)) + 112), u128(0x4118c9eb4118c9eb, 0x4118c9eb4118c9eb));
    v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    v17 = f32_fma(-*(float_u *)(((char *)(v14)) + 52), 9.549296f, v16) / (v16 - as_f32((uint32_t)v15));
    a2->f0x0_32 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
    a2->f0x4_32 = *(uint32_u *)(((char *)(v14)) + 120);
    a2->f0x25_8 = *(uint8_t *)(((char *)(v14)) + 236);
    if (*(uint8_t *)(((char *)(v14)) + 148) != 0) {
        v18 = 1;
    } else {
        v18 = ~*(uint8_t *)(((char *)(v14)) + 140) & (*(float_u *)(((char *)(v14)) + 136) > 0.0f);
    }
    a2->f0x26_8 = v18;
    a2->f0x27_8 = *(float_u *)(((char *)(v14)) + 152) > 0.0f;
    return;
}

void sub_14083eb30(uint32_t a1, void *a2, void *a3)
{
    struct s_14083eb30_32 *v1;
    void *v2, *v3;
    float v4, v6, v7;
    uint64_t v5;

    v1 = (struct s_14083eb30_32 *)sub_1450572a0(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (v1->f0xec_32 == 0) {
        return;
    }
    v2 = (void *)v1->f0xf0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) + 152;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = -3.4028235e38f;
    do {
        v7 = *(float_u *)v3;
        if (v4 > v7) {
            *(uint32_u *)a3 = v5;
            v4 = v7;
        }
        if (v7 > v6) {
            *(uint32_u *)a2 = v5;
            v6 = v7;
        }
        v5 = v5 + 1;
        v3 = ((char *)(v3)) + 288;
    } while (v5 < v1->f0xec_32);
    return;
}

void *sub_14083ebc0(void *a1)
{
    struct s_14083ebc0_32 *v1;
    void *v2;

    v1 = (struct s_14083ebc0_32 *)sub_14083ebe0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x78_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_14083ebe0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x221013c3)));
}

void sub_14083ec10(struct s_14083ec10_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2;
    uint128_t v3;
    uint32_t local_14;

    v1 = a6;
    a1->f0xa8_32 = a5;
    a1->f0xac_32 = v1;
    a1->f0xbe_8 = 0;
    v2 = a1->f0x40_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.01f), a3, insert128(a3, as_u32(f32_fma(a4, as_f32((uint32_t)a3) - v2, v2)), 0, 32));
    a1->f0x40_32 = v3;
    local_14 = 0;
    sub_14083eca0(a1, &local_14, v3, a2);
    a1->f0x70_32 = local_14;
    a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, 0.0f);
    return;
}

void sub_14083eca0(struct s_14083ed00_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    sub_14083ed00(a1, a3, a3, a4);
    sub_14083f240(a1, a2, a3, a3, (uint32_t)a3, (uint32_t)a4);
    return;
}

uint64_t sub_14083ed00(struct s_14083ed00_0 *a1, uint128_t a2, float a3, float a4)
{
    int16_t v1;
    float v2, v3, v4, v5, v6, v7, v10, v11, v12, v20, v21, v22, v28, v30, v31, v32, v41;
    uint128_t v8, v9, v14;
    uint32_t v13, v38, v39, v42;
    uint8_t v15, v40;
    bool v16, v17, v18;
    uint64_t v19, v23, v24, v25, v26, v27, v29, v33, v34, v35, v36;
    void *v37;

    v1 = a1->f0x54_16;
    a1->f0x56_16 = v1;
    v2 = a1->f0x94_f32;
    v3 = a1->f0xac_f32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), (uint128_t)a1->f0xa8_32, (uint128_t)as_u32(v2)));
    v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    v6 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    v7 = f32_fma(f32_min_x86(1.0f, f32_fma(v6, 0.9f, v5)), 0.15f, 0.85f);
    if (a1->f0xbb_8 != 0) {
        v7 = v7 * 0.875f;
    }
    if (0.7f > v5) {
        a1->f0x58_8 = a1->f0x58_8 & 0xfb;
    }
    v8 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), a3)), 0, 32);
    v9 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3)), 0, 32);
    if (0.0f >= as_f32((uint32_t)a2)) {
        v10 = as_f32((uint32_t)v8);
    } else {
        v10 = as_f32((uint32_t)v9);
    }
    v11 = a1->f0x68_f32;
    if (1.0f > v11) {
        v12 = f32_min_x86(f32_fma(a4 * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(((uint8_t)a1->f0x58_16 & 1) == 0) << 2) + 176), a1->f0x9c_f32, v11), 1.0f);
        a1->f0x68_f32 = v12;
    }
    v13 = *(uint32_u *)&g_14abbef40;
    if (0.01f > v5 && 0.01f > v6 && 0.2f > as_f32((uint32_t)a2) * a1->f0x4_f32 / a1->f0x60_f32) {
        a1->f0x68_32 = 0x3dcccccd;
        return (uint16_t)v1;
    }
    v14 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 0.0f), 0, 32), v9, v8);
    if (!(0.0f > v4) || !(as_f32((uint32_t)v14) * a1->f0x0_f32 / a1->f0x60_f32 > -0.5f)) {
        if (__builtin_expect(!!(((v1 == 0) & (v4 > 0.0f)) != 1), 0)) {
            v15 = v1 > 1;
            v16 = f32_unordered(v4, 0.0f);
            v17 = f32_lessgreater(v4, 0.0f);
            if (__builtin_expect(!!(v17 || v16 || v1 < 2 || !(v6 > 0.8f)), 1)) {
                if (__builtin_expect(!!(v1 >= 2), 0)) {
                    v18 = f32_unordered(v3, 0.0f);
                    if (!f32_lessgreater(v3, 0.0f) && !v18 && v2 != 0.0f && !v17 && !f32_unordered(v4, 0.0f)) {
                        if ((a1->f0x58_8 & 2) != 0 && v13 < a1->f0x88_32 + 2000) {
                            return (uint16_t)v1;
                        }
                        v19 = (int64_t)v1 << 2;
                        v20 = a1->f0x60_f32;
                        v21 = *(float_u *)(g_146629e34 + v19);
                        if (!(v21 > v10 * *(float_u *)(((char *)((void *)a1)) + v19 - 4) / v20)) {
                            return (uint16_t)v1;
                        }
                        v22 = 1.0f / v20;
                        v23 = (uint16_t)v1;
                        v24 = (uint64_t)&g_146629e38;
                        v25 = (int64_t)v1 - 1;
                        for (;;) {
                            if (__builtin_expect(!!((int16_t)(v23 - 1) < 2), 0)) {
                                v26 = v23;
                                v23 = (v24 & 0xffffffffffff0000) | 1;
                                goto L_b52;
                            }
                            v27 = v25 - 1;
                            v23 = (uint32_t)v23 - 1;
                            if (!(v21 > v10 * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v25 & 0x7fff) << 2) - 4) * v22)) {
                                v26 = v23;
                                goto L_b52;
                            }
                            v24 = v23;
                            v25 = v27;
                        }
                    }
                }
                v28 = a1->f0x60_f32;
                goto L_b24;
            }
            if ((a1->f0x58_8 & 2) != 0 && v13 < a1->f0x88_32 + 750) {
                return (uint16_t)v1;
            }
            v29 = (int64_t)v1 << 2;
            v30 = a1->f0x60_f32;
            v31 = *(float_u *)(g_146629e74 + v29);
            if (!(v31 > a3 * *(float_u *)(((char *)((void *)a1)) + v29 - 4) / v30)) {
                return (uint16_t)v1;
            }
            v32 = 1.0f / v30;
            v23 = (uint16_t)v1;
            v33 = (uint64_t)&g_146629e78;
            v34 = (int64_t)v1 - 1;
            for (;;) {
                if ((int16_t)(v23 - 1) <= 1) {
                    v26 = v23;
                    v23 = (v33 & 0xffffffffffff0000) | 1;
                    break;
                }
                v35 = v34 - 1;
                v23 = (uint32_t)v23 - 1;
                if (!(v31 > a3 * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v34 & 0x7fff) << 2) - 4) * v32)) {
                    v26 = v23;
                    break;
                }
                v33 = v23;
                v34 = v35;
            }
        L_b52:
            a1->f0x54_16 = v23;
            a1->f0x58_16 = 2;
            a1->f0x68_32 = 0x3dcccccd;
            a1->f0x88_32 = v13;
            return v26;
        }
        v28 = a1->f0x60_f32;
        if (0.5f > as_f32((uint32_t)v14) * a1->f0x4_f32 / v28) {
            a1->f0x54_16 = 1;
            a1->f0x68_32 = 0x3dcccccd;
            return (uint16_t)v1;
        }
        v15 = 0;
    L_b24:
        v36 = (int64_t)v1 << 2;
        v37 = ((char *)((void *)a1)) + v36;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v14) * *(float_u *)v37 / v28 > v7 * *(float_u *)(g_146629db8 + v36))), 1)) {
            if (v15 == 0) {
                return (uint16_t)v1;
            }
            if (!(v7 * *(float_u *)(g_146629df4 + v36) > v10 * *(float_u *)(((char *)(v37)) - 4) / v28)) {
                return (uint64_t)&g_146629df8;
            }
            if (((uint8_t)~a1->f0x58_32 & 5) == 0) {
                v38 = a1->f0x88_32 + 3000;
                v26 = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(v13 >= v38);
            } else {
                v26 = 0x146629d01;
            }
            if (a1->f0xc1_8 != 0 || (uint8_t)v26 == 0) {
                return v26;
            }
            a1->f0x54_16 = v1 - 1;
            a1->f0x68_32 = 0x3dcccccd;
            a1->f0x58_16 = 6;
            a1->f0x88_32 = v13;
            return v26;
        }
        if (__builtin_expect(!!(((uint8_t)~a1->f0x58_32 & 6) == 0), 1)) {
            v39 = a1->f0x88_32 + 2000;
            v40 = v13 >= v39;
        } else {
            v40 = 1;
        }
        if (a1->f0xbc_8 == 1 && (v41 = as_f32((uint32_t)a2) - a3, f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) > a3 * 0.2f)) {
            v40 = 0;
        }
        if (!(v4 > 0.0f) || v1 >= (int32_t)(uint32_t)a1->f0x5a_8 || (((((v1 > 0) & a1->f0xbd_8) | a1->f0xc1_8) ^ 1) & v40) != 1) {
            return (uint16_t)v1;
        }
        v42 = (uint32_t)(uint16_t)v1 + 1;
        a1->f0x54_16 = v42;
        a1->f0x68_32 = 0x3dcccccd;
        a1->f0x58_16 = 5;
        v26 = v42;
        a1->f0x88_32 = v13;
        return v26;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (uint16_t)v1;
    }
    a1->f0x54_16 = 0;
    a1->f0x68_32 = 0x3dcccccd;
    return (uint16_t)v1;
}

void sub_14083f240(struct s_14083f240_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r8;
    float v1, v6, v9, v12, v14, v17, v18, v22, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36,
        v38, v40, v41, v42, v44, v48, v50, v51, v54, v55;
    uint128_t v2, v4, v11, v43, v47, v49, v52, v53;
    uint16_t v3, v45;
    uint8_t v5, v7, v21, v27, v34;
    uint32_t v8, v13, v19;
    bool v10, v20, v39;
    uint64_t v15, v16;
    void *v23;
    int32_t v37;
    uint16_t v46;
    uint32_t local_b0;
    uint8_t local_ac[4];

    v1 = a1->f0x94_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)a1->f0xa8_32, (uint128_t)as_u32(v1));
    a1->f0x6c_32 = v2;
    local_b0 = v2;
    v3 = a1->f0x54_16;
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v3 > 0;
    if (__builtin_expect(!!(((as_f32((uint32_t)v4) > as_f32((uint32_t)v2)) & v5) != 0), 0)) {
        a1->f0x6c_32 = 0;
        return;
    }
    if (__builtin_expect(!!(((v3 == 0) & (as_f32((uint32_t)v2) > 0.0f)) == 1), 0)) {
        a1->f0x6c_32 = 0;
        return;
    }
    v6 = a1->f0x68_f32;
    v7 = a1->f0xbe_8;
    v8 = (r8 & 0xffffffffffffff00) | v7;
    v9 = a1->f0xac_f32;
    v10 = v3 > 1;
    if (__builtin_expect(!!((v10 & ~v7 & (0.6f > v6)) == 1), 1)) {
        local_b0 = 0;
        a1->f0x6c_32 = 0;
        v2 = 0;
        v11 = 0;
    } else {
        v11 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v2))), 0, 32);
    }
    v12 = as_f32(a6);
    v13 = *(uint32_u *)&g_14abbef40;
    if (1.0f > as_f32((uint32_t)a3)) {
        if (a1->f0x64_f32 > 0.4f) {
            v14 = v12 + a1->f0x78_f32;
        } else {
            v14 = 0.0f;
        }
        a1->f0x78_f32 = v14;
        if (as_f32((uint32_t)v2) > 0.5f) {
            if (as_f32((uint32_t)v2) > a1->f0x74_f32 && 0.4f > v14) {
                a1->f0x74_f32 = f32_min_x86(as_f32((uint32_t)v2) + as_f32((uint32_t)v2), 1.0f);
                a1->f0x7c_32 = v13;
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&g_146df5b88 = v16;
                a1->f0x80_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 0.0030517578f) + 400;
            }
        }
    }
    v17 = as_f32(a5);
    v18 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
    v19 = v13 - a1->f0x7c_32;
    if (v19 < a1->f0x80_32) {
        v20 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f)) {
            v21 = v8;
            v22 = as_f32((uint32_t)v2);
        } else if (v20) {
            v21 = v8;
            v22 = as_f32((uint32_t)v2);
        } else {
            v22 = f32_max_x86(as_f32((uint32_t)v2), a1->f0x74_f32);
            a1->f0x6c_f32 = v22;
            local_b0 = as_u32(v22);
            v11 = insert128(v2, as_u32(v22), 0, 32);
            v21 = 1;
        }
    } else {
        a1->f0x74_32 = 0;
        v21 = v8;
        v22 = as_f32((uint32_t)v2);
    }
    v23 = ((char *)((void *)a1)) + ((int64_t)v3 << 2);
    v24 = a1->f0x60_f32;
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v18), v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32), (uint128_t)as_u32(v17), a4), a4)) * *(float_u *)v23 / v24;
    if (__builtin_expect(!!(v21 != 0), 1)) {
        v26 = 0.0f;
    } else {
        v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    }
    v27 = a1->f0xba_8;
    v28 = f32_fma(v26, v25 - as_f32((uint32_t)v11), as_f32((uint32_t)v11));
    if (v27 != 0) {
        v29 = 0.1f;
    } else {
        v29 = 0.2f;
    }
    v30 = v12 * a1->f0xa4_f32;
    v31 = a1->f0x64_f32;
    v32 = f32_max_x86(v28, v29);
    if (__builtin_expect(!!(v27 == 1 && v32 > v31), 0)) {
        v30 = f32_max_x86(0.0f, f32_fma(v22, v31 * -0.9f, 1.0f)) * v30;
    }
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31 - v32), (uint128_t)as_u32(f32_max_x86(v31 - v30, v32)), (uint128_t)as_u32(f32_min_x86(v31 + v30, v32))));
    a1->f0x64_f32 = v33;
    v34 = v33 >= 1.0f;
    if (__builtin_expect(!!(v33 > 1.0f || (v34 & v7) != 0), 0)) {
        if (a1->f0xbb_8 == 1 && a1->f0xbd_8 == 0) {
            v35 = f32_fma(v33, -4.0f, 5.0f);
            v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35))) * (f32_max_x86(0.0f, (v12 + -0.016666668f) / v12) * v22);
            local_b0 = as_u32(v22);
            a1->f0x6c_f32 = v22;
            if (v3 == 1) {
                a1->f0x8c_32 = v13;
                v36 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
                goto L_b18;
            }
        } else {
            v37 = a1->f0x5a_8;
            a1->f0x64_32 = 0x3f800000;
            if (((((v3 < v37) & v5) | v7) & 1) == 0) {
                if (v3 == 0) {
                    v38 = 0.0f * v22;
                    local_b0 = as_u32(v38);
                    a1->f0x6c_f32 = v38;
                    v33 = 1.0f;
                    a1->f0x8c_32 = v13;
                    v36 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
                    goto L_b18;
                }
            } else {
                a1->f0x8c_32 = v13;
            }
            v33 = 1.0f;
        }
    } else {
        v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v17 * *(float_u *)v23 / v24 + -1.0f) & as_u32(v22));
        local_b0 = as_u32(v22);
    }
    v36 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
    if (__builtin_expect(!!(!v10), 0)) {
    L_b18:
        v39 = !(0.2f > v33);
        if (0.5f > v33 && (v39 & v27) == 0) {
            a1->f0x68_f32 = f32_min_x86(v6, f32_max_x86(v29, v33 + v33));
        }
    }
    v40 = v36 * a1->f0x5c_f32;
    *(float_u *)a2 = v40;
    v41 = f32_min_x86(1.0f, v26 + v26) * v40 * *(float_u *)v23;
    v42 = v41 * a1->f0x64_f32 / v32;
    *(float_u *)a2 = v41;
    v43 = insert128(0x3f800000, as_u32(v42), 0, 32);
    *(float_u *)a2 = v42;
    v44 = a1->f0x64_f32;
    v45 = a1->f0x54_16;
    if (!(f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44) > 0.1f) || v45 < 1) {
        v46 = v45;
    } else {
        v47 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = f32_max_x86(as_f32((uint32_t)v47), v42);
        v49 = insert128(v47, as_u32(v48), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = (1.0f - v36) * (v26 * v44) * a1->f0x5c_f32 * a1->f0xa0_f32;
        v51 = v42 - as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v50 < as_f32((uint32_t)v49)), 0, 32), v49, insert128(v47, as_u32(f32_min_x86(v48, v50)), 0, 32)));
        *(float_u *)a2 = v51;
        v43 = insert128(0x3f800000, as_u32(v51), 0, 32);
        v44 = a1->f0x64_f32;
        v46 = a1->f0x54_16;
    }
    v52 = insert128(0x3f4ccccd, (uint32_t)-(int32_t)!(0.8f < v44), 0, 32);
    if (v46 == 1) {
        v53 = v43;
    } else {
        v53 = insert128(v43, as_u32(as_f32((uint32_t)v43) * f32_fma(v44, -2.0000002f, 2.6000004f)), 0, 32);
    }
    *(float_u *)a2 = as_f32((uint32_t)v_select32x4(v52, v43, v53)) * 0.5f;
    sub_14083f8a0(a1, a2, &local_b0, local_ac, v12);
    v54 = f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3));
    if (__builtin_expect(!!(!(15.0f > v54) || a1->f0xc0_8 == 0 || (int16_t)a1->f0x54_16 <= 0), 1)) {
        return;
    }
    v55 = *(float_u *)a2;
    *(float_u *)a2 = f32_fma(f32_fma(v54, -0.20000002f, 3.0f), v55, v55);
    return;
}

void sub_14083f8a0(struct s_14083f8a0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a1->f0xb9_8 != 1), 1)) {
        return;
    }
    if (!(0.25f > a1->f0x64_f32)) {
        v2 = *(float_u *)a3;
    } else {
        *(uint32_u *)a4 = 0x3dcccccd;
        *(uint32_u *)a3 = 0x3dcccccd;
        v2 = 0.1f;
    }
    v3 = v1 * 0.5f;
    v4 = a1->f0x84_f32;
    if (1.0f > v2) {
        if (v4 > v2 + -1.0f) {
            v5 = v4 - v3;
            a1->f0x84_f32 = v5;
            if (-1.0f > v5) {
                v5 = -1.0f;
                a1->f0x84_f32 = v5;
                *(float_u *)a2 = f32_fma(v5, 0.1f, 1.0f) * *(float_u *)a2;
                return;
            }
            *(float_u *)a2 = f32_fma(v5, 0.1f, 1.0f) * *(float_u *)a2;
            return;
        }
    }
    v5 = v3 + v4;
    a1->f0x84_f32 = v5;
    if (__builtin_expect(!!(v5 > 1.0f), 0)) {
        v5 = 1.0f;
        a1->f0x84_f32 = v5;
    }
    *(float_u *)a2 = f32_fma(v5, 0.1f, 1.0f) * *(float_u *)a2;
    return;
}

void sub_14083f960(struct s_14083f960_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_14083f960_32 *v1;

    v1 = (struct s_14083f960_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)));
    if (v1 == NULL) {
        return;
    }
    sub_14083f9c0(v1->f0x200_16, a2, a3); return;
}

void sub_14083f9c0(uint32_t a1, uint32_t a2, float a3)
{
    uint8_t local_10[16];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_10 = 0x4000030;
        *(uint32_u *)&local_10[8] = a2;
        *(float_u *)&local_10[12] = a3;
        sub_14507bb30(a1, 0x51d6b492, ((struct s_140005030_32 *)(local_10)));
    }
    return;
}

int32_t sub_14083f9f0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14049ba50() != 0), 0)) {
        v1 = 200;
    } else {
        v1 = (uint8_t)sub_144f862f0() != 0 ? (uint32_t)200 : 1000;
    }
    return v1;
}

void sub_14083fa20(struct s_14083fa20_0 *a1, uint32_t a2)
{
    struct s_14083fa20_32 *v1;

    v1 = (struct s_14083fa20_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)));
    if (v1 == NULL) {
        return;
    }
    sub_14083fa60(v1->f0x200_16, a2); return;
}

void sub_14083fa60(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return;
    }
    sub_144fffa40(a1, 0x99c49176, a2); return;
}

void sub_14083fa80(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475919b0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)&g_1475918b0;
    v3 = v1;
    while (*(uint32_u *)v2 != a1) {
        if (v3 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 1;
    }
    return;
}

int8_t sub_14083fab0(struct s_14083fab0_0 *a1)
{
    uint32_t v1;
    struct s_140840aa0_0 *v2;
    uint64_t v3;
    struct s_14021a460_0 *v4;
    struct s_14083fab0_33 *v5;
    void *v6;
    struct s_14083fab0_32 *v7;
    uint64_t local_b8;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = (struct s_140840aa0_0 *)a1->f0x30_64;
        if (v2 == NULL) {
            sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
            return 0;
        }
        v3 = sub_140840aa0(v2, 0, 0);
        a1->f0x28_64 = v3;
        if (v3 != 0) {
            v4 = ((struct s_14007b980_0 *)(*(ptr_u *)v3));
            if (v4 != NULL) goto L_b4;
        }
        sub_141391620(((char *)((void *)a1)) + 40);
        sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
        return 0;
    }
    if ((int32_t)v1 < 0) {
        sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
        return 0;
    }
    v5 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
    if (v5->f0x14_32 <= v1) {
        sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
        return 0;
    }
    v6 = (void *)v5->f0x18_64;
    if (v6 == NULL) {
        sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
        return 0;
    }
    v3 = (uint64_t)v1 * 2080;
    v4 = ((struct s_14007b980_0 *)(((char *)(v6)) + v3));
L_b4:
    sub_14083fba0(((struct s_14007ba70_0 *)(v4)));
    v7 = (struct s_14083fab0_32 *)a1->f0x20_64;
    if (v7->f0x2c_32 == 0 && a1->f0xd6_8 == 0) {
        local_b8 = 19;
        sub_14083fbc0(a1, v7, v4, ((struct s_140005030_32 *)(&local_b8)));
        ((void (*)(FD_ANYARGS))sub_1450e5c00)(v4, &local_b8, a1->f0x20_64, ((char *)((void *)a1)) + 56,   &v3);
    }
    a1->f0xd7_8 = 1;
    return 1;
}

void sub_14083fba0(struct s_14083fbb0_0 *a1)
{
    sub_14083fbb0(a1); return;
}

void sub_14083fbb0(struct s_14083fbb0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x7f4_32, 1);
    return;
}

void sub_14083fbc0(struct s_14083fbc0_0 *a1, struct s_1408417c0_1 *a2, struct s_14083fc20_0 *a3, struct s_1408425f0_1 *a4)
{
    sub_14083fe70(((struct s_14083fe70_0 *)(a1)), a3);
    if (a1->f0x20_64 != 0) {
        sub_14083fc20(a3, ((struct s_1405a6a00_1 *)(((char *)((void *)a1)) + 56)));
    }
    if (a2 != NULL) {
        sub_1408417c0(a3, a2, a4, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 56)));
    }
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0xd4_8 = 1;
    return;
}

void sub_14083fc20(struct s_14083fc20_0 *a1, struct s_14083fc20_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = a2->f0x4_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 8);
                if (v4 != -1) {
                    sub_1456db100(v4);
                    sub_1452715f0(a1->f0x7d4_32, (uint8_t)v2, 0xfa2ed577, v4);
                    v3 = a2->f0x4_32;
                }
                v2 = v2 + 1;
            } while (v2 < v3);
        }
        a2->f0x0_64 = 36;
    }
    sub_14083fd30(a1);
    sub_14083fd00(a1->f0x7d4_32, 1);
    a1->f0x80c_8 = 0;
    sub_14007b980(a1, 9, 1);
    sub_14083fcd0(a1->f0x7d4_32, 9, 0); return;
}

void sub_14083fcd0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_c[9];

    *(uint32_u *)local_c = 0x3000038;
    *(uint32_u *)&local_c[4] = a2;
    *(uint8_t *)&local_c[8] = a3;
    sub_145271650(a1, local_c);
    return;
}

void sub_14083fd00(uint32_t a1, uint8_t a2)
{
    uint8_t local_8[6];

    *(uint32_u *)local_8 = 0x2000010;
    *(uint8_t *)&local_8[4] = 255;
    *(uint8_t *)&local_8[5] = a2;
    sub_145271650(a1, local_8);
    return;
}

void sub_14083fd30(struct s_14083fd30_0 *a1)
{
    uint64_t v1, v3, v5, v6;
    int32_t v2;
    void *v4;

    v1 = *(uint64_u *)&g_149e576c0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x790_64 = 2;
        return;
    }
    v2 = a1->f0x794_32 - 1;
    if (v2 > -1) {
        v3 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v4 = ((char *)((void *)a1)) + v3 + 1944;
        v5 = 0xfffffffffffffff4 - v3;
        for (;;) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aabc4b0 + 16))(v1, *(uint32_u *)(((char *)(v4)) + 8), a1->f0x7d4_32, *(uint32_u *)v4, *(uint32_u *)(((char *)(v4)) + 4));
            memmove(v4, ((char *)(v4)) + 12, v5 + (uint64_t)a1->f0x794_32 * 12);
            a1->f0x794_32 = a1->f0x794_32 - 1;
            v4 = ((char *)(v4)) - 12;
            v6 = v5 + 12;
            if (v5 == -12) break;
            v5 = v6;
        }
    }
    a1->f0x790_64 = 2;
    return;
}

void sub_14083fde0(struct s_14083fde0_0 *a1, uint128_t a2)
{
    struct s_14083fde0_32 *v1;

    v1 = (struct s_14083fde0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)));
    if (v1 == NULL) {
        return;
    }
    sub_14083fe30(v1->f0x200_16, a2); return;
}

void sub_14083fe30(uint32_t a1, float a2)
{
    uint8_t local_10[16];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_10 = 0x4000030;
        *(uint32_u *)&local_10[8] = 0xabd18094;
        *(float_u *)&local_10[12] = a2;
        sub_14507bb30(a1, 0xaa3a497a, ((struct s_140005030_32 *)(local_10)));
    }
    return;
}

void sub_14083fe70(struct s_14083fe70_0 *a1, struct s_14083fe70_1 *a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v7, *v10, *v11;
    uint32_t v5, v8, v9;

    v1 = __undef64();
    if (a1->f0xd5_8 != 0) {
        return;
    }
    if (a2->f0x80d_8 != 0) {
        a1->f0xd5_8 = 1;
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a2)) + (v3 << 3) + 1288);
        if (v4 == 0) goto continue_b14;
        v5 = a1->f0x4_32;
        if (v5 != a1->f0x0_32) {
            v6 = v5;
            v7 = (void *)a1->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            if (v8 < 2) {
                v9 = v5;
                v7 = v2;
            } else {
                v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
                v9 = a1->f0x4_32;
            }
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 4);
            }
            v10 = (void *)a1->f0x8_64;
            if (((v10 == NULL) | (v2 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = v8;
            v6 = a1->f0x4_32;
        }
        a1->f0x4_32 = v6 + 1;
        v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
        *(uint64_u *)v11 = v4;
        *(uint8_t *)(((char *)(v11)) + 8) = v3;
        *(uint32_u *)(((char *)(v11)) + 9) = v1;
        *(uint32_u *)(((char *)(v11)) + 12) = (uint32_t)(v1 >> 24);
    continue_b14:
        v3 = v3 + 1;
    } while (v3 != 36);
    sub_14083fd00(a2->f0x7d4_32, 0);
    a1->f0xd5_8 = 1;
    return;
}

void sub_14083ff90(struct s_14083ff90_0 *a1, uint32_t a2)
{
    bool v1;
    struct s_144dd3550_0 *v2;
    struct s_1451e3ff0_1 *v3;
    int32_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v7;
    uint32_t local_5c;
    uint8_t local_58[20];

    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    v1 = (uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_58)), (uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 512) | 0xffffffff00000000) == 0;
    if (v1) {
        return;
    }
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    v3 = ((struct s_140001550_33 *)(*(ptr_u *)local_58));
    v4 = (uint32_t)sub_145352f90(v3);
    if (__builtin_expect(!!(v4 < 1 || v3 == NULL), 0)) {
        v5 = 0xffffffff;
        sub_1408400a0(a1, ((struct s_1408400a0_1 *)(sub_144dd3550(v2, v5, 140))), a2); return;
    }
    v6 = 0;
    v7 = (uint32_t)(v4 - 1);
    do {
        v8 = (uint32_t)(v6 + v7) >> 1;
        v9 = (uint32_t)sub_145352f70(v3, v8);
        if (v9 < a2) {
            v6 = v8 + 1;
        } else {
            if (v9 <= a2) {
                sub_1451e3fc0(&local_5c, v3, v8);
                v5 = local_5c;
                sub_1408400a0(a1, ((struct s_1408400a0_1 *)(sub_144dd3550(v2, v5, 140))), a2); return;
            }
            v7 = v8 - 1;
        }
    } while ((int32_t)v6 <= (int32_t)v7);
    v5 = 0xffffffff;
    sub_1408400a0(a1, ((struct s_1408400a0_1 *)(sub_144dd3550(v2, v5, 140))), a2); return;
}

void sub_1408400a0(struct s_1408400a0_0 *a1, struct s_1408400a0_1 *a2, uint32_t a3)
{
    struct s_1408400a0_32 *v1;
    float v2, v3;
    uint64_t v4, v5, v11;
    uint8_t v6, v8;
    uint16_t v7;
    uint128_t v9;
    uint32_t v10;
    uint8_t local_38[40];

    v1 = (struct s_1408400a0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)));
    if (a2 != NULL && v1 != NULL) {
        v2 = a2->f0x8_f32;
        v3 = (float)(int32_t)a2->f0x4_32;
        v4 = *(uint64_u *)&g_14ab7ef38;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v5;
        v6 = a2->f0x28_8;
        v7 = a2->f0x2a_16;
        v8 = a2->f0x29_8;
        v9 = ((uint128_t)a2->f0x1c_64 << 64) | a2->f0xc_64;
        v10 = a2->f0x24_32;
        *(uint32_u *)local_38 = a3;
        *(uint128_u *)&local_38[4] = v9;
        v11 = a2->f0x14_64;
        *(uint8_t *)&local_38[38] = v6 == 1;
        *(uint64_u *)&local_38[20] = v11;
        *(uint32_u *)&local_38[28] = v10;
        *(uint32_u *)&local_38[32] = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), v2 * 1.1920929e-7f, 1.0f - v2) * v3);
        *(uint16_u *)&local_38[36] = v7;
        *(uint8_t *)&local_38[39] = v8 == 1;
        ((void (*)(FD_ANYARGS))sub_140840190)(v1->f0x200_16, local_38, (uint8_t)v7, v8);
    }
    return;
}

void sub_140840190(uint32_t a1, struct s_140840190_1 *a2)
{
    uint8_t local_34[52];

    if ((uint16_t)a1 != 0xffff) {
        *(uint32_u *)local_34 = 0xd000030;
        *(v256_u *)&local_34[8] = *(v256_u *)a2;
        *(uint64_u *)&local_34[40] = a2->f0x20_64;
        *(uint32_u *)&local_34[48] = 0;
        sub_14507bb30(a1, 0xba62229c, ((struct s_140005030_32 *)(local_34)));
    }
    return;
}

void sub_1408401e0(struct s_1408401e0_0 *a1)
{
    int32_t v1;
    struct s_1408401e0_32 *v2;
    uint64_t local_20;

    v1 = a1->f0x538_32;
    if (v1 != 2) {
        local_20 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 1280);
        v2 = (struct s_1408401e0_32 *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
        if (v2 != NULL) {
            __unknown("unlifted vcvtph2ps",   v2->f0x68_16);
        }
    }
    return;
}

int8_t sub_140840240(struct s_140840240_0 *a1)
{
    int32_t v1, v6, v7, v11;
    void *v2, *v3, *v14;
    uint32_t v4, v8;
    struct s_140840240_32 *v5, *v10, *v12, *v20;
    uint64_t v9, v13, v16;
    struct s_140840240_34 *v15;
    uint128_t v17;
    struct s_140840240_38 *v18;
    struct s_140840240_36 *v19;
    uint64_t local_3d0;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return a1->f0x269_8;
    }
    if (a1->f0x269_8 != 0) {
        return a1->f0x269_8;
    }
    v2 = ((char *)((void *)a1)) + 1212;
    v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    v4 = *(uint32_u *)(((char *)(v3)) + 1216);
    if (v4 != 0) {
        if (*(uint32_u *)(((char *)(v3)) + 1220) == -2) {
            v5 = (struct s_140840240_32 *)(uint64_t)v1;
            v6 = v1;
            goto L_b6;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + 1248) == 0), 0)) {
        sub_1413c8f30(a1);
        v7 = a1->f0x538_32;
        v8 = *(uint32_u *)(((char *)(v2)) + ((int64_t)v7 << 4) + 4);
        v5 = (struct s_140840240_32 *)(uint64_t)v7;
        v6 = v7;
    } else {
        v8 = v4;
        v5 = (struct s_140840240_32 *)(uint64_t)v1;
        v6 = v1;
    }
    if (v8 != 0) {
    L_b6:
        v9 = (uint64_t)v5 << 4;
        if (*(uint32_u *)(((char *)(v2)) + v9 + 8) != -2) {
            v10 = ((struct s_14018d860_45 *)(*(ptr_u *)(((char *)((void *)a1)) + v9 + 1248)));
            if (v10 == NULL) {
                return a1->f0x269_8;
            }
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v10->f0x10_64)), v10->f0x1c_32) == 0) {
                return a1->f0x269_8;
            }
            v11 = a1->f0x538_32;
            v5 = (struct s_140840240_32 *)(uint64_t)v11;
            v6 = v11;
        }
    }
    local_3d0 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 4) + 1280);
    v12 = (struct s_140840240_32 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3d0)));
    if (v12 == NULL) {
        return a1->f0x269_8;
    }
    if ((uint32_t)sub_1408404b0(((struct class_1465f7e20 *)(v12)), ((struct class_1465f4550 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 4) + 1248) + 16))), 0, 0) != 1) {
        return a1->f0x269_8;
    }
    v13 = (int32_t)a1->f0x538_32;
    v14 = ((char *)((void *)a1)) + 1280 + (v13 << 4) + 8;
    v15 = (struct s_140840240_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + (v13 << 3) + 1312)));
    v16 = sub_144da31b0(((struct s_140837590_37 *)(v14)));
    if (v15 != NULL && v16 == 0) {
        if (__builtin_expect(!!((v15->f0x1e0_8 & 2) == 0), 0)) {
            a1->f0x269_8 = 1;
            sub_14549ce10(a1->f0x1e0_64, 0x7585d45d);
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            *(uint32_u *)&local_3c8[760] = *(uint16_u *)(sub_144da31b0(((struct s_140837590_37 *)(&local_3d0))) + 158);
            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
            *(uint32_u *)&local_3c8[768] = 8;
            sub_144fb9a80(local_4e, v15->f0x200_16);
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x58223653, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v17);
            *(uint32_u *)&local_4e[18] = v17;
            v18 = (struct s_140840240_38 *)a1->f0x118_64;
            if (v18 == NULL) {
                v18 = (struct s_140840240_38 *)a1->f0xe8_64;
            }
            *(uint8_t *)&local_4e[26] = v18->f0x10_8;
            v19 = (struct s_140840240_36 *)a1->f0x10_64;
            sub_140843430(v19, *(uint64_u *)(*(uint64_u *)(v19->f0x48_64 + 16) + 396), ((struct s_140094bc0_1 *)(v14)), ((uint64_t)(local_3c8)));
            sub_144de1380(local_4e);
        }
    }
    v20 = (struct s_140840240_32 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
    if (v20 != NULL) {
        if ((uint32_t)sub_1408404b0(((struct class_1465f7e20 *)(v20)), 0, 0, 0) == 1) {
            a1->f0x269_8 = 1;
        }
    }
    return a1->f0x269_8;
}

int32_t sub_1408404b0(struct s_1408404b0_0 *a1, struct s_1408404b0_1 *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint16_t v5, v6;
    struct s_1408404b0_32 *v7;

    v1 = a2 == NULL;
    if (!v1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e66af0(((struct s_144e66af0_0 *)(a2))) == 0), 0)) {
                return 2;
            }
        }
    }
    v2 = a1->f0xf8_8;
    if ((v2 & 4) != 0) {
        return 2;
    }
    if ((v2 & 2) != 0) {
        return 1;
    }
    v3 = ((uint64_t)(sub_144de14c0(a1, a2, a3, 1, a4)));
    v4 = (uint32_t)sub_144de14b0((uint32_t)v3);
    if (v4 == 2) {
        return 2;
    }
    if (v1) {
        v5 = 0xffff;
    } else {
        v5 = (uint32_t)mulhi_u64((uint64_t)a2 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    }
    v6 = a1->f0xd4_16;
    if (v6 == 0xffff) {
        v7 = NULL;
    } else {
        v7 = (struct s_1408404b0_32 *)(v6 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    v7->f0x63a_8 = (v7->f0x63a_8 & 0xef) | ((uint8_t)a3 << 4);
    if (v5 == 0xffff) {
        v7->f0x630_16 = 0xffff;
    } else {
        v7->f0x630_16 = v5;
    }
    v7->f0x618_32 = 0xffffffff;
    v7->f0x639_8 = (v7->f0x639_8 & 0xfc) | ((uint8_t)a4 & 3);
    mfence();
    v7->f0x63a_8 = v7->f0x63a_8 | 1;
    return v4;
}

void sub_140840600(struct s_140840600_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    struct s_140840600_32 *v4;
    struct s_140840600_33 *v5;
    struct s_140840600_34 *v7;
    struct s_140840600_35 *v8;

    v1 = (int32_t)a1->f0x538_32;
    v2 = ((char *)((void *)a1)) + 1280;
    v3 = ((char *)((void *)a1)) + (v1 << 4) + 1280;
    v4 = (struct s_140840600_32 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL && (v4->f0xfe_8 & 3) != 2) {
        v5 = (struct s_140840600_33 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 5000;
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))));
        v1 = (int32_t)a1->f0x538_32;
    }
    v6 = ((char *)(v2)) + (v1 << 4) + 8;
    v7 = (struct s_140840600_34 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (v7 != NULL) {
        if ((v7->f0xfe_8 & 3) != 2) {
            v8 = (struct s_140840600_35 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 5000;
            sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))));
        }
    }
    a1->f0x26a_8 = 1;
    return;
}

void sub_140840710(struct s_140840710_0 *a1, uint32_t a2, struct s_140840710_2 *a3)
{
    uint16_t v1;
    uint8_t local_34[36];

    v1 = a1->f0x200_16;
    if (v1 != 0xffff) {
        *(uint32_u *)local_34 = 0x9000030;
        *(uint32_u *)&local_34[8] = a2;
        *(uint8_t *)&local_34[12] = 1;
        *(uint128_u *)&local_34[16] = *(uint128_u *)a3;
        *(uint32_u *)&local_34[32] = a3->f0x10_32;
        sub_14507bb30(v1, 0x86ceedc, ((struct s_140005030_32 *)(local_34)));
        a1->f0x1e8_32 = a1->f0x1e8_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void class_14662ba70::vf3()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_140843cf0(((struct s_140843cf0_0 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_1408407b0(struct s_1408407b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1408407b0_32 *v1;
    struct s_1408407b0_33 *v2;
    struct s_1408407b0_35 *v3;
    uint32_t v4, v8, v12, v18, v19;
    uint128_t v5, v6, v17;
    bool v7;
    uint64_t v9, v10, v11, v13, v14, v16, v20;
    struct s_1408407b0_37 *v15;
    void *v21;
    uint8_t local_400[8];
    uint8_t local_3f8[40];
    uint8_t local_7e[38];

    if (a1->f0x1e8_32 == 1) {
        return;
    }
    if (__builtin_expect(!!(((a2 == 0x4f40f76c) | (*(uint32_u *)&g_14abbef40 - a1->f0x210_32 > 60)) != 1), 0)) {
        return;
    }
    v1 = (struct s_1408407b0_32 *)a1->f0x10_64;
    v2 = (struct s_1408407b0_33 *)v1->f0x40_64;
    v3 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    v4 = v3->f0x4_32;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v2->f0xa2_16, 0x9d36f59d,   &v5);
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140837b30)(v2, 157)   != 0 || (v4 & 0xc) == 4 || a2 == 0x5f6b9093), 0)) {
        v6 = 0;
    } else {
        v7 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || v7), 0)) {
            v6 = 0;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_3f8))->ctor_101();
            v8 = *(uint32_u *)(sub_144da3240(v2) + 156);
            if (__builtin_expect(!!((uint8_t)sub_144e681a0(v8, ((struct s_144e68240_1 *)(local_3f8))) == 0), 1)) {
                return;
            }
            if ((uint8_t)sub_1432eac00(((void *)(*(uint64_u *)&local_3f8[32]))) == 0) {
                return;
            }
            v3 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16)));
            v6 = 0x3f000000;
        }
    }
    v9 = v3->f0xa4_64;
    if ((uint32_t)sub_144e66270((uint32_t)v9) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint32_u *)local_400 = 0;
    *(uint16_u *)&local_400[4] = 0xffff;
    *(uint8_t *)&local_400[6] = 15;
    v10 = a3 == 0 ? (uint64_t)local_3f8 : a3;
    v11 = v10 + 918;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
    *(uint8_t *)(v10 + 912) = 0;
    *(uint32_u *)(v10 + 768) = 8;
    v12 = *(uint32_u *)(v10 + 68);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v10 + ((uint64_t)v12 << 3) + 72;
        v14 = v10 + 72;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v14 == 0x427e85a), 1)) {
                *(uint32_u *)(v14 + 4) = v6;
                goto L_b14;
            }
            v14 = v14 + 8;
            if (v14 == v13) break;
        }
    }
    sub_14544b920(((struct s_1402232b0_2 *)(v10)), 0x427e85a, v6, 1);
L_b14:
    v15 = (struct s_1408407b0_37 *)a1->f0x118_64;
    if (v15 == NULL) {
        v15 = (struct s_1408407b0_37 *)a1->f0xe0_64;
    }
    if (v15 != NULL) {
        *(uint8_t *)(v10 + 914) = v15->f0x10_8;
        *(uint8_t *)(v10 + 915) = 2;
        v16 = v10 + 919;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 0x10;
    }
    sub_1403e1f30(((struct s_1402232b0_2 *)(v10)), 0x56b9106c, a2);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x71443404, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v17);
    *(uint32_u *)((a3 != 0 ? a3 : (uint64_t)local_3f8) + 908) = v17;
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), v9, ((struct s_140094bc0_1 *)(local_400)), ((void *)(v10)), 1);
    if (sub_144da31b0(((struct s_140837590_37 *)(local_400))) != 0) {
        v18 = a1->f0x1f4_32;
        if (__builtin_expect(!!(v18 == a1->f0x1f0_32), 0)) {
            v19 = v18 >> 1;
            ((void (*)(FD_ANYARGS))sub_1445349d0)(((char *)((void *)a1)) + 496, (v18 > 1 ? v19 : 1) + v18, (uint8_t)v19);
            v20 = a1->f0x1f4_32;
        } else {
            v20 = v18;
        }
        v21 = (void *)a1->f0x1f8_64;
        a1->f0x1f4_32 = v20 + 1;
        *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = *(uint64_u *)local_400;
        a1->f0x210_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144de1380(local_7e);
    return;
}

uint64_t sub_140840aa0(struct s_140840aa0_0 *a1, uint32_t a2, uint32_t a3)
{
    int16_t v1;
    struct s_140840aa0_32 *v2;
    uint64_t v3, v12, v13, v14;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v18;
    bool v10;
    uint8_t v15;
    void *v16;
    struct s_140840aa0_33 *v17;

    if (a2 != 0) {
        v1 = a1->f0x28_16;
        if (v1 != 0) {
            v2 = (struct s_140840aa0_32 *)a1->f0x20_64;
            v3 = v1;
            do {
                if (v2->f0x1e_8 == 1 && v2->f0x20_32 == a2 && v2->f0x24_32 == a3) {
                    sub_1408440c0(((struct s_140077fc0_33 *)(v2)));
                L_b56:
                    return (uint64_t)v2;
                }
                v2 = ((struct class_1465fb480 *)(((char *)((void *)v2)) + 40));
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    }
    if (a1->f0x4_32 == a1->f0x8_32) {
        return 0;
    }
    if (a1->f0x4_32 == a1->f0x8_32) {
        return 0;
    }
    do {
        v4 = a1->f0x0_32;
        v5 = v4 - 1;
        do {
            v6 = a1->f0x4_32;
            v7 = v6 + 1;
            v8 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v6 & v5) << 2));
            if (v8 != v7) continue;
            v9 = atomic_cas32((uint64_t)&a1->f0x4_32, v6, v7);
            v10 = v6 == v9;
            v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
            if (!v10) continue;
            v12 = (uint64_t)(v11 & v5) << 2;
            v13 = *(uint32_u *)(a1->f0x18_64 + v12);
            v14 = a1->f0x10_64 + v12;
            v15 = atomic_xchg32(v14, v6 + v4);
            v2 = (struct s_140840aa0_32 *)(a1->f0x20_64 + v13 * 40);
            ((void (*)(FD_ANYARGS))sub_1408440c0)(v2, v15);
            v2->f0x1e_8 = 1;
            v2->f0x20_32 = a2;
            v2->f0x24_32 = a3;
            v16 = ((char *)((void *)v2)) + 20;
            if (*(uint32_u *)v16 != -1) {
                return (uint64_t)v2;
            }
            v17 = ((struct s_140840aa0_33 *)(*(ptr_u *)v2));
            if (v17->f0x360_32 == 10) {
                v18 = 0;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x364_32 == 10) {
                v18 = 1;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x368_32 == 10) {
                v18 = 2;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x36c_32 == 10) {
                v18 = 3;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x370_32 == 10) {
                v18 = 4;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x374_32 == 10) {
                v18 = 5;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x378_32 == 10) {
                v18 = 6;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x37c_32 == 10) {
                v18 = 7;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x380_32 == 10) {
                v18 = 8;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x384_32 == 10) {
                v18 = 9;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x388_32 == 10) {
                v18 = 10;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x38c_32 == 10) {
                v18 = 11;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x390_32 == 10) {
                v18 = 12;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x394_32 == 10) {
                v18 = 13;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x398_32 == 10) {
                v18 = 14;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x39c_32 == 10) {
                v18 = 15;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3a0_32 == 10) {
                v18 = 16;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3a4_32 == 10) {
                v18 = 17;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3a8_32 == 10) {
                v18 = 18;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3ac_32 == 10) {
                v18 = 19;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3b0_32 == 10) {
                v18 = 20;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3b4_32 == 10) {
                v18 = 21;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3b8_32 == 10) {
                v18 = 22;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3bc_32 == 10) {
                v18 = 23;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3c0_32 == 10) {
                v18 = 24;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3c4_32 == 10) {
                v18 = 25;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3c8_32 == 10) {
                v18 = 26;
                *(uint32_u *)v16 = v18;
                return (uint64_t)v2;
            }
            if (v17->f0x3cc_32 == 10) {
                v18 = 27;
            } else if (v17->f0x3d0_32 == 10) {
                v18 = 28;
            } else if (v17->f0x3d4_32 == 10) {
                v18 = 29;
            } else if (v17->f0x3d8_32 == 10) {
                v18 = 30;
            } else if (v17->f0x3dc_32 == 10) {
                v18 = 31;
            } else if (v17->f0x3e0_32 == 10) {
                v18 = 32;
            } else if (v17->f0x3e4_32 == 10) {
                v18 = 33;
            } else if (v17->f0x3e8_32 == 10) {
                v18 = 34;
            } else {
                if (v17->f0x3ec_32 != 10) {
                    return (uint64_t)v2;
                }
                v18 = 35;
            }
            *(uint32_u *)v16 = v18;
            return (uint64_t)v2;
        } while (v7 <= v8);
    } while (a1->f0x4_32 != a1->f0x8_32);
    v2 = NULL;
    goto L_b56;
}

void sub_140840df0(struct s_140840df0_0 *a1)
{
    uint128_t v1, v6, v7, v8, v9, v11, v17, v19, v21, v26, v28, v29, v30, v37, v52, v54, v61, v63, v72,
        v73, v74;
    struct s_140840df0_32 *v2, *v22, *v60;
    struct s_140840df0_34 *v3, *v34;
    struct s_140840df0_35 *v4, *v23, *v39, *v57;
    float v5, v10, v15, v18, v35, v40, v41, v42, v43, v48, v49, v64, v65, v68;
    struct s_140840df0_36 *v12;
    struct s_140840df0_37 *v13;
    int32_t v14, v38, v44, v51, v53, v56, v59, v69;
    bool v16;
    struct s_1408416c0_16 *v20;
    int32_t v24, v25, v62, v66;
    uint16_t v27;
    struct s_140840df0_39 *v31;
    uint8_t v32, v33, v67;
    void *v36, *v71;
    struct s_140840df0_41 *v45;
    struct s_140840df0_42 *v46;
    struct s_140840df0_43 *v47;
    int64_t v50, v55, v70;
    struct s_1445496c0_0 *v58;
    uint8_t local_fc[4];
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint8_t local_e8[40];

    a1->f0x380_64 = 0;
    *(v256_u *)&a1->f0x360_32 = v256(0, 0, 0, 0);
    sub_14083e8e0(((struct s_140835770_34 *)(a1)), ((struct s_14083e8e0_1 *)(((char *)((void *)a1)) + 864)));
    *(uint64_u *)&local_e8[32] = a1->f0x380_64;
    *(v256_u *)local_e8 = *(v256_u *)&a1->f0x360_32;
    v1 = sub_1453f6370(((struct s_140835770_34 *)(a1)), ((struct s_1453f6370_1 *)(local_e8)));
    sub_14083e810(((struct s_14083e810_0 *)(((char *)((void *)a1)) + 864)), ((struct s_14083e810_0 *)(local_e8)), v1);
    a1->f0x270_8 = as_f32((uint32_t)v1) > 0.0f;
    v2 = (struct s_140840df0_32 *)a1->f0x10_64;
    v3 = ((struct s_140840df0_34 *)(*(ptr_u *)(v2->f0x48_64 + 16)));
    if (__builtin_expect(!!(a1->f0x387_8 == 1 && (v3->f0x5_8 & 0x30) != 0), 0)) {
        v4 = (struct s_140840df0_35 *)v2->f0x40_64;
        v5 = a1->f0x360_f32;
    } else {
        v4 = (struct s_140840df0_35 *)v2->f0x40_64;
        ((__regs_t (*)(FD_ANYARGS))sub_14083e6f0)(v4, v3, a1->f0x360_32,   &v6);
        v5 = as_f32((uint32_t)v6);
    }
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v4->f0xa2_16, 0x17edc27e,   &v7);
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e838)), insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32));
    v10 = as_f32((uint32_t)v9) * v5;
    v11 = insert128(v9, as_u32(v10), 0, 32);
    v12 = (struct s_140840df0_36 *)sub_144da3240(v4);
    v13 = (struct s_140840df0_37 *)sub_1450572a0(v12->f0x9c_32);
    v14 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v15 = as_f32((uint32_t)sub_1408416e0(v14));
    local_f8 = (uint64_t)v3;
    if (__builtin_expect(!!(v15 > 0.0f), 0)) {
        local_f0 = 0;
        if ((uint8_t)sub_1405cd7e0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))))), local_ec, &local_f0) != 0) {
            v11 = insert128(v9, as_u32(v10 * f32_min_x86(1.0f, as_f32(local_f0) / v15)), 0, 32);
        }
    }
    a1->f0x268_8 = 0.0f > a1->f0x368_f32;
    v16 = v13 == NULL;
    if (__builtin_expect(!!(v16 || (v13->f0x10_8 & 0xc) == 0), 0)) {
        v17 = 0;
    } else {
        v18 = a1->f0x36c_f32;
        v19 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v18)), 0, 32);
    }
    v20 = (struct s_1408416c0_16 *)((struct s_1408416c0_16 * (*)(FD_ANYARGS))sub_1408416c0)(*(uint64_u *)(a1->f0x10_64 + 64),   &v21);
    v22 = (struct s_140840df0_32 *)a1->f0x10_64;
    v23 = (struct s_140840df0_35 *)v22->f0x40_64;
    if (__builtin_expect(!!(v23 == NULL || v23->f0x6fe_8 != 1), 0)) {
        *(uint32_u *)local_fc = 0;
    } else {
        v11 = v23->f0x6e4_32;
        *(uint32_u *)local_fc = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        v17 = 0x3f800000;
    }
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)v22->f0x178_32) & (uint32_t)v_fcmp_oeq32x4(0, (uint128_t)a1->f0x3b8_32)) & 1) != 0) {
        v11 = 0;
    }
    v24 = a1->f0x378_32;
    v25 = a1->f0x37c_32;
    v26 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v22)) + 264)), v11);
    a1->f0x248_32 = v26;
    v27 = v23->f0xa2_16;
    if (v27 == 0xffff) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v27, 0x3c3e8100,   &v29);
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v27, 0xab3ba483,   &v30);
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v27, 0xc3ed6872,   &v28);
    }
    if (f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) > 0.1f) {
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v28)), insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v17))), 0, 32), v29);
        if (as_f32((uint32_t)v28) > 0.0f) {
            v30 = insert128(v30, as_u32(f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v26))), 0, 32);
        }
        a1->f0x248_32 = v30;
        v26 = v30;
    }
    if (__builtin_expect(!!(v24 < v25), 0)) {
        v31 = (struct s_140840df0_39 *)local_f8;
        v26 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(f32_min_x86(1.0f, v31->f0x150_f32), as_f32((uint32_t)v26))), 0, 32);
        a1->f0x248_32 = v26;
    } else {
        v31 = (struct s_140840df0_39 *)local_f8;
    }
    v32 = v23->f0x680_8;
    v33 = v32;
    if (!v16 && (v32 & 8) == 0) {
        if (as_f32((uint32_t)v26) > 0.1f && (v12->f0xb4_32 & 0x3e) != 14) {
            v34 = ((struct s_140840df0_34 *)(*(ptr_u *)(v22->f0x48_64 + 16)));
            v35 = as_f32((uint32_t)v26) * v34->f0x164_f32;
            a1->f0x248_32 = ~insert128(v26, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
            v33 = v23->f0x680_8;
        }
    }
    v36 = ((char *)((void *)a1)) + 944;
    if ((v33 & 8) != 0) {
        v37 = 0x3ba3d70a;
    } else {
        v37 = 0x3b23d70a;
    }
    sub_144ef0d70(((struct s_14007b770_0 *)(v36)), v37, v37);
    v38 = a1->f0x18_32;
    if (v38 == 1) {
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 924)), 0.0003f, 0.0003f);
        a1->f0x248_32 = 0;
    } else if (v38 == 0) {
        v39 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
        if (__builtin_expect(!!(!(a1->f0x368_f32 > 0.1f)), 0)) {
            if (!(-0.1f > v39->f0x5d8_f32)) goto L_b26;
        }
        if ((v39->f0x680_8 & 8) != 0) {
            a1->f0x3c0_8 = a1->f0x3c0_8 | 2;
            sub_145123bd0(((struct s_140223560_0 *)(v36)), 0.0, *(uint32_u *)&g_14abbef40);
        }
    } else {
        v40 = v31->f0x13c_f32;
        v41 = v31->f0x140_f32;
        v42 = *(float_u *)(g_149e2e6d8 + ((uint64_t)*(uint8_t *)&g_149e2e6e4 << 2));
        v43 = 0.01f / f32_max_x86(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e800)), a1->f0x248_32)) / v41, 1.0f);
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 924)), v40 / (v42 * 1000.0f), v43);
    }
L_b26:
    v44 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v45 = (struct s_140840df0_41 *)sub_144eb3750(v44);
    if (v45 != NULL) {
        v46 = (struct s_140840df0_42 *)sub_144da10f0(v45->f0x9c_32);
        if (__builtin_expect(!!(v46 != NULL), 0)) {
            v47 = (struct s_140840df0_43 *)sub_144f3ea40(((struct class_146628a10 *)(v46->f0x650_64)), 194);
            if (v47 != NULL) {
                if ((v47->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                    v48 = as_f32((uint32_t)v17) * 5.0f;
                    v49 = 5.0f * a1->f0x248_f32;
                    a1->f0x248_32 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(v49 < 0.35f), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32));
                    v50 = a1->f0x10_64 + 376;
                    *(float_u *)v50 = f32_min_x86(1.0f, 5.0f * *(float_u *)v50);
                    v17 = ~insert128(v17, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32);
                }
                v31 = (struct s_140840df0_39 *)local_f8;
            }
        }
    }
    a1->f0x21c_32 = v17;
    v51 = *(uint32_u *)&g_14abbef40;
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v36, v17, v51,   &v52);
    a1->f0x218_32 = v52;
    if (__builtin_expect(!!(a1->f0x386_8 == 1), 0)) {
        if ((v31->f0x4_32 & 0xc000) != 0x4000) {
            v53 = *(uint32_u *)&g_14abbef40;
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 924, a1->f0x248_32, v53,   &v54);
            v55 = v53;
        } else {
            a1->f0x3ac_8 = a1->f0x3ac_8 | 2;
            v54 = a1->f0x248_32;
            v55 = v51;
        }
    } else {
        v56 = *(uint32_u *)&g_14abbef40;
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 924, a1->f0x248_32, v56,   &v54);
        v55 = v56;
    }
    a1->f0x240_32 = v54;
    v57 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    v58 = (struct s_1445496c0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v57, 44)(v57, __noarg, v55))), 0x2dff622f);
    if (__builtin_expect(!!(v58 != NULL), 0)) {
        v59 = (uint32_t)sub_1445496c0(v58);
        v60 = (struct s_140840df0_32 *)a1->f0x10_64;
        v61 = a1->f0x240_32;
    } else {
        v62 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e25fd0)), v21)));
        a1->f0x254_32 = v62;
        v60 = (struct s_140840df0_32 *)a1->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(v60->f0x40_64 + 162), 0x85043526,   &v63);
        v64 = a1->f0x240_f32;
        v59 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e870)), v64 * as_f32((uint32_t)v63) * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v21), -4.0f, 1.0f))))) + v62;
        v61 = (uint128_t)as_u32(v64);
    }
    v65 = f32_fma(as_f32((uint32_t)v61), -10.0f, 1.0f);
    v66 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65))), (*(float_u *)(*(uint64_u *)(v60->f0x48_64 + 16) + 340) + -1.0f) * f32_min_x86(1.0f, v60->f0x178_f32 * 5.0f), 1.0f)))) * 3986.3137f);
    v67 = *(uint8_t *)local_fc;
    a1->f0x254_32 = v66 + v59;
    if (v67 != 0) {
        v68 = as_f32((uint32_t)v17);
    } else {
        v68 = a1->f0x368_f32;
    }
    a1->f0x214_f32 = f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68);
    a1->f0x260_8 = a1->f0x378_8;
    a1->f0x261_8 = a1->f0x260_8;
    if (a1->f0x385_8 == 0) {
        v69 = 0;
    } else {
        v69 = a1->f0x370_32;
    }
    a1->f0x224_32 = v69;
    v70 = a1->f0x37c_64;
    a1->f0x22c_64 = ((uint64_t)(uint32_t)v70 << 32) | (uint32_t)(v70 >> 32);
    v71 = (void *)((*(uint8_t *)(v60->f0x40_64 + 288) & 1) == 0 ? (uint64_t)v60 + 208 : (uint64_t)v60 + 152);
    if (*(uint64_u *)(((char *)(v71)) + 32) == 0) {
        v72 = 0x3f800000;
    } else {
        v72 = sub_144d9ff70(((struct s_140004c80_0 *)(v71)), v61);
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 1004, v72,   &v73);
    ((void (*)(FD_ANYARGS))sub_14083e690)(*(uint64_u *)(a1->f0x10_64 + 64),   &v74);
    a1->f0x4a0_f32 = as_f32((uint32_t)v74) * as_f32((uint32_t)v73);
    a1->f0x244_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e758)), v21);
    return;
}

struct s_1408416c0_16 *sub_1408416c0(void *a1)
{
    struct s_1408416c0_16 *v1;

    v1 = (struct s_1408416c0_16 *)sub_145020cf0(a1);
    return v1;
}

float sub_1408416e0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v6, *v10;
    uint128_t v7, v11;

    if (*(uint32_u *)&g_14a4b9bfc == 0) {
        return -1.0f;
    }
    v1 = *(uint32_u *)&g_14a4b9c00;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return -1.0f;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a4b9c08;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_140841770;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return -1.0f;
                }
                return *(float_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
            continue_140841770:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xbf800000;
            break;
        }
        v8 = v9 + 1;
    }
    return as_f32(v17);
}

void sub_1408417c0(struct s_1408417c0_0 *a1, struct s_1408417c0_1 *a2, struct s_1408425f0_1 *a3, struct s_1408417c0_3 *a4)
{
    uint64_t v1, v4, v22, v27;
    struct s_144dd3550_0 *v2;
    struct s_1408417c0_33 *v3;
    int8_t v5, v21;
    int32_t v6, v8, v10, v12, v14, v16, v18, v20, v25, v26, v29, v31, v32;
    struct class_1465f7140 *v7;
    struct class_1465f7020 *v9;
    struct class_1465f7080 *v11;
    struct class_1465f7260 *v13;
    struct class_1465f7460 *v15;
    struct class_1465f72c0 *v17;
    struct class_1465f6fc0 *v19;
    struct class_1465f6fc0 *v23;
    struct class_1465f7340 *v24;
    struct class_1465f70e0 *v28;
    struct class_1465f7200 *v30;
    uint8_t local_78[8];
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    if (a4 != NULL) {
        a4->f0x4_32 = 36;
        memset(((char *)((void *)a4)) + 8, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)a4->f0x0_32 << 2);
    }
    local_64 = 0;
    if (__builtin_expect(!!(a2->f0x8_8 != 0), 0)) {
        v1 = 0;
        do {
            v2 = (struct s_144dd3550_0 *)sub_144ddb100(5);
            v3 = (struct s_1408417c0_33 *)sub_144dd3550(v2, *(uint32_u *)(((char *)((void *)a2)) + (v1 << 2) + 12), 14);
            if (v3 == NULL) goto continue_b8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = v3->f0x9_8;
            *(uint64_u *)local_60 = v4;
            v5 = v3->f0x0_8;
            if (__builtin_expect(!!(v5 != 16), 0)) {
                v6 = (uint32_t)v5 - 15;
                if (v6 <= 14) {
                    switch ((uint64_t)v6) {
                    case 0:
                        *(ptr_u *)&local_60[8] = v3;
                        v7 = (struct class_1465f7140 *)sub_144f97130(656);
                        if (__builtin_expect(!!(v7 == NULL), 0)) {
                            v8 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v7 = NULL;
                        } else {
                            ((struct class_1465f7140 *)(v7))->ctor();
                            v8 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v8, v7, local_60, *(uint64_u *)local_78);
                        sub_1456db3d0(a1, ((struct s_1456db3d0_1 *)(*(uint64_u *)&local_60[8])), (uint8_t)v8, local_60);
                        local_64 = v8 + 1;
                        goto continue_b8;
                    case 1: case 11: case 12:
                        goto L_140841bfa;
                    case 2:
                        v9 = (struct class_1465f7020 *)sub_144f97130(1616);
                        if (__builtin_expect(!!(v9 == NULL), 0)) {
                            v10 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v9 = NULL;
                        } else {
                            ((struct class_1465f7020 *)(v9))->ctor();
                            v10 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v10, v9, local_60, *(uint64_u *)local_78);
                        sub_1456db630(a1, v3, (uint8_t)v10);
                        local_64 = v10 + 1;
                        goto L_b19;
                    case 3:
                        v11 = (struct class_1465f7080 *)sub_144f97130(160);
                        if (__builtin_expect(!!(v11 == NULL), 1)) {
                            v12 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v11 = NULL;
                        } else {
                            ((struct class_1465f7080 *)(v11))->ctor();
                            v12 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v12, v11, local_60, *(uint64_u *)local_78);
                        sub_1443b3700(a1, v3, (uint8_t)v12);
                        local_64 = v12 + 1;
                        goto L_b19;
                    case 4:
                        *(ptr_u *)&local_60[8] = v3;
                        v13 = (struct class_1465f7260 *)sub_144f97130(0x3810);
                        if (__builtin_expect(!!(v13 == NULL), 0)) {
                            v14 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v13 = NULL;
                        } else {
                            ((struct class_1465f7260 *)(v13))->ctor();
                            v14 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v14, v13, local_60, *(uint64_u *)local_78);
                        sub_140843e70(a1, ((struct s_140843e70_1 *)(*(uint64_u *)&local_60[8])), (uint8_t)v14);
                        local_64 = v14 + 1;
                        goto continue_b8;
                    case 5:
                        *(ptr_u *)&local_60[8] = v3;
                        v15 = (struct class_1465f7460 *)sub_144f97130(112);
                        if (__builtin_expect(!!(v15 == NULL), 0)) {
                            v16 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v15 = NULL;
                        } else {
                            ((struct class_1465f7460 *)(v15))->ctor();
                            v16 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v16, v15, local_60, *(uint64_u *)local_78);
                        sub_140842970(a1, ((struct s_140842970_1 *)(*(uint64_u *)&local_60[8])), (uint8_t)v16);
                        local_64 = v16 + 1;
                        goto continue_b8;
                    case 6:
                        v17 = (struct class_1465f72c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1536, 32);
                        if (__builtin_expect(!!(v17 == NULL), 0)) {
                            v18 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v17 = NULL;
                        } else {
                            ((struct class_1465f72c0 *)(v17))->ctor();
                            v18 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v18, v17, local_60, *(uint64_u *)local_78);
                        sub_1456dbc90(a1, v3, (uint8_t)v18);
                        local_64 = v18 + 1;
                        goto L_b19;
                    case 7:
                        sub_1456dbd50(a1, v3, &local_64, local_60);
                        goto continue_b8;
                    case 8:
                        *(ptr_u *)&local_60[8] = a3;
                        v19 = (struct class_1465f6fc0 *)sub_144f97130(864);
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v20 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v19 = NULL;
                        } else {
                            ((struct class_1465f6fc0 *)(v19))->ctor();
                            v20 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v20, v19, local_60, *(uint64_u *)local_78);
                        v21 = (v3->f0x4_32 & 3) == 1;
                        sub_1443c7e70(((struct s_14021ae50_0 *)(local_4c)), v3);
                        v22 = (uint64_t)local_4c;
                        break;
                    case 9:
                        *(ptr_u *)&local_60[8] = a3;
                        v23 = (struct class_1465f6fc0 *)sub_144f97130(864);
                        if (__builtin_expect(!!(v23 == NULL), 0)) {
                            v20 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v23 = NULL;
                        } else {
                            ((struct class_1465f6fc0 *)(v23))->ctor();
                            v20 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v20, v23, local_60, *(uint64_u *)local_78);
                        v21 = (v3->f0x4_32 & 3) == 1;
                        sub_1443c7eb0(((struct s_14021ae50_0 *)(local_4c)), v3);
                        v22 = (uint64_t)local_4c;
                        break;
                    case 10:
                        v24 = (struct class_1465f7340 *)sub_144f97130(704);
                        if (v24 == NULL) {
                            v25 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v24 = NULL;
                        } else {
                            ((struct class_1465f7340 *)(v24))->ctor();
                            v25 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v25, v24, local_60, *(uint64_u *)local_78);
                        sub_1456dc5f0(a1, v3, (uint8_t)v25);
                        local_64 = v25 + 1;
                        goto L_b19;
                    case 13:
                        v26 = local_64;
                        v27 = sub_140842770(a1, ((struct s_14003bf10_33 *)(v3)), v26, v4);
                        if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
                            *(ptr_u *)&local_60[8] = a3;
                            v28 = (struct class_1465f70e0 *)sub_144f97130(64);
                            if (v28 == NULL) {
                                *(uint8_t *)local_78 = 1;
                                v28 = NULL;
                            } else {
                                ((struct class_1465f70e0 *)(v28))->ctor();
                                *(uint8_t *)local_78 = 1;
                            }
                            sub_140842570(a1, (uint8_t)v26, v28, local_60, *(uint64_u *)local_78);
                            sub_140842660(a1, v3, (uint8_t)v26);
                            a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_60[8]));
                        }
                        sub_1408425f0(((struct s_1400ca9a0_35 *)(v3)), a3, (uint8_t)v27);
                        v29 = v26;
                        local_64 = v29 + 1;
                        goto L_b19;
                    case 14:
                        v30 = (struct class_1465f7200 *)sub_144f97130(2576);
                        if (v30 == NULL) {
                            v31 = local_64;
                            *(uint8_t *)local_78 = 1;
                            v30 = NULL;
                        } else {
                            ((struct class_1465f7200 *)(v30))->ctor();
                            v31 = local_64;
                            *(uint8_t *)local_78 = 1;
                        }
                        sub_140842570(a1, (uint8_t)v31, v30, local_60, *(uint64_u *)local_78);
                        sub_1456dbae0(a1, v3, (uint8_t)v31);
                        local_64 = v31 + 1;
                        goto L_b19;
                    default:
                        __unreachable();
                    }
                    sub_1443b3840(a1, ((struct s_14001b020_1 *)(v22)), (uint8_t)v20, v21);
                    a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_60[8]));
                    local_64 = v20 + 1;
                    goto continue_b8;
                L_b19:
                    goto continue_b8;
                }
            L_140841bfa:
                v32 = local_64;
                sub_1420ce050(a1, (uint8_t)v32, 0, 1, 1);
                local_64 = v32 + 1;
            } else {
                sub_140841e70(a1, ((struct s_140841e70_1 *)(v3)), &local_64, ((uint64_t)(local_60)), ((uint64_t)(a4)));
            }
        continue_b8:
            v1 = v1 + 1;
        } while (v1 < a2->f0x8_8);
    }
    a1->f0x80c_8 = 0;
    sub_14007b980(a1, 8, 1);
    sub_14083fcd0(a1->f0x7d4_32, 8, 0);
    return;
}

void sub_140841e70(struct s_140841e70_0 *a1, struct s_140841e70_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v2, v6, v10, v11, v45;
    struct s_140842290_1 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v9, v13, v20, v29, v44;
    v256_t v12, v24, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v32, v33, v42, v43;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;

    v1 = a5;
    local_188 = 19;
    if (v1 != 0) {
        v2 = sub_144e66270(a2->f0xc_32);
        v3 = (struct s_140842290_1 *)sub_1408422e0((uint32_t)v2);
        if (v3 == NULL) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        } else {
            sub_140842290(((struct s_140001550_33 *)(&local_188)), v3);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
    }
    v4 = a2->f0x14_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 != 2) {
                return;
            }
            v5 = a1->f0x7d0_32;
            if (v5 == 0) {
                return;
            }
            v6 = 0;
            v7 = v5;
            do {
                if (!((*(uint64_u *)(a4 + ((uint64_t)((uint32_t)v6 >> 6) << 3)) >> (v6 & 0x3f)) & 1)) goto continue_b31;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_198 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
                sub_1408423e0(a1, a2, *(uint32_u *)a3, &local_198, v1, ((uint64_t)(&local_188)));
                *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                v7 = a1->f0x7d0_32;
            continue_b31:
                v8 = (uint32_t)v6 + 1;
                v6 = v8;
            } while (v8 < v7);
            return;
        }
        if ((a1->f0x7d0_8 & 1) != 0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            } else {
                sub_1455db994();
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
        }
        v9 = a1->f0x7d0_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = concat256_128(ymm5h, xmm5);
            v14 = v9 - 1;
            v13 = (v9 + 3) & 0xfffffffc;
            v15 = u128(0x300000002, 0x100000000);
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                v21 = v_eq32x4(v_umin32x4(v15, v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v15);
                if (((uint8_t)v21 & 1) == 0) {
                    v22 = v16;
                    v23 = v17;
                } else {
                    v22 = *(uint64_u *)(a4 + ((uint64_t)(v20 >> 6) << 3));
                    v23 = 0;
                }
                if (((uint8_t)(v21 >> 32) & 1) != 0) {
                    v24 = v_shuffle32x8(concat256_128(v23, v22), zext256_128(insert128(v22, *(uint64_u *)(a4 + ((uint64_t)(v20 >> 6) << 3)), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v22 = trunc128_256(v24);
                    v23 = extract128_256(v24, 128);
                }
                if (((uint8_t)(v21 >> 64) & 1) != 0) {
                    v25 = zext256_64(*(uint64_u *)(a4 + ((uint64_t)(v20 >> 6) << 3)));
                    v26 = v_shuffle32x8(concat256_128(v23, v22), v_shuffle64x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v22 = trunc128_256(v26);
                    v23 = extract128_256(v26, 128);
                }
                if (((uint8_t)(v21 >> 96) & 1) != 0) {
                    v27 = zext256_64(*(uint64_u *)(a4 + ((uint64_t)(v20 >> 6) << 3)));
                    v28 = v_shuffle32x8(concat256_128(v23, v22), v_shuffle64x4(v27, v27, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v22 = trunc128_256(v28);
                    v23 = extract128_256(v28, 128);
                }
                v29 = v20 + 4;
                v30 = v_shlv64x4(v256(0x1, 0x1, 0x1, 0x1), v_zext32to64x4(v15 & u128(0x3f0000003f, 0x3f0000003f)));
                v31 = xor256(v_eq64x4(and256(concat256_128(v23, v22), v30), v256(0, 0, 0, 0)), v_eq32x8(v12, v12));
                v32 = v15 & u128(0x100000001, 0x100000001);
                v33 = v21 & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                v34 = v_sext32to64x4(v33 & v_eq32x4(v32, 0));
                v35 = concat256_128(v19, v18);
                v36 = or256(v35, and256(v34, v30));
                v37 = concat256_128(v17, v16);
                v38 = or256(v37, and256(not256(v34), and256(v_sext32to64x4(v33 & v_eq32x4(v32, u128(0x100000001, 0x100000001))), v30)));
                v15 = v_add32x4(v15, u128(0x400000004, 0x400000004));
                v16 = trunc128_256(v38);
                v17 = extract128_256(v38, 128);
                v18 = trunc128_256(v36);
                v19 = extract128_256(v36, 128);
                v20 = v29;
            } while (v13 != v20);
            v39 = v_sext32to64x4(v21);
            v40 = v_select64x4(v39, v36, v35);
            v41 = v_select64x4(v39, v38, v37);
            v42 = trunc128_256(v41) | extract128_256(v41, 128);
            v43 = trunc128_256(v40) | extract128_256(v40, 128);
            v10 = (uint64_t)v42 | (uint64_t)v_shuffle32x4(v42, v42, 2, 3, 6, 7);
            v11 = v43 | v_shuffle32x4(v43, v43, 2, 3, 6, 7);
        }
        local_190 = v10;
        local_198 = v11;
        sub_1408423e0(a1, a2, *(uint32_u *)a3, &local_198, v1, ((uint64_t)(&local_188)));
        v44 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v44;
        local_1a0 = (uint64_t)&local_188;
        a4 = (uint64_t)&local_190;
        v45 = v44;
    } else {
        v45 = *(uint32_u *)a3;
        local_1a0 = (uint64_t)&local_188;
    }
    sub_1408423e0(a1, a2, v45, ((void *)(a4)), v1, local_1a0);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}

void sub_140842290(struct s_140842290_0 *a1, struct s_140842290_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v8;
    uint32_t v4, v7, v9;

    v1 = ((char *)((void *)a2)) + a2->f0x15_32;
    v2 = ((char *)(v1)) + ((uint64_t)*(uint32_u *)(((char *)(v1)) + 37) << 2);
    v3 = (uint64_t)v2 + 37 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + 41) << 3) + 8;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        v7 = a1->f0x4_32;
        for (;;) {
            v8 = *(uint64_u *)(v3 + v6 + 4);
            v9 = v7 + 1;
            v6 = v6 + 8;
            a1->f0x4_32 = v9;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 8) = v8;
            if (v5 == v6) break;
            v7 = v9;
        }
    }
    return;
}

void *sub_1408422e0(uint32_t a1)
{
    struct s_1408422e0_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_144dd33e0_1 *v6;
    uint32_t v7;
    uint8_t local_58[16];

    v1 = (struct s_1408422e0_32 *)sub_144ddb100(4);
    v2 = v1->f0x60_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (uint32_t)v2 + 1;
        do {
            *(uint128_t *)local_58 = 0;
            if ((uint8_t)sub_1408423a0(v1, a1, (uint32_t)(v4 - 2), ((struct s_1408423a0_3 *)(local_58))) == 0) goto continue_14084233b;
            v5 = *(ptr_u *)local_58;
            v6 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
            if ((uint32_t)sub_144dd3460(v5, v6) == 3) {
                v3 = (uint8_t)sub_144dd33e0(v5, v6, 3, 4) != 0 ? v5 : NULL;
                return v3;
            }
        continue_14084233b:
            v7 = (uint32_t)v4 - 1;
            v4 = v7;
        } while (v7 > 1);
        v3 = NULL;
    }
    return v3;
}

int8_t sub_1408423a0(struct s_144e68b90_0 *a1, uint32_t a2, uint32_t a3, struct s_1408423a0_3 *a4)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e68b90(a1, a2, a3, 0xffffffff, 0)));
    if (v1 != 0) {
        a4->f0x0_64 = v1;
        a4->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}

void sub_1408423e0(struct s_1408423e0_0 *a1, struct s_1408423e0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1408423e0_35 *v2;
    struct class_1465f5140 *v3;
    uint64_t v4, v5;
    uint8_t local_48;

    v1 = (void *)a5;
    v2 = (struct s_1408423e0_35 *)a6;
    v3 = (struct class_1465f5140 *)sub_144f97130(704);
    if (v3 == NULL) {
        local_48 = 1;
        v4 = a3;
        v3 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v3->f0x8_64 = 0;
        }
        v3->f0x10_16 = 0xff00;
        v3->f0x12_8 = 0;
        v3->f0x14_64 = 1;
        v3->f0x1c_32 = 10;
        v3->vt = ((struct class_1465f5140_vtbl *)((void *)&g_1465f5140));
        sub_14007af60(((struct s_140040ec0_0 *)(((char *)((void *)v3)) + 32)));
        v3->f0x2ac_32 = 0;
        local_48 = 1;
        v4 = a3;
    }
    sub_140842570(a1, v4, v3, a4, local_48);
    sub_1452715f0(a1->f0x7d4_32, (uint8_t)a3, 0xb730abf4, a2->f0xc_32);
    sub_1452715f0(a1->f0x7d4_32, (uint8_t)a3, 0x7ba27937, a2->f0x10_32);
    sub_1452715f0(a1->f0x7d4_32, (uint8_t)a3, 0x9cc68054, a2->f0x15_8);
    if (__builtin_expect(!!(v1 != NULL && v2->f0x4_32 != 0), 0)) {
        v5 = sub_1456dc310(v2);
        *(uint32_u *)(((char *)(v1)) + ((uint64_t)a3 << 2) + 8) = v5;
        if ((uint32_t)v5 != -1) {
            sub_1452715f0(a1->f0x7d4_32, (uint8_t)a3, 0x53d7dda7, (uint32_t)v5); return;
        }
    }
    return;
}

void sub_140842570(struct s_140842570_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_48[26];

    v1 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)local_48 = 0x8000008;
    *(uint8_t *)&local_48[25] = a2;
    *(ptr_u *)&local_48[8] = a3;
    *(uint64_u *)&local_48[16] = *(uint64_u *)a4;
    *(uint8_t *)&local_48[24] = v1;
    sub_145271650(a1->f0x7d4_32, local_48);
    return;
}

void sub_1408425f0(struct s_1408425f0_0 *a1, struct s_1408425f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    float v5, v6;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0x4_32;
    if (v2 == a2->f0x0_32) {
        return;
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((char *)((void *)a2)) + (v3 << 3);
            if (*(uint32_u *)(((char *)(v4)) + 8) != v1) goto continue_14084260e;
            if (a3 != 0) {
                v5 = 1.0f;
            } else {
                v5 = 0.0f;
            }
            v6 = f32_min_x86(*(float_u *)(((char *)(v4)) + 12), v5);
            *(float_u *)(((char *)((void *)a2)) + (v3 << 3) + 12) = v6;
            return;
        continue_14084260e:
            v3 = v3 + 1;
        } while (v2 != v3);
        v3 = v2;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + (v3 << 3) + 8) = v1;
    v6 = (float)(int32_t)(uint32_t)a3;
    *(float_u *)(((char *)((void *)a2)) + (v3 << 3) + 12) = v6;
    return;
}

void sub_140842660(struct s_140842660_0 *a1, struct s_140842660_1 *a2, uint8_t a3)
{
    sub_145271620(a1->f0x7d4_32, a3, 1403, a2->f0x1c_32);
    sub_145271620(a1->f0x7d4_32, a3, 1404, a2->f0x14_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 1401, (a2->f0x4_32 & 3) == 1); return;
}

struct class_1465f70e0 *class_1465f70e0::ctor()
{
    this->vt = ((struct class_1465f70e0_vtbl *)((void *)&g_1465fa390));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 16;
    this->vt = ((struct class_1465f70e0_vtbl *)((void *)&g_1465f70e0));
    this->f0x20_64 = 0;
    this->f0x28_64 = 0x3f8000003f800000;
    this->f0x30_16 = 0;
    return this;
}

int8_t sub_140842770(struct s_140842770_0 *a1, struct s_140842770_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;
    void *v7;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    if ((uint32_t)popcnt64(a4) != 1) {
        return 0;
    }
    if (a1->f0x794_32 == a1->f0x790_32) {
        return 0;
    }
    if (a4 == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = 63 - (uint32_t)clz64(-a4 & a4);
    }
    v2 = *(uint64_u *)&g_149e576c0;
    if (v2 == 0) {
        return 0;
    }
    sub_145213fe0((uint8_t)a2->f0xc_32, a2->f0x10_32, ((struct s_140196350_32 *)(&local_50)));
    v3 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(local_58)));
    if (*(uint32_u *)local_58 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_58 = v3 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_40)));
        v4 = local_40;
        sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(&local_48)));
        if (v4 != local_48) {
            *(uint32_u *)local_58 = 0;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aabc4b0 + 8))(v2, local_50, a1->f0x7d4_32, a3, v1, local_58);
            v5 = *(uint32_u *)local_58;
            if (v5 != 0) {
                v6 = a1->f0x794_32;
                a1->f0x794_32 = v6 + 1;
                v7 = ((char *)((void *)a1)) + (uint64_t)v6 * 12;
                *(uint32_u *)(((char *)(v7)) + 1952) = v5;
                *(uint32_u *)(((char *)(v7)) + 1944) = v1;
                *(uint32_u *)(((char *)(v7)) + 1948) = a3;
                return 1;
            }
        }
    }
    return 0;
}

struct class_1465f7460 *class_1465f7460::ctor()
{
    this->vt = ((struct class_1465f7460_vtbl *)((void *)&g_1465fa390));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 9;
    this->vt = ((struct class_1465f7460_vtbl *)((void *)&g_1465f7460));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 48)));
    this->f0x20_64 = 0x3f8000003f800000;
    this->f0x28_32 = 0x3f800000;
    return this;
}

void sub_140842970(struct s_140842970_0 *a1, struct s_140842970_1 *a2, uint8_t a3)
{
    uint64_t v1;

    sub_145271620(a1->f0x7d4_32, a3, 700, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 701, a2->f0x14_32);
    sub_145271620(a1->f0x7d4_32, a3, 702, a2->f0x1c_32);
    v1 = sub_144e66270(a2->f0x24_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 703, (uint32_t)v1);
    sub_1452715f0(a1->f0x7d4_32, a3, 704, (a2->f0x4_32 & 3) == 1); return;
}

uint64_t class_146681a60::vf2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5, v6, v13, v14, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v7, *v8, *v11, *v12, *v15, *v16;
    uint64_t v9, v10, v17;
    uint64_t v21, v23, v25, v26, v27;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
    *(uint32_u *)&local_50[8] = a5;
    v1 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&local_50[12];
            if (__builtin_expect(!!(a2 == 0), 1)) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
            }
            if ((int32_t)(a4 | v4) < 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
            }
            v5 = this->f0x38d4_32;
            if (v5 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
            }
            v6 = *(uint32_u *)&local_50[8];
            v7 = ((char *)((void *)this)) + 0x38e0;
            v8 = ((char *)((void *)this)) + 0x3938;
            v9 = 0;
            while (*(uint32_u *)(((char *)(v8)) - 20) != a2 || *(uint32_u *)v8 != v4 || *(uint32_u *)(((char *)(v8)) - 8) != a4 || *(uint32_u *)(((char *)(v8)) - 4) != v6) {
                v9 = v9 + 1;
                if (v5 == v9) {
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
                }
                v8 = ((char *)(v8)) + 128;
            }
            v10 = (uint32_t)v9;
            v11 = ((char *)(v7)) + (v10 << 7);
            v12 = ((char *)(v11)) + 48;
            sub_141568800(((struct s_141568800_0 *)(this)), 2, ((struct s_140799f90_1 *)(v12)), 1);
            sub_141568b60(((struct s_141568b60_0 *)(v11)));
            v13 = this->f0x38d4_32 - 1;
            if ((uint32_t)v9 == v13) {
                v14 = v13;
            } else {
                v15 = ((char *)(v7)) + ((uint64_t)v13 << 7);
                sub_1415a0780(((struct s_14003aff0_32 *)(v11)), ((struct s_14003aff0_32 *)(v15)));
                sub_1413af8f0(((struct s_140799f90_1 *)(v12)), ((struct s_140799f90_1 *)(((char *)(v15)) + 48)));
                *(uint128_u *)(((char *)(v11)) + 111) = *(uint128_u *)(((char *)(v15)) + 111);
                *(uint128_t *)(((char *)(v11)) + 96) = *(uint128_t *)(((char *)(v15)) + 96);
                v10 = this->f0x38d4_32 - 1;
                v14 = v10;
            }
            this->f0x38d4_32 = v14;
            v16 = ((char *)(v7)) + (v10 << 7);
            sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)(v16)) + 48)));
            sub_1451159a0(v16);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_149f13f18;
            v22 = v20;
            for (;;) {
                if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                    pause();
                    v21 = *(uint64_u *)&g_149f13f18;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_149f13f18;
        do {
            *(uint64_u *)local_50 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_50) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_50 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}

uint64_t class_146681a60::vf1(uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v9;
    void *v6, *v7, *v8;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_88;
    uint8_t local_80[44];
    uint8_t local_4c[12];

    local_88 = a2;
    v1 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145213ee0(((struct s_140196350_32 *)(&local_88)), ((struct s_140196350_32 *)(local_80)));
            if (a3 < 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
            }
            if (*(uint32_u *)local_80 - 1 <= 0xfffffffc) {
                if (this->f0x38d4_32 != this->f0x38d0_32) {
                    *(uint64_u *)&local_80[8] = 0xfffffffffffcffff;
                    *(uint32_u *)&local_80[16] = 0xffffffff;
                    *(uint64_u *)&local_80[32] = 0xffffffffffffffff;
                    *(uint32_u *)&local_80[40] = 0xffffffff;
                    sub_144ecf6c0(((struct s_140799f90_1 *)(local_80)));
                    v4 = local_88;
                    *(uint32_u *)local_4c = a5;
                    *(uint32_u *)&local_4c[4] = a4;
                    *(uint32_u *)&local_4c[8] = a3;
                    if ((uint8_t)sub_1413af430(this, v4, 8, ((struct s_140799f90_1 *)(local_80)), 0xfffcffff, 4, ((uint64_t)(local_4c))) != 0) {
                        *(uint32_u *)a6 = *(uint32_u *)&local_80[20];
                        v5 = this->f0x38d4_32;
                        v6 = ((char *)((void *)this)) + ((uint64_t)v5 << 7);
                        v7 = ((char *)(v6)) + 0x38e0;
                        this->f0x38d4_32 = v5 + 1;
                        *(uint32_u *)(((char *)(v6)) + 0x3900) = 0xfffcffff;
                        sub_1451159a0(v7);
                        v8 = ((char *)(v6)) + 0x3910;
                        *(uint64_u *)(((char *)(v6)) + 0x3918) = 0xfffffffffffcffff;
                        *(uint32_u *)(((char *)(v6)) + 0x3920) = 0xffffffff;
                        *(uint64_u *)(((char *)(v6)) + 0x3930) = 0xffffffffffffffff;
                        *(uint32_u *)(((char *)(v6)) + 0x3938) = 0xffffffff;
                        sub_144ecf6c0(((struct s_140799f90_1 *)(v8)));
                        sub_141568b60(((struct s_141568b60_0 *)(v7)));
                        sub_144ecf790(((struct s_140799f90_1 *)(v8)), ((struct s_140799f90_1 *)(local_80)));
                    }
                }
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)))));
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149f13f18;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_149f13f18;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149f13f18;
        do {
            *(uint64_u *)local_80 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_80) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_80 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_140842eb0(struct s_140842eb0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v3, *v5, *v13, *v18, *v23, *v26;
    struct s_1405f2360_0 *v4;
    struct s_1405f2360_0 *v6;
    uint128_t v7, v33, v36;
    struct s_140842eb0_34 *v8, *v9, *v10, *v34;
    struct s_140842eb0_33 *v11, *v12, *v15, *v16, *v20, *v21;
    uint32_t v14, v17, v19, v22, v24, v25, v30, v32;
    uint64_t v27, v28;
    uint8_t v29, v31;
    struct s_140842eb0_32 *v35;
    struct s_14513ccb0_1 *v37;
    struct s_1409519a0_0 *v38;
    struct s_1409519a0_0 *v39;
    uint8_t local_798[8];
    uint8_t local_790[8];
    uint8_t local_788[888];
    uint8_t local_40e[29];
    uint8_t local_3e8[890];
    uint8_t local_6e[30];

    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 4) + 1280;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4b9_8 == 1), 0)) {
        v3 = ((char *)((void *)a1)) + 472;
        v4 = (struct s_1405f2360_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1405f2360(v4);
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
        }
        v5 = ((char *)((void *)a1)) + 480;
        v6 = (struct s_1405f2360_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1405f2360(v6);
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
        }
        a1->f0x4b9_8 = 0;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_788)));
    *(uint8_t *)&local_40e[22] = 0;
    *(uint8_t *)&local_40e[28] = *(uint8_t *)&local_40e[28] | 2;
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xa5a28ac6, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v7);
    *(uint32_u *)&local_40e[18] = v7;
    v8 = (struct s_140842eb0_34 *)a1->f0x118_64;
    if (v8 != NULL) {
        v9 = v8;
        v10 = v8;
    } else {
        v9 = (struct s_140842eb0_34 *)a1->f0xe0_64;
        v10 = (struct s_140842eb0_34 *)a1->f0xe8_64;
    }
    v11 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    VCALL(v11, 57)(v11, local_790);
    v12 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    VCALL(v12, 58)(v12, local_798);
    if (v9 != NULL) {
        v13 = ((char *)((void *)a1)) + 472;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v13))) == 0), 0)) {
            v14 = (uint32_t)sub_144e66270(*(uint32_u *)local_790);
            if (v14 != 0xe38fcf16 && v14 != 0) {
                *(uint64_u *)&local_788[880] = 0;
                *(uint32_u *)&local_788[768] = 4;
                *(uint16_u *)&local_40e[8] = *(uint16_u *)(v9->f0x0_64 + 2004);
                if (v8 != NULL) {
                    *(uint64_u *)&local_788[880] = 1;
                }
                v15 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
                if (VCALL(v15, 61)(v15)   != 0) {
                    v16 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
                    v17 = *(uint32_u *)(VCALL(v16, 61)(v16)   + 8);
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_788)), v17);
                }
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), *(uint64_u *)local_790, ((struct s_140094bc0_1 *)(v13)), local_788, 0);
            }
        }
    }
    if (v10 != NULL) {
        v18 = ((char *)((void *)a1)) + 480;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v18))) == 0), 0)) {
            v19 = (uint32_t)sub_144e66270(*(uint32_u *)local_798);
            if (v19 != 0xe38fcf16 && v19 != 0) {
                *(uint64_u *)&local_788[880] = 0;
                *(uint32_u *)&local_788[768] = 8;
                *(uint16_u *)&local_40e[8] = *(uint16_u *)(v10->f0x0_64 + 2004);
                if (v8 != NULL) {
                    *(uint64_u *)&local_788[880] = 2;
                }
                v20 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
                if (VCALL(v20, 61)(v20)   != 0) {
                    v21 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
                    v22 = *(uint32_u *)(VCALL(v21, 61)(v21)   + 8);
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_788)), v22);
                }
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), *(uint64_u *)local_798, ((struct s_140094bc0_1 *)(v18)), local_788, 0);
            }
        }
    }
    v23 = ((char *)((void *)a1)) + 472;
    a1->f0x4b9_8 = 0;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v23))) == 0), 0)) {
        v24 = (uint32_t)sub_144e66270(*(uint32_u *)local_790);
        v25 = (v24 == 0xe38fcf16) | (v24 == 0);
    } else {
        v25 = 1;
    }
    v26 = ((char *)((void *)a1)) + 480;
    v27 = sub_144da31b0(((struct s_140837590_37 *)(v26)));
    if (__builtin_expect(!!(v27 == 0), 0)) {
        v28 = sub_144e66270(*(uint32_u *)local_798);
        v29 = ((uint32_t)v28 == 0xe38fcf16) | ((uint32_t)v28 == 0);
        v27 = (v28 & 0xffffffffffffff00) | v29;
        v30 = v29;
    } else {
        v30 = 1;
    }
    if (__builtin_expect(!!(a1->f0xe0_64 == 0 || a1->f0xe8_64 == 0), 1)) {
        v31 = a1->f0x118_64 == 0;
    } else {
        v31 = 0;
    }
    if ((v30 & v25) != 0 && v31 == 0) {
        v32 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 388));
        if (v32 != 0xe38fcf16 && v32 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint32_u *)&local_3e8[760] = a2;
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
            *(uint32_u *)&local_3e8[768] = 4;
            *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] | 8;
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x97d0ac6, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v33);
            *(uint32_u *)&local_6e[18] = v33;
            *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] & 0x3f;
            v34 = (struct s_140842eb0_34 *)a1->f0x118_64;
            if (v34 == NULL) {
                v34 = (struct s_140842eb0_34 *)a1->f0xe0_64;
            }
            *(uint8_t *)&local_6e[26] = v34->f0x10_8;
            v35 = (struct s_140842eb0_32 *)a1->f0x10_64;
            *(uint8_t *)&local_3e8[889] = (*(uint8_t *)(v35->f0x40_64 + 288) & 1) << 1;
            if (a1->f0x538_32 == 0) {
                v36 = 0x3f800000;
            } else {
                v36 = 0;
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x5973b584, v36, 1);
            sub_140843430(v35, *(uint64_u *)(*(uint64_u *)(v35->f0x48_64 + 16) + 388), ((struct s_140094bc0_1 *)(v2)), ((uint64_t)(local_3e8)));
            if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
                v37 = (struct s_14513ccb0_1 *)sub_1408434c0(*(uint64_u *)v2);
                sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312)), v37);
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x538_32 << 3) + 1312))) != 0) {
                    sub_140843730(a1);
                    a1->f0x269_16 = 0;
                }
            }
            sub_144de1380(local_6e);
        }
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0), 1)) {
        sub_144de1380(local_40e);
        return;
    }
    v38 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v23)));
    if (v38 != NULL) {
        sub_1409519a0(v38, 1, 0x7585d45d);
    }
    v39 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v26)));
    if (v39 != NULL) {
        sub_1409519a0(v39, 1, 0x7585d45d);
    }
    sub_144de1380(local_40e);
    return;
}

void sub_140843430(struct s_140843520_0 *a1, uint64_t a2, struct s_140843520_2 *a3, uint64_t a4)
{
    uint64_t local_28;

    sub_145213fe0((uint8_t)a2, a2 >> 32, ((struct s_140196350_32 *)(&local_28)));
    sub_140843520(a1, local_28, a3, a4); return;
}

void *class_146628eb0::vf58(void *a2)
{
    struct s_140843480_32 *v1;

    v1 = (struct s_140843480_32 *)this->f0x690_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        class_146629a40__vf58(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x60_64;
    }
    return a2;
}

void *sub_1408434c0(uint64_t a1)
{
    struct s_144ddb830_0 *v1;
    uint8_t local_28[16];
    uint8_t local_18[8];
    uint64_t local_10;

    local_10 = a1;
    *(ptr_u *)&local_28[8] = local_18;
    *(uint64_u *)local_28 = 1;
    v1 = (struct s_144ddb830_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v1 != NULL) {
        sub_144ddb830(v1, 21, ((struct s_140003fc0_0 *)(local_28)));
        if (*(uint32_u *)&local_28[4] != 0) {
            return *(ptr_u *)*(uint64_u *)&local_28[8];
        }
    }
    return NULL;
}

void sub_140843520(struct s_140843520_0 *a1, uint64_t a2, struct s_140843520_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10;
    uint32_t v5, v12;
    struct s_140843520_32 *v6, *v13;
    void *v8;
    struct s_140843520_33 *v11;
    uint32_t local_3dc;
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = a4 == 0 ? (uint64_t)local_3d8 : a4;
    *(uint32_u *)(v1 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v2 = v1 + 919;
    if (sub_overflow_s8(0, *(uint8_t *)v2 & 0xc0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0), 0)) {
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x3f) | 0x40;
        }
    }
    v3 = VCALL(a1, 6)(a1);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v1)), (uint32_t)v3);
    VCALL(a1, 7)(a1, &local_3dc);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v1)), local_3dc);
    v4 = sub_140f29110(((struct class_1465fb480 *)(a1->f0x40_64)), a2, ((struct s_1409d8bb0_32 *)(a3)), ((void *)(v1)));
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v4 == 0), 1)) {
        sub_144de1380(local_5e);
        return;
    }
    v5 = a1->f0x14_32;
    if (__builtin_expect(!!(v5 > 4), 0)) {
        v6 = (struct s_140843520_32 *)a1->f0x18_64;
        v7 = (uint64_t)v5 << 3;
        v8 = ((char *)((void *)v6)) + v7;
        v9 = v7 - 8;
        for (;;) {
            if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0) goto continue_140843650;
            if (v9 == 0) {
                v10 = v5;
            } else {
                v11 = ((struct s_140094bc0_1 *)(((char *)((void *)v6)) + 8));
                do {
                    if (sub_144da31b0(((struct s_140837590_37 *)(v11))) != 0) {
                        v6->f0x0_64 = v11->f0x0_64;
                        v6 = ((struct s_140094bc0_1 *)(((char *)((void *)v6)) + 8));
                    }
                    v11 = ((struct s_140094bc0_1 *)(((char *)((void *)v11)) + 8));
                    v9 = v9 - 8;
                } while (v9 != 0);
                v10 = a1->f0x14_32;
            }
            if (v6 == v8) break;
            memmove(v6, v8, ((uint64_t)(uint32_t)v10 << 3) + a1->f0x18_64 - (uint64_t)v8);
            v12 = a1->f0x14_32 - (uint32_t)(((uint64_t)v8 - (uint64_t)v6) >> 3);
            a1->f0x14_32 = v12;
            v10 = v12;
            break;
        continue_140843650:
            if (v9 == 0) {
                v10 = v5;
                break;
            }
            v6 = ((struct s_140094bc0_1 *)(((char *)((void *)v6)) + 8));
            v9 = v9 - 8;
        }
    } else {
        v10 = v5;
    }
    if ((uint32_t)v10 == a1->f0x10_32) {
        sub_1456db270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((uint32_t)v10 > 1 ? (uint32_t)v10 >> 1 : 1) + (uint32_t)v10);
        v10 = a1->f0x14_32;
    }
    v13 = (struct s_140843520_32 *)a1->f0x18_64;
    a1->f0x14_32 = v10 + 1;
    *(uint64_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v10 << 3)) = a3->f0x0_64;
    sub_144de1380(local_5e);
    return;
}

void *class_14662ba70__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6029ec9;
    return a2;
}

uint64_t sub_1408436f0(void)
{
    return 0xc3828b2b;
}

void *class_14662d010__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55add63e;
    return a2;
}

uint64_t sub_140843710(void)
{
    return 0x515f8e76;
}

void *class_1465aa2a0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf81ad516;
    return a2;
}

void sub_140843730(struct s_140843730_0 *a1)
{
    uint32_t v1, v19;
    struct s_140843730_35 *v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v20, v21, v22, v23, v27, v28, v31, v33, v34;
    struct s_140843730_36 *v4;
    float v6, v13, v17, v18, v25, v26, v32;
    uint64_t v14;
    struct s_140843730_37 *v15;
    struct s_140843730_39 *v16;
    uint8_t v24;
    struct s_140843730_32 *v29;
    struct s_140843730_33 *v30;
    uint32_t local_cc;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v2 = (struct s_140843730_35 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        v3 = 0xbe800000;
    } else {
        v4 = (struct s_140843730_36 *)v2->f0xf0_64;
        v3 = insert128(0x3fa00000, as_u32(f32_fma(as_f32((uint32_t)sub_14519bf00(v4->f0x34_32, v4->f0x70_32)), 1.25f, -0.25f)), 0, 32);
    }
    v5 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    v6 = a1->f0x214_f32;
    v7 = ~insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) <= 0.125f), 0, 32) & ((uint128_t)(uint32_t)-(int32_t)(v6 <= 0.1f) & 0x3fc90fdb);
    v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v6) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)) & 0x3fc90fdb);
    v9 = sinf(v8);
    v10 = sinf(1.5707964f - as_f32((uint32_t)v8));
    v11 = sinf(v7);
    v12 = sinf(1.5707964f - as_f32((uint32_t)v7));
    if (a1->f0x574_8 != 0) {
        v13 = 0.0f;
        v9 = 0;
        v10 = 0;
    } else {
        v13 = as_f32((uint32_t)v11);
    }
    v14 = (int32_t)a1->f0x538_32;
    local_cc = as_u32(v13);
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + (v14 << 4) + 1280))) == 0) {
        return;
    }
    v15 = (struct s_140843730_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + (v14 << 3) + 1312)));
    if (v15 == NULL) {
        return;
    }
    v15->f0x1d0_64 = 0x10001000100;
    v15->f0x1d8_32 = 0x1010000;
    v16 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16)));
    v17 = (float)(int32_t)v16->f0x1a0_32;
    v18 = (float)(int32_t)v16->f0x1a4_32;
    v19 = (v15->f0x204_32 & 0xfffffffd) + ((uint64_t)(a1->f0x550_32 == 1) << 1);
    v20 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32(-(int32_t)(0.0f <= f32_fma(0.01f, v17, 99.0f)) & (uint32_t)as_u128(exp2f(v17 * 0.001660964f)))), 0, 32);
    v21 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32(-(int32_t)(0.0f <= f32_fma(v18, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v18 * 0.001660964f)))), 0, 32);
    v22 = v_sitof32x4(*(uint128_u *)(((char *)((void *)v16)) + 424));
    v15->f0x204_32 = v19;
    sub_140843ce0(((struct s_1400f3720_54 *)(v15)), v5);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 0, 0, v20, 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 0, 2, v12, 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 1, 0, v21, 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 1, 2, v12, 0x3f800000, 0x3f800000, 0);
    v23 = exp2f(as_f32((uint32_t)v22) * 0.001660964f);
    v24 = movemask32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(v22, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x42c6000042c60000, 0x42c6000042c60000))));
    if ((v24 & 1) != 0) {
        v25 = as_f32((uint32_t)v23);
    } else {
        v25 = 0.0f;
    }
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 2, 0, insert128(v10, as_u32(as_f32((uint32_t)v10) * v25), 0, 32), 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 2, 2, v12, 0x3f800000, 0x3f800000, 0);
    v26 = as_f32((uint32_t)as_u128(exp2f(0.001660964f * as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)))));
    if ((v24 & 2) == 0) {
        v26 = 0.0f;
    }
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 3, 0, insert128(v10, as_u32(as_f32((uint32_t)v10) * v26), 0, 32), 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 3, 2, v12, 0x3f800000, 0x3f800000, 0);
    v27 = exp2f(0.001660964f * as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)));
    if ((v24 & 4) == 0) {
        v27 = 0;
    }
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 4, 0, insert128(v27, as_u32(as_f32((uint32_t)v27) * v13), 0, 32), 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 4, 2, v13, 0x3f800000, 0x3f800000, 0);
    v28 = exp2f(0.001660964f * as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7)));
    if ((v24 & 8) == 0) {
        v28 = 0;
    }
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 5, 0, insert128(v28, as_u32(as_f32((uint32_t)v28) * v13), 0, 32), 0x3f800000, 0x3f800000, 0);
    sub_1453f6190(((struct s_1453f6190_0 *)(v15)), 5, 2, v13, 0x3f800000, 0x3f800000, 0);
    v29 = (struct s_140843730_32 *)a1->f0x10_64;
    v30 = (struct s_140843730_33 *)v29->f0x40_64;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v30->f0xa2_16, 0x301752c2,   &v31);
    v32 = f32_min_x86(1.0f, as_f32((uint32_t)v31) * 0.33333334f) * *(float_u *)(*(uint64_u *)(v29->f0x48_64 + 16) + 412);
    ((void (*)(FD_ANYARGS))sub_1453f6320)(v30, 0x9ccbd1bf,   &v33);
    ((void (*)(FD_ANYARGS))sub_1453f6320)(v30, 0x240ff5b5,   &v34);
    sub_140839420(((struct s_140839420_0 *)(v15)), v33, v34, v32); return;
}

void sub_140843ce0(struct s_140843ce0_0 *a1, float a2)
{
    a1->f0x208_32 = as_u32(a2);
    return;
}

void sub_140843cf0(struct s_140843cf0_0 *a1)
{
    void *v1;
    uint8_t v2, v4;
    uint128_t v3;
    uint32_t v5;
    uint8_t local_c0[168];

    if (a1->f0x264_32 == 2 || a1->f0x26a_8 != 1) {
        return;
    }
    if (a1->f0x118_64 == 0) {
        v1 = (void *)a1->f0xe0_64;
        if (v1 == NULL) {
            return;
        }
        if (a1->f0xe8_64 != 0) {
            v2 = *(uint8_t *)&g_14aa31a80;
            *(v256_u *)&local_c0[136] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c0[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c0[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c0[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c0[16] = v256(0, 0, 0, 0);
            *(uint64_u *)local_c0 = 0xedb9571d04000000;
            *(uint32_u *)&local_c0[12] = 0;
            if (v2 != 0) {
                v3 = 0;
            } else {
                v3 = 0x3f800000;
            }
            sub_1452b2420(((struct s_1400b8f40_32 *)(local_c0)), 0x3d2e11db, v3);
            sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)v1)), 0, ((struct s_1407ccb30_0 *)(local_c0)));
            sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0xe8_64)), 0, ((struct s_1407ccb30_0 *)(local_c0)));
        }
    } else {
        *(uint64_u *)local_c0 = 0x100000013;
        v4 = *(uint8_t *)&g_14aa31a80;
        *(uint32_u *)&local_c0[8] = 0x3d2e11db;
        v5 = v4 != 0 ? (uint32_t)0 : 0x3f800000;
        *(uint32_u *)&local_c0[12] = v5;
        ((void (*)(FD_ANYARGS))sub_1450e5ab0)(((char *)((void *)a1)) + 240, local_c0, (uint8_t)v5);
    }
    return;
}

uint64_t class_1465f7020::vf3()
{
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    return ((uint64_t)(memset(((char *)((void *)this)) + 32, 0, 1344)));
}

void sub_140843e70(struct s_140843e70_0 *a1, struct s_140843e70_1 *a2, uint8_t a3)
{
    sub_145271620(a1->f0x7d4_32, a3, 500, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 501, a2->f0x14_32);
    sub_145271620(a1->f0x7d4_32, a3, 502, a2->f0x1c_32);
    sub_145271620(a1->f0x7d4_32, a3, 503, a2->f0x24_32);
    sub_145271620(a1->f0x7d4_32, a3, 504, a2->f0x2c_32);
    sub_145271620(a1->f0x7d4_32, a3, 505, a2->f0x34_32);
    sub_145271620(a1->f0x7d4_32, a3, 506, a2->f0x3c_32);
    sub_145271620(a1->f0x7d4_32, a3, 507, a2->f0x44_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 508, (a2->f0x4_8 & 3) != 0);
    sub_1452715f0(a1->f0x7d4_32, a3, 509, (a2->f0x4_32 & 0xc) == 4); return;
}

struct class_1465f7260 *class_1465f7260::ctor()
{
    uint32_t v1, v4;
    uint32_t v2, v3, v5;

    this->vt = ((struct class_1465f7260_vtbl *)((void *)&g_1465fa390));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 6;
    this->vt = ((struct class_1465f7260_vtbl *)((void *)&g_1465f7260));
    *(uint128_u *)(((char *)((void *)this)) + 4684) = 0;
    this->f0x125c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4704) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 4712) = 0xc0400000443b8000;
    this->f0x1270_64 = 0x42c0000040400000;
    this->f0x1278_8 = 1;
    this->f0x127c_32 = 0;
    this->f0x3808_32 = 0;
    this->f0x3800_64 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 2400;
    do {
        if (v1 <= 2399) {
            v4 = v2 == 2399 ? 0 : v2 + 1;
            v5 = v1 + 1;
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v4 << 2) + 4736) = 0;
            this->f0x3800_32 = v4;
            this->f0x3808_32 = v5;
            v1 = v5;
            v2 = v4;
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    return this;
}

void sub_1408440c0(struct s_1408440c0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0x1c_8, 1);
    return;
}
