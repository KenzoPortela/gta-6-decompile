#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

void sub_14537b1c0(struct s_14537b1c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (int8_t)a1->f0x2_8;
    if (v1 != a2) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3_8) != 0) {
            v2 = (void *)sub_145297a90(a1->f0x0_16);
            VCALL(v2, 10)(v2, v1, a2);
        }
        a1->f0x2_8 = a2;
    }
    return;
}
