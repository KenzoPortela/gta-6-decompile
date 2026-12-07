#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_141ff3420(struct class_1463c0050 *a1)
{
    uint64_t v1;

    v1 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((a1->f0x500_8 & 8) != 0 && (a1->f0x518_8 & 8) == 0) {
            return a1->f0xd8_f32 > 3.0f;
        }
    }
    return 0;
}
