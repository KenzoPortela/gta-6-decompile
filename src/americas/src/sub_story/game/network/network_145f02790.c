#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"

void sub_145f02790(struct s_145f02790_0 *a1)
{
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = *(uint64_u *)&g_149f361d0;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 1)) {
        a1->f0x20_64 = *(uint64_u *)&g_14a958678;
    }
    return;
}
