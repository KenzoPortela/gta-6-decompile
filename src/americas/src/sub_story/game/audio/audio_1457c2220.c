#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1457c2220(struct s_1457c2220_0 *a1, struct s_1457c2220_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2;
    bool v3;
    struct s_1414e1f30_0 *v4;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    if ((uint8_t)sub_1414e2040(a1, a2, a3) == 0) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_14096c700(a2);
        local_2b = 0;
        local_29 = 0;
        local_2a = 0;
        sub_1414e0580(a1, a2, &local_29, &local_2a, &local_2b);
        v1 = (rbp & 0xffffffffffffff00) | 1;
        v3 = (uint32_t)v2 != a3;
        if (v3) {
            if (local_2a != 1) {
                return v1;
            }
            if (local_2b != 1) {
                return v1;
            }
        } else if (local_29 != 1 || local_2b == 0) {
            return v1;
        }
        if ((uint32_t)sub_1414e21a0(a2, a1->f0x9c_32, a3) != 1) {
            return v1;
        }
        v4 = (struct s_1414e1f30_0 *)sub_144eb3780(a2->f0x9c_32);
        if (!v3 && v4 != NULL) {
            if ((uint8_t)sub_1414e1f30(v4, a1) == 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
