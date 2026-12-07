#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ee00.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_1412807b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_14374ee00(void)
{
    struct s_144fb0030_0 *v1;

    v1 = *(ptr_u *)&g_148fc7240;
    if (v1 == NULL) {
        return;
    }
    sub_144fb0030(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
}
