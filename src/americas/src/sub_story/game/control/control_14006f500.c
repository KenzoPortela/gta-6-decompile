#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006f500.h"
#include "americas/src/sub_story/game/control/control_14006f490.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_14006f500(struct class_14633bb40 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_144f65e60_0 *v3;

    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 + 1;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 16);
            if (v3 != NULL) {
                sub_144eca850(v3);
                if (__builtin_expect(!!((uint8_t)sub_144eca830(&g_147c17ca8, v3) == 0), 0)) {
                    sub_140093420(sub_144fc99c0(0, 0), v3);
                } else {
                    sub_144eca860(&g_147c17ca8, v3);
                }
            }
            v2 = v2 - 1;
            if (v2 < 2) break;
        }
    }
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
