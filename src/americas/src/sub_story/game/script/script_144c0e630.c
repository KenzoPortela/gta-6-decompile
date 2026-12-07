#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e630.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"

int32_t sub_144c0e630(uint32_t a1)
{
    struct s_144c0e630_32 *v1;

    v1 = *(ptr_u *)&g_14a9ecac8;
    if (v1->f0xc_32 < v1->f0x28_32) {
        return sub_1431473e0(a1);
    }
    return 0;
}
