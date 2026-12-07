#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144604a10.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144604a10(struct s_144604a10_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_144604a10_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 26) == 0) goto continue_b6;
            v8 = *(uint64_u *)(v7 + 16);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b6:
            v6 = v6 + 32;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b9:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
