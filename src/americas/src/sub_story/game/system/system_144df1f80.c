#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/system/system_144376f90.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df21d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *class_1465e8fd0__vf3(struct class_1465e8fd0 *self, uint32_t a2)
{
    struct s_144df1f80_32 *v1;
    void *v2;
    struct s_144df1f80_35 *v3;
    struct s_144df1f80_33 *v4;
    uint64_t v5;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[40];
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_80 = 0;
    v1 = (struct s_144df1f80_32 *)self->f0x18_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if (self->f0x38_8 == 1) {
        *(uint32_u *)local_70 = a2;
        *(ptr_u *)&local_70[8] = self;
        local_74 = 0;
        local_78 = 0;
        *(ptr_u *)&local_70[16] = &local_80;
        *(ptr_u *)&local_70[24] = &local_74;
        *(ptr_u *)&local_70[32] = &local_78;
        v3 = (struct s_144df1f80_35 *)self->f0x10_64;
        if (self->f0x39_8 == 1) {
            *(ptr_u *)local_28 = local_70;
            *(ptr_u *)&local_28[8] = (void *)sub_144376f90;
            *(ptr_u *)&local_28[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144df21d0(v3->f0x4_32, v3->f0x10_64, (void *)self + 40, local_28);
        } else {
            *(ptr_u *)local_48 = local_70;
            *(ptr_u *)&local_48[8] = (void *)sub_144376f90;
            *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_144df20e0(v3, v1->f0x11c_32, v1->f0x120_32, local_48);
        }
        v2 = (void *)local_80;
    } else {
        v4 = (struct s_144df1f80_33 *)sub_144df3760(v1, self->f0x20_32);
        v5 = *(uint64_u *)(v4->f0x0_64 + 24);
        if (v5 != (uint64_t)class_1465e6020__vf3) {
            return ((fn_t)v5)(v4, a2);
        }
        v2 = *(ptr_u *)(*(uint64_u *)(v4->f0x10_64 + 8) + ((uint64_t)(v4->f0x18_16 + a2) << 3));
    }
    return v2;
}
