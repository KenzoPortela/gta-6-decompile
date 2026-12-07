#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455fa1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"

void sub_1455fa1e0(struct s_1455fa1e0_0 *a1)
{
    struct s_1455fa1e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455fa1e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}
