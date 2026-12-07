#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2730.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_1420a2730(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1420a2730_32 *v3;
    uint32_t v4;

    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b4;
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
