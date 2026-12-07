#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141505a70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc00.h"

uint64_t sub_141505a70(struct class_146627e80 *a1, uint32_t a2)
{
    struct s_141505a70_32 *v1;
    struct s_1407f31c0_0 *v2;
    uint64_t v3, v8, v9;
    uint32_t v4, v5, v7;
    void *v6;
    uint32_t local_2c;

    v1 = (struct s_141505a70_32 *)sub_144dd3550(sub_144ddb100(2), a2, 105);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_144dd3330(v1->f0x48_32, &local_2c);
        v3 = sub_141505a70(a1, local_2c);
        v2 = (struct s_1407f31c0_0 *)sub_14551fc00(a1->f0x664_32, a1->f0x668_64, v1);
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1407f31c0_0 *)sub_144f97130(24);
        sub_1407f31c0(v2);
        sub_141505bb0(v2, v1, v3);
        v4 = a1->f0x664_32;
        if (v4 == a1->f0x660_32) {
            v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v7 = a1->f0x664_32;
            if (v7 != 0) {
                memcpy(v6, a1->f0x668_64, (uint64_t)v7 << 3);
            }
            v8 = a1->f0x668_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x668_64 = (uint64_t)v6;
            a1->f0x660_32 = v5;
            v9 = a1->f0x664_32;
        } else {
            v9 = v4;
            v6 = (void *)a1->f0x668_64;
        }
        a1->f0x664_32 = v9 + 1;
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v9 << 3)) = v2;
    }
    return (uint64_t)v2;
}

void sub_141505bb0(struct s_141505bb0_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_8 = 0;
    return;
}
