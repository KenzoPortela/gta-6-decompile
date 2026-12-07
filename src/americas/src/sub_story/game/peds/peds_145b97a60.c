#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b97a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_145b97a60(struct class_1463fa7c0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_145b97a60_33 *v4;
    struct s_145b97a60_34 *v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x158_32;
    v3 = *(uint32_u *)(sub_1450fb340(a1->f0x128_32) + 156);
    v4 = (struct s_145b97a60_33 *)sub_1410eabc0(v3, v2, v1, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145b97a60_34 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_144e2e1d0(v5->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e1d0(v5->f0x4e4_32) == 0) {
                return (uint64_t)v4;
            }
        }
        if (v5->f0x588_64 != a1->f0x10_64) {
            return 0;
        }
    }
    return (uint64_t)v4;
}
