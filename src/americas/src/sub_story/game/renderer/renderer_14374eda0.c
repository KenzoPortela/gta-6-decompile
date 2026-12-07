#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374eda0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_14374eda0(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = *(ptr_u *)&g_148fc7140;
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_148fc7140 = 0;
    }
    v2 = *(ptr_u *)&g_148fc7148;
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_148fc7148 = 0;
    }
    v3 = *(ptr_u *)&g_148fc7150;
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_148fc7150 = 0;
    }
    return;
}
