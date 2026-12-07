#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287640.h"

int32_t sub_141287640(void *a1)
{
    uint32_t v1, v2, v3;
    int32_t v4;

    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   >= 1) {
        v1 = 0;
        for (;;) {
            v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v1)   & 0x4000000;
            v3 = v2 >> 26;
            if (v2 != 0) {
                return v3;
            }
            v4 = v1 + 1;
            if (v4 >= ((int32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)) {
                return v3;
            }
            v1 = v4;
        }
    }
    return 0;
}
