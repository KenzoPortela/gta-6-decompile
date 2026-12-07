#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56410.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

int8_t sub_142f56410(int32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = sub_144fcdfb0(a2);
    if (v1 != 0) {
        v2 = (void *)(v1 + a1);
        v3 = *(uint8_t *)(v2 + 0x2c7e);
        if (v3 != 0) {
            return *(uint8_t *)(v2 + 0x2c8c) >= v3;
        }
    }
    return 0;
}
