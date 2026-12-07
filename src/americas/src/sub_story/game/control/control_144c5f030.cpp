#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c5f030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/network/network_140688a40.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417a6340.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/network/network_144c54510.h"
#include "americas/src/sub_story/game/peds/peds_144c5ec00.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void class_146713610::vf40(struct s_144c3df10_1 *a2, uint32_t a3)
{
    struct s_144c5f030_32 *v1;
    struct s_14024c4a0_0 *v2;
    uint32_t v3;
    struct s_140bbcf40_0 *v4;
    struct s_144c5f030_33 *v5;
    struct s_14094f550_0 *v6;
    struct s_144c5f030_35 *v7;
    float v8, v9;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_70[22];

    if (a3 != 0) {
        return;
    }
    if (0.0f > a2->f0x468_f32) {
        return;
    }
    v1 = (struct s_144c5f030_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14024c4a0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(this->f0xa0_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140bbcf40_0 *)sub_144f20ff0(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_140688a40(v3, 0, 1) != 0) {
        return;
    }
    v5 = (struct s_144c5f030_33 *)sub_144f12500(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14094f550_0 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
    if (sub_14094f550(v6) != 0) {
        if ((*(uint8_t *)(this->f0x8_64 + 60) & 1) == 0) {
            return;
        }
    }
    local_8c = 0;
    sub_140434c00(v2, &local_8c, 1);
    v7 = (struct s_144c5f030_35 *)sub_1403854c0(v2, &local_8c);
    if (v7 != NULL) {
        v8 = f32_max_x86(this->f0x40_f32, 0.0f);
        if (!(v8 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) + -1e-5f)) {
            *(uint128_t *)local_88 = 0;
            *(uint64_u *)&local_88[16] = 0;
            *(uint64_u *)local_70 = 0x3f800000;
            *(uint64_u *)&local_70[8] = 0x3f80000000000000;
            *(uint32_u *)&local_70[16] = 0x3f800000;
            *(uint16_u *)&local_70[20] = 256;
            sub_140bbcf40(v4, ((struct s_140214180_32 *)(v7)), &local_88[20], local_70, 1);
            sub_140bbd890(v4, ((struct s_140214180_32 *)(v7)), *(uint32_u *)&local_88[20], &local_88[8], ((uint64_t)(local_70)));
            *(ptr_u *)local_88 = v7;
            *(uint32_u *)&local_70[4] = *(uint32_u *)(this->f0x8_64 + 64);
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7));
            *(uint32_u *)&local_70[8] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & (uint128_t)as_u32(v8 / v9);
            sub_1417a6410(((struct class_1463d0f80 *)(v6)), ((struct s_1417a6410_1 *)(local_88)));
        }
    }
    return;
}
