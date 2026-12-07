#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae2140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141ae2140(struct s_141ae2140_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_141ae2140_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 9744;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (struct s_141ae2140_32 *)a1->f0x8_64;
    v4 = (uint64_t)v2 * 152;
    while (v3->f0x0_32 != a2) {
        if (v4 == 152) {
            sub_144d9dab0(v1); return;
        }
        v3 = (void *)v3 + 152;
        v4 = v4 - 152;
    }
    v3->f0x90_8 = 1;
    sub_144d9dab0(v1); return;
}
