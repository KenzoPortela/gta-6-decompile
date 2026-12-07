#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185a860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14185a860(struct s_14185a870_0 *a1)
{
    return sub_14185a870(a1);
}

uint64_t sub_14185a870(struct s_14185a870_0 *a1)
{
    struct s_1441e1bd0_0 *v1;

    sub_140004b40(&g_149a62470);
    v1 = (struct s_1441e1bd0_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    } else {
        sub_1441e1bd0(v1);
    }
    return sub_144d9dab0(&g_149a62470);
}
