#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a10.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"

uint64_t sub_141ff3a10(struct s_141ff3a10_0 *a1)
{
    uint64_t rax;

    if (a1->f0x4_32 != 0) {
        return sub_14056e490(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
