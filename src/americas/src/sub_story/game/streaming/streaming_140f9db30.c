#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f9db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_140f9db30(struct s_140f9db30_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
        if (v1 == 1) {
            sub_144e3f350(a1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64); return;
        }
    }
    return;
}
