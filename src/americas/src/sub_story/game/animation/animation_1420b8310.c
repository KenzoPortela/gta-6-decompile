#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8310.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

void sub_1420b8310(struct class_1465b6020 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        a1->f0xc1e_8 = 0;
        v1 = 3103;
    } else {
        v2 = a1->f0xc1e_8;
        v3 = (uint8_t)sub_144e3fa30(a2);
        a1->f0xc1e_8 = v3;
        if (v3 == 0 || v2 != 0) {
            if (v3 != 0) {
                return;
            }
            v1 = 3103;
        } else {
            a1->f0xc1f_8 = (uint8_t)sub_140b79480(0);
            a1->f0xb8b_8 = 0;
            v1 = 2949;
        }
    }
    *(uint8_t *)((void *)a1 + v1) = 0;
    return;
}
