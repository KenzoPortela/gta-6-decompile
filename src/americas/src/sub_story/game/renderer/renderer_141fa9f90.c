#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa9f90.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"

void sub_141fa9f90(struct s_140b471d0_0 *a1, uint8_t a2)
{
    uint32_t local_14;

    sub_140b47130(&local_14, (void *)a1 + 992);
    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_140b47650(a1, local_14); return;
    case 1:
        sub_140b47390(a1, local_14); return;
    case 2:
        sub_140b472c0(a1, local_14); return;
    case 3:
        sub_140b471d0(a1, local_14); return;
    default:
        __unreachable();
    }
}
