#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24110.h"
#include "americas/src/sub_story/game/animation/animation_141d5b6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b24110(struct s_145b24110_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x30_64 != 0) {
        return;
    }
    v1 = a2;
    v2 = sub_144d9c140(4, v1 << 4);
    a1->f0x30_64 = v2;
    if (v2 != 0) {
        if (a1->f0x38_64 != 0) {
            return;
        }
        v3 = (void *)sub_144d9c140(2, v1 << 1);
        a1->f0x38_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_141d5b6a0(a1, a1->f0x30_64, v3, a2, 16);
            return;
        }
    }
    __trap("bp");
}
