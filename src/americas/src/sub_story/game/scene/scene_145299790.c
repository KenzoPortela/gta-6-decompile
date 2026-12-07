#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_145299790(struct class_1466c1a00 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_140479a40_0 *v3;

    if (a1->f0x230_8 != a2) {
        a1->f0x230_8 = a2;
    }
    if (a2 != 0) {
        if (a1->f0x18_64 == 0) {
            v1 = a1->f0x10_64 + 156;
            v2 = sub_144fe39f0(*(uint32_u *)v1) + 97;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
            v3 = (struct s_140479a40_0 *)sub_144eb3550(*(uint32_u *)v1);
            if (v3 != NULL) {
                sub_140479a40(v3, a1); return;
            }
        }
    }
    return;
}
