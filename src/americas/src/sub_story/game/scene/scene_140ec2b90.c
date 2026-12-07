#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec2b90.h"

int8_t sub_140ec2b90(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a1 <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = 1;
        v3 = a2 + v2 * 504;
        if (__builtin_expect(!!(*(uint32_u *)(v3 + 140) == 0 && *(uint32_u *)(v3 + 300) == 0), 1)) {
            v1 = *(uint32_u *)(v3 + 460) != 0;
        }
    }
    return v1;
}
