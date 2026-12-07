#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141436a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/script/script_140aeb890.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141436a70(void *a1)
{
    struct s_141436a70_32 *v1;
    uint32_t v2;
    int32_t v3, v5, v6;
    struct s_141436a70_33 *v4;

    v1 = *(ptr_u *)&g_14856e300;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 != v1->f0x10_32) {
        return VCALL(a1, 13)(a1, v2);
    }
    sub_140004b40(&g_14ab7f9a0);
    v3 = 0xffffffff;
    do {
        v4 = *(ptr_u *)&g_149df7870;
        sub_140004b40(&g_14ab7f9a0);
        v5 = v4->f0x465c_32;
        sub_144d9dab0(&g_14ab7f9a0);
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 < v5);
    sub_144d9dab0(&g_14ab7f9a0);
    return 0;
}
