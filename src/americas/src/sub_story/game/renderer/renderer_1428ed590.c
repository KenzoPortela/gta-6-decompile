#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed590.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void sub_1428ed590(void *a1)
{
    uint32_t v1, v2;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(a1 + 24, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) != 0) {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
        if ((~v2 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v2); return;
        }
    }
    return;
}
