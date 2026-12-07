#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144377010.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df21d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e8fd0__vf2(struct class_1465e8fd0 *self)
{
    int32_t v1;
    struct s_144df1e50_32 *v2;
    uint64_t v3, v6;
    struct s_144df1e50_34 *v4;
    struct s_144df1e50_33 *v5;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = self->f0x3c_32;
    if (v1 >= 0) {
        return (uint32_t)v1;
    }
    local_5c = 0;
    v2 = (struct s_144df1e50_32 *)self->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        self->f0x3c_32 = v3;
        return v3;
    }
    if (self->f0x38_8 == 1) {
        *(ptr_u *)local_58 = &local_5c;
        *(ptr_u *)&local_58[8] = self;
        v4 = (struct s_144df1e50_34 *)self->f0x10_64;
        if (self->f0x39_8 == 1) {
            *(ptr_u *)local_28 = local_58;
            *(ptr_u *)&local_28[8] = (void *)sub_144377010;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144df21d0(v4->f0x4_32, v4->f0x10_64, (void *)self + 40, local_28);
        } else {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_144377010;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_144df20e0(v4, v2->f0x11c_32, v2->f0x120_32, local_48);
        }
        v3 = local_5c;
    } else {
        v5 = (struct s_144df1e50_33 *)sub_144df3760(v2, self->f0x20_32);
        v6 = *(uint64_u *)(v5->f0x0_64 + 16);
        if (v6 != (uint64_t)class_1465e6020__vf2) {
            v3 = ((fn_t)v6)(v5, v6, v2);
        } else {
            v3 = v5->f0x1a_16;
        }
    }
    self->f0x3c_32 = v3;
    return v3;
}
