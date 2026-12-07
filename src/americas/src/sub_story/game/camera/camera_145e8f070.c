#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8f070.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"

int8_t sub_145e8f070(void *a1)
{
    struct s_145e8f070_32 *v1;
    struct s_145e8f070_33 *v2;
    void *v3;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_145e8f070_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_145e8f070_33 *)v1->f0x50_64;
        v3 = (void *)v2->f0x158_64;
        if (v3 != NULL) {
            return (*(uint8_t *)(v3 + 19) | *(uint8_t *)(v3 + 18)) & 1;
        }
    }
    return 0 & 1;
}
