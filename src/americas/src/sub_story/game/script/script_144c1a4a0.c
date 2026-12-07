#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_144c1a4a0(struct s_144c1a4a0_0 *a1, uint8_t a2)
{
    struct s_144c1a4a0_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144c1a4a0_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v1->f0x1e0_64, 0) != 0) {
            v2 = v1->f0x500_32;
            if ((uint8_t)((v2 >> 24) & 1) != a2) {
                v1->f0x500_32 = ((uint32_t)a2 << 24) | (v2 & 0xfeffffff);
            }
        }
    }
    return;
}
