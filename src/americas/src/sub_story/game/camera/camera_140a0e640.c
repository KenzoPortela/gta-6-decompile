#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e640.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e710.h"
#include "americas/src/sub_story/game/camera/camera_140a0e730.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_140a0e640(struct s_140a0e640_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_144d9e2f0_0 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = a2;
    v2 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(*(uint32_u *)(a1->f0x10_64 + 156), 0xc09261e3);
    if (v2 != NULL) {
        v3 = sub_140a0e710(v2, a2);
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            v1 = 1;
            if (v4 == 0x58e0c1a4) {
                v5 = v4;
                *(uint8_t *)a3 = v1;
                return 1;
            }
            if (v4 == 0xe433d77d) {
                v5 = v4;
                v1 = 0;
                *(uint8_t *)a3 = v1;
                return 1;
            }
        }
    }
    if (a4 != 0) {
        v1 = 1;
        v5 = sub_140a0e730(a1->f0x10_64, a1->f0xd0_32, 1);
        if ((uint8_t)v5 != 0) {
            *(uint8_t *)a3 = v1;
            return 1;
        }
    }
    return 0;
}
