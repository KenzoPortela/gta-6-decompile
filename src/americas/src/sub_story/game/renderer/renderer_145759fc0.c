#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_145759fc0(struct s_145759fc0_0 *a1, uint64_t a2)
{
    struct s_145759fc0_32 *v1;
    struct s_145759fc0_33 *v2;

    if ((uint8_t)a2 != 0) {
        v1 = (struct s_145759fc0_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = (struct s_145759fc0_33 *)sub_144f12500(v1->f0x9c_32);
            a2 = (uint32_t)a2;
            if (v2 != NULL) {
                v2->f0x21b_8 = v2->f0x21b_8 | 4;
            }
        }
    }
    a1->f0xb2a_8 = a1->f0xb2a_8 | 0x80;
    a1->f0xb2b_8 = a1->f0xb2b_8 | (uint8_t)a2;
    return;
}
