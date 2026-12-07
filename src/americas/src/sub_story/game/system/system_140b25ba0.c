#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b25ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_140b25ba0(struct s_140b25ba0_0 *a1, struct s_140b25ba0_1 *a2)
{
    struct s_140b25ba0_32 *v1;
    struct s_140b25ba0_0 *v2;
    uint32_t v3, v4;

    v1 = (struct s_140b25ba0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b25ba0_0 *)v1->f0x1d8_64;
    if (v2 == a1) {
        return;
    }
    if (a1 != NULL) {
        v3 = atomic_add32((uint64_t)&a1->f0x30_32, 1);
        v2 = (struct s_140b25ba0_0 *)v1->f0x1d8_64;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
    }
    v1->f0x1d8_64 = (uint64_t)a1;
    return;
}
