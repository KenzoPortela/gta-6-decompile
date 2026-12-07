#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141948280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141948280(void *a1)
{
    struct s_142e855e0_0 *v1;

    sub_140004b40(&g_149e40d98);
    v1 = (struct s_142e855e0_0 *)sub_140a0f4b0(*(uint32_u *)a1);
    if (v1 != NULL) {
        sub_142e855e0(v1, 0);
    }
    return sub_144d9dab0(&g_149e40d98);
}
