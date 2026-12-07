#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140762810.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

int8_t sub_140762810(struct s_140762810_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;

    if (a2 == 0) {
        return 0;
    }
    if (a1->f0x4_32 >= a3) {
        v1 = 0;
        v2 = 1;
    } else {
        v3 = a2;
        v4 = v3 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return 0;
            }
            v1 = v5 + 1;
            if (*(uint32_u *)((void *)a1 + (v5 << 3) + 12) < a3) {
                v5 = v1;
            } else {
                break;
            }
        }
        v2 = v1 < v3;
    }
    *(uint32_u *)a4 = v1;
    return v2;
}
