#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb95d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/network/network_142f39260.h"

int32_t sub_143eb95d0(uint32_t a1)
{
    struct s_140872980_1 *v1;

    v1 = (struct s_140872980_1 *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_142f39260(v1);
}
