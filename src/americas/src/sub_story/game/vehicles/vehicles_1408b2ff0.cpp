#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408b2ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"

void class_14638e2b0::vf1(uint64_t a2, struct s_1408b2ff0_2 *a3)
{
    struct s_1450a1410_0 *v1;
    void *v2;

    if (a3->f0x18_8 != 1) {
        return;
    }
    v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(*(uint32_u *)(a3->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x1c_32 != 2) {
        if ((uint8_t)sub_1454198d0(v1) == 0) {
            v2 = (void *)this->f0x18_64;
            if (v2 == NULL) {
                return;
            }
            VCALL(v2, 1)(v2, a2, a3); return;
        }
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, a2, a3); return;
    }
    return;
}
