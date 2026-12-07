#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"

int8_t sub_140d54f30(uint32_t a1)
{
    void *v1;
    struct s_140d54f30_32 *v2;
    uint8_t local_11;

    v1 = (void *)sub_1428dfd70(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d54f30_32 *)sub_145180bd0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v2) == 0) {
                return 0;
            }
        }
    }
    local_11 = 0;
    sub_1413f30d0(&local_11, *(uint32_u *)*(uint64_u *)v1);
    return local_11;
}
