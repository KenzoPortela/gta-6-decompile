#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"

uint64_t sub_141b7b540(struct s_141b7b540_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x140_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 47) & 0xfffffffffffffff0);
    }
    sub_1403c9020((void *)a1 + 16);
    return sub_1403c9020(a1);
}
