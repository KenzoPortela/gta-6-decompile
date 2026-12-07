#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ad0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_145ed9ad0(void *a1, uint32_t a2)
{
    uint8_t v1;

    if ((*(uint8_t *)(a1 + 361) & 2) != 0) {
        v1 = 1;
    } else {
        if ((*(uint8_t *)(a1 + 364) & 2) != 0) {
            return sub_144e23920(a2);
        }
        v1 = 0;
    }
    return v1;
}
