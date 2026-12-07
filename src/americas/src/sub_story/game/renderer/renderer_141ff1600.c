#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_141ff1600(struct class_1463c0050 *a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(a1);
    if (__builtin_expect(!!((a1->f0x518_8 & 4) != 0), 0)) {
        v1 = 5;
    } else {
        if (__builtin_expect(!!((a1->f0x534_8 & 8) == 0), 1)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v1 = 3;
    }
    sub_14546c910(a1, v1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}
