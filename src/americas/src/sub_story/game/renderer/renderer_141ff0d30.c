#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_141ff0d30(struct s_141ff0d30_0 *a1, uint16_t a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1450da490(a1->f0x9c_32);
        if (v2 != 0) {
            v1 = 1;
            if ((*(uint8_t *)(v2 + 18) & 0xc0) != 0 || (*(uint8_t *)(v2 + 21) & 0x20) != 0) {
                return v1;
            }
            v2 = v1;
        }
        if ((a1->f0x34_8 & 1) == 0) {
            v2 = sub_144fe47a0(a1);
            if (v2 == 0) {
                v3 = 1;
            } else {
                v3 = *(uint8_t *)(v2 + 52) & 1;
            }
        } else {
            v3 = 0;
        }
        v1 = !((a2 >> 9) & 1) & v3;
    }
    return v1;
}
