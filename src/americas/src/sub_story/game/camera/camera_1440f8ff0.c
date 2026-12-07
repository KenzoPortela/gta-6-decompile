#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_1440f8ff0(struct s_1440f8ff0_0 *a1, struct s_1440f8ff0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 3 && a1->f0x8_64 != (uint64_t)a2) {
        v1 = (void *)a1->f0x20_64;
        v2 = (uint32_t)sub_144ef5050(v1, a1->f0x28_16, a2);
        if (v2 >= 0) {
            v3 = *(uint64_u *)(v1 + ((uint64_t)(uint32_t)v2 << 3)) + 145;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
        }
    }
    return;
}
