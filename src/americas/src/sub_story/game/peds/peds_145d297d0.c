#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d297d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_1416e5bb0.h"

uint64_t sub_145d297d0(struct class_1463c9130 *a1)
{
    struct s_145d297d0_32 *v1;

    v1 = (struct s_145d297d0_32 *)sub_141667fe0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1416e5c50(v1->f0x18_32);
}
