#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a8b0.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a8b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d48acc = 0;
    v1 = *(uint64_u *)&g_148d48ad0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d48ad8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d48ac8 = 512;
    *(uint64_u *)&g_148d48ad0 = 0;
    return;
}
