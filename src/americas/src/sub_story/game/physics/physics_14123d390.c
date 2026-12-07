#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123d390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_14123d390(void *a1)
{
    struct s_14123d390_32 *v1;
    uint8_t v2;
    struct s_14123d390_33 *v3;
    struct s_14123d390_34 *v4;
    struct s_14123d390_35 *v5;
    uint64_t v6;

    v1 = (struct s_14123d390_32 *)VCALL(a1, 58)(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14123d390_33 *)VCALL(a1, 62)(a1);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_144e72530(v3->f0x9c_32) != 0) {
            v2 = 0;
        } else {
            v4 = (struct s_14123d390_34 *)sub_144dd7540(v1->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                if ((v4->f0x10_8 & 0x20) == 0) {
                    return 0;
                }
                v5 = (struct s_14123d390_35 *)v4->f0x898_64;
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    v6 = sub_144eb3750(v5->f0x9c_32);
                    if (v6 != (uint64_t)v1) {
                        v2 = 0;
                    } else {
                        v2 = v5->f0xfa_8 < 7;
                    }
                }
            }
        }
    }
    return v2;
}
