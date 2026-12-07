#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143400950.h"
#include "americas/src/sub_story/game/camera/camera_1451cc510.h"

uint128_t sub_143400950(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451cc510)(a1, a2);
    }
    return 0;
}
