#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e810.h"

void sub_1400bde20(struct s_1400bde40_0 *a1)
{
    sub_1400bde40(a1);
    sub_1400be1d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_1400bde40(struct s_1400bde40_0 *a1)
{
    uint64_t v1;

    if (a1->f0x1414_32 != 0) {
        v1 = 0;
        do {
            sub_144f4e810(a1, sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v1 << 1) + 5144)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x1414_32);
    }
    return;
}
