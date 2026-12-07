#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c415d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a2b0.h"

void sub_145c415d0(struct s_145c415d0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) == 2) {
        sub_141e3a2b0(v1, (a2 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x10_64 + 223));
    }
    *(uint8_t *)(a1->f0x10_64 + 223) = 0;
    return;
}
