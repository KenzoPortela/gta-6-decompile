#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456f5d70(struct s_1456f5d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v3 = a1->f0x4_32;
        memcpy(v2, a1->f0x8_64, (v3 << 3) + (v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
