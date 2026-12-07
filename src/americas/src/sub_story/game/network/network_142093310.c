#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093310.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int8_t sub_142093310(uint64_t a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145430cf0(v1, 35) != 0) {
        v2 = sub_143d20c30(v1);
        if (v2 != 0) {
            v3 = (void *)(v2 + 3954);
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
            if ((*(uint8_t *)(v2 + 25) & 2) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
