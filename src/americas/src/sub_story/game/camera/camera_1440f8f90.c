#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8f90.h"
#include "americas/src/sub_story/game/audio/audio_1419eecd0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ed0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t sub_1440f8f90(struct s_1440f8f90_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ef5050(a1->f0x20_64, a1->f0x28_16, a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((int32_t)v1 <= -1) {
        if ((int32_t)sub_1419eecd0(a1->f0x10_64, a1->f0x18_16, a2) <= -1) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1440f8ed0(a1->f0x30_64, a1->f0x38_16, a2) > -1);
        }
    }
    return v2;
}
