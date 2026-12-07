#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14025ce20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_14025ce20(struct class_1463c1d50 *a1)
{
    uint8_t v1;
    struct s_14143b0f0_0 *v2;

    v1 = a1->f0x2b1_8;
    sub_14025cea0(a1->f0x280_64, 0x81260a56, v1);
    if (v1 == 1) {
        v2 = (struct s_14143b0f0_0 *)sub_14531ddb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_14143b0f0(v2, 6, 1, 0);
            sub_14143b0f0(v2, 29, 1, 0);
        }
        a1->f0x2b1_8 = 0;
    }
    return;
}
