#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420f4370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_1420f4370(struct s_1420f4370_0 *a1, uint32_t a2)
{
    struct s_1420f4370_32 *v1;
    struct s_1420f4370_33 *v2;
    uint32_t v3;
    struct s_1420f4370_34 *v4;
    struct s_1420f4370_35 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1420f4370_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_1420f4370_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    if (sub_144eb3750(v3) != (uint64_t)a1) {
        return;
    }
    v4 = (struct s_1420f4370_34 *)sub_144fe39f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_1420f4370_35 *)sub_1451a56d0(v4->f0x78_64);
        if (v5 != NULL) {
            if (v5->f0x140_32 != a2) {
                v5->f0x140_32 = a2;
            }
        }
    }
    return;
}
