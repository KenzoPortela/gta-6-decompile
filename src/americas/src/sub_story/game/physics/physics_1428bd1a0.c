#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1428bd1a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

struct s_144da7db0_0 *sub_1428bd1a0(void *a1)
{
    void *v1;
    struct s_144da7db0_0 *v2;
    uint8_t local_188[376];

    v1 = a1 + 16;
    sub_140cad360(v1, 0, 4, 256);
    v2 = (struct s_144da7db0_0 *)sub_1428ca220(sub_140c01780(v1));
    if (v2 != NULL) {
        memset(local_188, 0, 368);
        sub_144da7db0(v2, local_188, 368);
    }
    return v2;
}
