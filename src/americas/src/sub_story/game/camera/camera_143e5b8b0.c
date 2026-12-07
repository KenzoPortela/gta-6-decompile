#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b8b0.h"
#include "americas/src/sub_story/game/camera/camera_143e539b0.h"

int8_t sub_143e5b8b0(uint32_t a1, struct s_143e5b8b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    while (a2->f0x0_32 != a3) {
        if (v2 == 40) {
            return 0;
        }
        a2 = (void *)a2 + 40;
        v2 = v2 - 40;
    }
    return a2->f0x4_8;
}
